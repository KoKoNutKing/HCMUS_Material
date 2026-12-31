import numpy as np
from PIL import Image
import matplotlib.pyplot as plt

img = Image.open("input4.jpg")
img = img.resize((500, 500))
S = np.array(img)

# plt.imshow(S)
# plt.show()

#1
def flip_diag(S):
    H, W, color = S.shape
    S_new = S.copy()

    for r in range(H):
        for c in range(r, W):
            S_new[r, c], S_new[c, r] = S[c, r], S[r, c]

    return S_new

#2 
def crop_heart(S):
    H, W, color = S.shape
    S_new = np.zeros((S.shape), dtype=np.uint8)

    Y, X = np.indices((H, W))
    cx, cy = W // 2, H //2
    X = X - cx
    Y = Y - cy

    mask = ((X/(cx/2))**2 + (Y/(cy/2))**2 - 1)**3 + (X/(cx/2))**2*(Y/(cy/2))**3 <= 0

    S_new[mask] = S[mask]

    return S_new

#3
def wrap_wave(S):
    H, W, color = S.shape
    S_new = np.zeros((S.shape), dtype=np.uint8)

    for r in range(H):
        for c in range(W):
            x_new = c + 50*np.sin(2*3.14*r/200)
            x_new = int(x_new)
            if 0 <= x_new < H:
                S_new[r, x_new] = S[r,c]

    return S_new

#4
def pixels(S, blocks = 10):
    H, W, color = S.shape
    S_new = np.zeros((H // 10, W // 10, color), dtype=np.uint8)

    for r in range(H // 10):
        for c in range(W // 10):
            for co in range(color):
                S_new[r, c, co] = np.average(S[r*10: r*10 + 10, c*10: c*10 + 10, co])

    return S_new

#5
def radial_fade(S):
    H, W, color = S.shape
    S_new = S.copy()

    cx, cy = W // 2, H //2
    d_max = (cx)**2 + (cy)**2

    for r in range(H):
        for c in range(W):
            alpha = max(1 - ((c - cx) ** 2 + (r - cy)**2) / d_max, 0)
            S_new[r, c] = S[r, c]*alpha

    return S_new

#6
def rotate45(S):
    H, W, color = S.shape
    S_new = np.zeros((S.shape), dtype = np.uint8)
    cx = float(W / 2)
    cy = float(H / 2)

    theta = np.pi / 4
    cos = np.cos(theta)
    sin = np.sin(theta)

    for r in range(H):
        for c in range(W):
            x = c - cx
            y = r - cy

            old_x = x*cos + y*sin
            old_y = -x*sin + y*cos

            # đưa lại hệ cũ
            old_x += cx
            old_y += cy

            old_x = round(old_x)
            old_y = round(old_y)

            if 0 <= old_x < W and 0 <= old_y < H:
                S_new[r,c] = S[old_y, old_x]

    return S_new

B = crop_heart(S)
plt.imshow(B)
plt.show()