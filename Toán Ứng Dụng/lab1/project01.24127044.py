# %% [markdown]
# # Project 01 - Color Compression

# %% [markdown]
# ## Student Information

# %% [markdown]
# - Full name: Le Nguyen Quoc Hoc
# - Student ID: 24127044
# - Class: 24C03

# %% [markdown]
# ## ⚠️ Submission guide (read carefully before submitting)
# 
# You write your code in this notebook, then **export it to `project01.studentID.py`** (replace `studentID` with your student ID) to submit.
# 
# **Rules so the `.py` file can be graded automatically (required):**
# 1. All code must be inside the **provided functions** (`read_img`, `show_img`, `save_img`, `convert_img_to_1d`, `kmeans`, `generate_2d_img`). Put any extra helper functions under the *"Your additional functions here"* section. **Do not** leave loose code outside functions.
# 2. All **test runs / image display / file read-write** must be placed inside `main()` or under `if __name__ == '__main__':` (see the Main FUNCTION cell). Do not let them run at module level - otherwise, importing the file for grading will run them and pop up images.
# 3. **Do not** use notebook-only commands in code cells: `%matplotlib inline`, `!pip install ...` - they become syntax errors in `.py`.
# 4. Keep the exact **function names and parameter signatures** as in the template (so the grader calls them correctly).
# 
# **How to export to `.py`:**
# - **VS Code:** open the `.ipynb` -> `···` menu (top) -> *Export* -> *Python Script*.
# - **Command line:** `jupyter nbconvert --to script p01.ID.ipynb`

# %% [markdown]
# ## Import the relevant libraries

# %%
import numpy as np
from PIL import Image
import matplotlib.pyplot as plt

# %% [markdown]
# ## Helper functions

# %%
def read_img(img_path):
    '''
    Read image from img_path

    Parameters
    ----------
    img_path : str
        Path of image

    Returns
    -------
        Image (2D)
    '''

    # YOUR CODE HERE
    try:
        img = Image.open(img_path).convert("RGB")
        return np.array(img)
    except FileNotFoundError:
        raise FileNotFoundError(f"Image '{img_path}' does not exist.")
    except Exception:
        raise ValueError(f"'{img_path}' is not a valid image.")


def show_img(img_2d):
    '''
    Show image

    Parameters
    ----------
    img_2d : <your type>
        Image (2D)
    '''

    # YOUR CODE HERE
    if not isinstance(img_2d, np.ndarray):
        raise TypeError("img_2d must be a numpy.ndarray.")
    plt.imshow(img_2d)
    plt.show()

def save_img(img_2d, img_path):
    '''
    Save image to img_path

    Parameters
    ----------
    img_2d : <your type>
        Image (2D)
    img_path : str
        Path of image
    '''

    # YOUR CODE HERE
    if not isinstance(img_2d, np.ndarray):
        raise TypeError("img_2d must be a numpy.ndarray.")
    Image.fromarray(img_2d).save(img_path)


def convert_img_to_1d(img_2d):
    '''
    Convert 2D image to 1D image

    Parameters
    ----------
    img_2d : <your type>
        Image (2D)

    Returns
    -------
        Image (1D)
    '''

    # YOUR CODE HERE
    return img_2d.reshape(-1, 3)


def kmeans(img_1d, k_clusters, max_iter, init_centroids='random'):
    '''
    K-Means algorithm

    Parameters
    ----------
    img_1d : np.ndarray with shape=(height * width, num_channels)
        Original (1D) image
    k_clusters : int
        Number of clusters
    max_iter : int
        Max iterator
    init_centroids : str, default='random'
        The method used to initialize the centroids for K-means clustering
        'random' --> Centroids are initialized with random values between 0 and 255 for each channel
        'in_pixels' --> A random pixel from the original image is selected as a centroid for each cluster

    Returns
    -------
    centroids : np.ndarray with shape=(k_clusters, num_channels)
        Stores the color centroids for each cluster
    labels : np.ndarray with shape=(height * width, )
        Stores the cluster label for each pixel in the image
    '''
    
    # YOUR CODE HERE
    if not isinstance(img_1d, np.ndarray):
        raise TypeError("img_1d must be a numpy.ndarray.")

    #randomly initialize centroids
    if init_centroids == 'random':
        centroids = np.random.randint(0, 256, size=(k_clusters, img_1d.shape[1])).astype(np.float32)
    elif init_centroids == 'in_pixels':
        centroids = img_1d[np.random.choice(img_1d.shape[0], k_clusters, replace=False)].astype(np.float32)
    else:
        raise ValueError("init_centroids must be either 'random' or 'in_pixels'.")
    
            
    c = np.zeros((img_1d.shape[0], k_clusters))
    for _ in range(max_iter):
        #compute distance between each pixel and centroids
        diff = img_1d[:, None, :] - centroids[None, :, :]
        c = np.sum(diff * diff, axis=2) #use squared distance to avoid computing square root
        labels = np.argmin(c, axis=1)

        #update centroids
        new_centroids = np.zeros_like(centroids)
        for j in range(k_clusters):
            pixels = img_1d[labels == j]
            if len(pixels) > 0:
                new_centroids[j] = np.mean(pixels, axis=0)
            else:
                new_centroids[j] = centroids[j]

        if np.allclose(centroids, new_centroids):
            break
        centroids = new_centroids

    return centroids.astype(np.uint8), labels

def generate_2d_img(img_2d_shape, centroids, labels):
    '''
    Generate a 2D image based on K-means cluster centroids

    Parameters
    ----------
    img_2d_shape : tuple (height, width, 3)
        Shape of image
    centroids : np.ndarray with shape=(k_clusters, num_channels)
        Store color centroids
    labels : np.ndarray with shape=(height * width, )
        Store label for pixels (cluster's index on which the pixel belongs)

    Returns
    -------
        New image (2D)
    '''

    # YOUR CODE HERE
    new_img = centroids[labels]
    new_img = new_img.reshape(img_2d_shape)
    return new_img
# Your additional functions here

def resize_img(img_2d, max_side=800):
    """
    Resize image while preserving aspect ratio.

    Parameters
    ----------
    img_2d : np.ndarray
        Image with shape (H, W, 3)
    max_side : int
        Maximum length of the longer side

    Returns
    -------
    np.ndarray
        Resized image
    """

    h, w = img_2d.shape[:2]

    # Không resize nếu ảnh đã nhỏ
    if max(h, w) <= max_side:
        return img_2d

    scale = max_side / max(h, w)

    new_w = int(round(w * scale))
    new_h = int(round(h * scale))

    img = Image.fromarray(img_2d)

    img = img.resize(
        (new_w, new_h),
        Image.Resampling.LANCZOS
    )

    return np.array(img)


# %% [markdown]
# ## Main FUNCTION

# %%
def main():
    # YOUR CODE HERE
    # Hint: input filename -> read_img -> convert_img_to_1d
    #   -> kmeans -> generate_2d_img -> show_img / save_img
    np.random.seed(100)  
    input_path = input("Enter image filename: ")
    img = read_img(input_path)

    img = resize_img(img, max_side=800)
    show_img(img)

    img_1d = convert_img_to_1d(img)

    centroids, labels = kmeans(
        img_1d, 
        k_clusters=6, 
        max_iter=100, 
        init_centroids='in_pixels'
    )

    new_img = generate_2d_img(
        img.shape, 
        centroids, 
        labels
    )

    show_img(new_img)

    output_name = input("Enter output filename (without extension): ")

    save_img(new_img, output_name + ".png")
    save_img(new_img, output_name + ".pdf")

    print("Image saved successfully!")
if __name__ == '__main__':
    main()


