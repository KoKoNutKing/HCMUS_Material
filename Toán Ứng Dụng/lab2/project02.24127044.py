# %% [markdown]
# # <center>Project 02: Linear Regression</center>

# %% [markdown]
# # Student Information
# 
# - Full name: Lê Nguyễn Quốc Học
# - Student ID: 24127044
# - Class: 24C03

# %% [markdown]
# ## ⚠️ Submission guide (read carefully before submitting)
# 
# You write your code in this notebook, then **export it to `project02.studentID.py`** (replace `studentID` with your student ID) to submit. The `.py` file must **run top to bottom without errors**.
# 
# **Rules so the `.py` file can be graded (required):**
# 1. **Do not** use notebook-only commands in code cells: `%matplotlib inline`, `!pip install ...` → they become syntax errors in `.py`.
# 2. The code must run in **cell order from top to bottom** (Import → Read data → Implement functions → Requirement 1 → 2a → 2b → 2c); it must not depend on running cells out of order.
# 3. Make sure `p02.train.csv` and `p02.test.csv` are in the **same folder** as the `.py` file when grading.
# 4. Functions you implement must have **docstrings** (see the note in the *"Implement functions"* section).
# 5. **Keep the section header comments** (`# Requirement 2a...`) so the grading is easier to follow.
# 
# **How to export to `.py`:**
# - **VS Code:** open the `.ipynb` → `···` menu (top) → *Export* → *Python Script*.
# - **Command line:** `jupyter nbconvert --to script p02.ID.en.ipynb`

# %% [markdown]
# # Import

# %%
import pandas as pd
import numpy as np
import matplotlib.pyplot as plt

# Import additional libraries if needed.
# NOTE: Do NOT use "%matplotlib inline" or "!pip install ..." in code cells
#       because they become syntax errors when exporting to .py.

# %% [markdown]
# # Read data

# %%
# Read data with pandas
train = pd.read_csv('p02.train.csv')
test = pd.read_csv('p02.test.csv')

# Get the features X and the target value y for the training (train) and test sets
X_train = train.iloc[:, :-1]    # Dataframe (contains the 5 training features)
y_train = train.iloc[:, -1]     # Series    (contains the 1 training target value)

X_test = test.iloc[:, :-1]      # Dataframe (contains the 5 test features)
y_test = test.iloc[:, -1]       # Series    (contains the 1 test target value)

# Students may use other approaches if needed

# %% [markdown]
# # Implement functions

# %%
# Implement the necessary functions here
# data: Academic Student Performance Index
# why pandas: series, dataframe
# analysis data
def get_hours_studied(X):
    """
    Trả về Series chứa số giờ học từ DataFrame X.
    """
    return X.loc[:, 'Hours Studied']

X_hours_studied = get_hours_studied(X_train)
plt.scatter(X_hours_studied, y_train, color='blue', label='Training Data')
plt.xlabel('Hours Studied')
plt.ylabel('Performance Index')
plt.grid()
plt.show()
X_train.describe()

# analysis more columns in data: what heatmap? => correlation = imshow // seaborn lib
X_full = pd.concat([X_train, y_train], axis=1)
heatmap_data = X_full.groupby(['Hours Studied', 'Previous Scores'])['Performance Index'].mean().unstack()
print(heatmap_data)
plt.imshow(heatmap_data,  cmap='hot', interpolation='nearest')
plt.colorbar()
plt.xlabel('Previous Scores')
plt.ylabel('Hours Studied')
plt.show()

# build linear regression Class + mae metric (easy) => review visualization
# build preprocessor (feature engineering): 2a (5 features combination) + 2b (each feature)
# cross-validation + k-folds
# 2c: [f1, f2] <- phan tich du lieu muc 1; s = [1, x, x^2]; [Book, 13.3]

# report
def add_bias(X):
    """
    Thêm cột hệ số tự do (bias term có giá trị 1) vào cột đầu tiên của ma trận đặc trưng X.

    Parameters
    ----------
    X : np.ndarray hoặc pd.DataFrame
        Ma trận đặc trưng đầu vào có kích thước (N, D).

    Returns
    -------
    X_bias : np.ndarray
        Ma trận đặc trưng có kích thước (N, D + 1) với cột đầu tiên toàn số 1.
    """
    X_mat = np.asarray(X)
    return np.hstack([np.ones((X_mat.shape[0], 1)), X_mat])


def mae(y_true, y_pred):
    """
    Tính sai số tuyệt đối trung bình (Mean Absolute Error - MAE).

    Parameters
    ----------
    y_true : np.ndarray hoặc pd.Series
        Giá trị mục tiêu thực tế.
    y_pred : np.ndarray hoặc pd.Series
        Giá trị mục tiêu dự đoán bởi mô hình.

    Returns
    -------
    float
        Giá trị sai số tuyệt đối trung bình (MAE).
    """
    return np.mean(np.abs(np.asarray(y_true).ravel() - np.asarray(y_pred).ravel()))


class OLSLinearRegression:
    """
    Mô hình Hồi quy tuyến tính sử dụng phương pháp Bình phương tối thiểu (Ordinary Least Squares - OLS).
    Tìm vector trọng số w sao cho tối thiểu hóa hàm mất mát ||Xw - y||^2 qua nghiệm giải tích:
    w = (X^T @ X)^(-1) @ X^T @ y.
    """
    def __init__(self):
        self.w = None

    def fit(self, X, y):
        """
        Huấn luyện mô hình tìm vector trọng số tối ưu w.

        Parameters
        ----------
        X : np.ndarray
            Ma trận đặc trưng đầu vào (đã bao gồm cột bias).
        y : np.ndarray
            Vector giá trị mục tiêu thực tế.

        Returns
        -------
        self : OLSLinearRegression
            Trả về chính đối tượng mô hình sau khi huấn luyện.
        """
        X_mat = np.asarray(X)
        y_vec = np.asarray(y).reshape(-1, 1)

        # Nghiệm giải tích: w = (X^T @ X)^(-1) @ X^T @ y
        X_pinv = np.linalg.inv(X_mat.T @ X_mat) @ X_mat.T
        self.w = X_pinv @ y_vec
        return self

    def predict(self, X):
        """
        Dự đoán giá trị đầu ra y_hat dựa trên ma trận đặc trưng X và trọng số w.

        Parameters
        ----------
        X : np.ndarray
            Ma trận đặc trưng đầu vào (đã bao gồm cột bias).

        Returns
        -------
        np.ndarray
            Vector dự đoán có kích thước (N, 1).
        """
        X_mat = np.asarray(X)
        return X_mat @ self.w

    def get_params(self):
        """
        Lấy vector trọng số w của mô hình.

        Returns
        -------
        np.ndarray
            Vector trọng số tối ưu w (cột).
        """
        return self.w


# %% [markdown]
# *Note: Functions must have docstrings.*

# %% [markdown]
# # Requirement 1: Exploratory data analysis

# %%
# Exploratory data analysis through statistics and charts
# Only analyze on the training set
# 1. Thống kê mô tả tổng quan
print("=== Overview ===")
print(f"Size: {train.shape}")
print("\nMissing values:\n", train.isnull().sum())
print("\nDescriptive statistics:")
print(train.describe().T.round(2))

# %%
# 2. Ma trận tương quan (Correlation Matrix)
corr_matrix = train.corr()
print("\n=== Correlation with Performance Index ===")
print(corr_matrix['Performance Index'].sort_values(ascending=False).round(4))

# 3. Trực quan hóa ma trận tương quan (Heatmap bằng Matplotlib)
fig, ax = plt.subplots(figsize=(8, 6))
cax = ax.imshow(corr_matrix, cmap='coolwarm', vmin=-1, vmax=1)
fig.colorbar(cax)

ticks = np.arange(len(corr_matrix.columns))
ax.set_xticks(ticks)
ax.set_yticks(ticks)
ax.set_xticklabels(corr_matrix.columns, rotation=45, ha='right', fontsize=9)
ax.set_yticklabels(corr_matrix.columns, fontsize=9)

# Ghi chú giá trị số lên từng ô của Heatmap
for i in range(len(corr_matrix.columns)):
    for j in range(len(corr_matrix.columns)):
        val = corr_matrix.iloc[i, j]
        text_color = 'white' if abs(val) > 0.5 else 'black'
        ax.text(j, i, f"{val:.2f}", ha='center', va='center', color=text_color, fontsize=9)

ax.set_title('Correlation Heatmap Matrix (Training Set)', fontsize=13, fontweight='bold', pad=12)
plt.tight_layout()
plt.show()

# 4. Trực quan hóa quan hệ giữa 2 biến quan trọng nhất với Performance Index
fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(14, 5))

# 4.1 Previous Scores vs Performance Index
ax1.scatter(train['Previous Scores'], train['Performance Index'], alpha=0.3, color='royalblue', edgecolors='none')
ax1.set_title('Previous Scores vs Performance Index (r ≈ 0.915)', fontsize=11, fontweight='bold')
ax1.set_xlabel('Previous Scores')
ax1.set_ylabel('Performance Index')
ax1.grid(True, linestyle='--', alpha=0.5)

# 4.2 Hours Studied vs Performance Index
# Dùng scatter kèm đường thể hiện giá trị trung bình theo từng mức giờ học
mean_perf_by_hours = train.groupby('Hours Studied')['Performance Index'].mean()
ax2.scatter(train['Hours Studied'], train['Performance Index'], alpha=0.15, color='forestgreen', edgecolors='none', label='Data points')
ax2.plot(mean_perf_by_hours.index, mean_perf_by_hours.values, color='red', marker='o', linewidth=2, label='Mean Trend')
ax2.set_title('Hours Studied vs Performance Index (r ≈ 0.369)', fontsize=11, fontweight='bold')
ax2.set_xlabel('Hours Studied')
ax2.set_ylabel('Performance Index')
ax2.legend()
ax2.grid(True, linestyle='--', alpha=0.5)

plt.tight_layout()
plt.show()

# 5. Phân tích ảnh hưởng của các biến còn lại (Extracurricular, Sleep Hours, Sample Papers)
fig, (ax1, ax2, ax3) = plt.subplots(1, 3, figsize=(16, 4))

# 5.1 Extracurricular Activities
extra_0 = train[train['Extracurricular Activities'] == 0]['Performance Index']
extra_1 = train[train['Extracurricular Activities'] == 1]['Performance Index']
ax1.boxplot([extra_0, extra_1], tick_labels=['No (0)', 'Yes (1)'], patch_artist=True,
            boxprops=dict(facecolor='lightblue', color='blue'))
ax1.set_title('Extracurricular Activities vs Performance', fontsize=10, fontweight='bold')
ax1.set_xlabel('Extracurricular Activities')
ax1.set_ylabel('Performance Index')
ax1.grid(True, linestyle='--', alpha=0.5)

# 5.2 Sleep Hours
sleep_groups = [train[train['Sleep Hours'] == h]['Performance Index'] for h in sorted(train['Sleep Hours'].unique())]
ax2.boxplot(sleep_groups, tick_labels=sorted(train['Sleep Hours'].unique()), patch_artist=True,
            boxprops=dict(facecolor='lightgreen', color='green'))
ax2.set_title('Sleep Hours vs Performance', fontsize=10, fontweight='bold')
ax2.set_xlabel('Sleep Hours')
ax2.set_ylabel('Performance Index')
ax2.grid(True, linestyle='--', alpha=0.5)

# 5.3 Sample Question Papers Practiced
paper_groups = [train[train['Sample Question Papers Practiced'] == p]['Performance Index'] for p in sorted(train['Sample Question Papers Practiced'].unique())]
ax3.boxplot(paper_groups, tick_labels=sorted(train['Sample Question Papers Practiced'].unique()), patch_artist=True,
            boxprops=dict(facecolor='navajowhite', color='orange'))
ax3.set_title('Sample Papers Practiced vs Performance', fontsize=10, fontweight='bold')
ax3.set_xlabel('Sample Question Papers Practiced')
ax3.set_ylabel('Performance Index')
ax3.grid(True, linestyle='--', alpha=0.5)

plt.tight_layout()
plt.show()

# %% [markdown]
# # Requirement 2a: Build a model using all 5 features provided in the problem

# %%
# Code for requirement 2a
# Huấn luyện mô hình trên toàn bộ 5 features của tập train (train chỉ 1 lần)
X_train_bias = add_bias(X_train)
model_2a = OLSLinearRegression().fit(X_train_bias, y_train)

# Lấy các trọng số đã tối ưu
weights_2a = model_2a.get_params().ravel()

# In chi tiết các trọng số
feature_names = ['Bias'] + list(X_train.columns)
print("=== Weight of 5 features ===")
for name, w in zip(feature_names, weights_2a):
    print(f"{name:35s}: {w:10.6f}")

# %%
# Call the MAE function (self-implemented or from a library) on the test set
X_test_bias = add_bias(X_test)
y_test_pred_2a = model_2a.predict(X_test_bias)

# Tính sai số MAE trên tập test
test_mae_2a = mae(y_test, y_test_pred_2a)
print(f"Test MAE (5 features model): {test_mae_2a:.4f}")

# %% [markdown]
# The regression formula; round the weights to 3 decimal places, e.g. 0.012345 $\to$ 0.012
# 
# $$\text{Student Performance} = -33.969 + 2.852 \times \text{Hours Studied} + 1.018 \times \text{Previous Scores} + 0.604 \times \text{Extracurricular Activities} + 0.474 \times \text{Sleep Hours} + 0.192 \times \text{Sample Question Papers Practiced}$$

# %% [markdown]
# # Requirement 2b: Build a model using only 1 feature, and find the model giving the best result

# %% [markdown]
# Note: When using cross-validation, students must shuffle the data only once and perform it on all features

# %%
# Code for requirement 2b
# Find the best feature (among the 5 features)
# Print the cross-validation results as required
k = 5
seed = 42

# Xáo trộn dữ liệu ĐÚNG 1 LẦN DUY NHẤT cho toàn bộ quá trình
np.random.seed(seed)
n_samples = len(X_train)
shuffled_indices = np.random.permutation(n_samples)
folds = np.array_split(shuffled_indices, k)

features_list = list(X_train.columns)
cv_results_2b = {}

# Thực hiện K-Fold CV cho từng feature
for col in features_list:
    fold_maes = []
    for i in range(k):
        val_idx = folds[i]
        train_idx = np.hstack([folds[j] for j in range(k) if j != i])
        
        # Lấy dữ liệu fold và thêm cột bias
        X_fold_train = add_bias(X_train.iloc[train_idx][[col]].values)
        y_fold_train = y_train.iloc[train_idx].values
        
        X_fold_val = add_bias(X_train.iloc[val_idx][[col]].values)
        y_fold_val = y_train.iloc[val_idx].values
        
        # Huấn luyện OLS và dự đoán
        model = OLSLinearRegression().fit(X_fold_train, y_fold_train)
        y_pred_val = model.predict(X_fold_val)
        
        fold_maes.append(mae(y_fold_val, y_pred_val))
        
    cv_results_2b[col] = np.mean(fold_maes)

# In bảng kết quả K-Fold Cross Validation theo đúng format yêu cầu
print(f"=== K-Fold Cross Validation Results (k={k}) ===")
print("-" * 55)
print(f"{'No.':<5} | {'Model with 1 feature':<35} | {'MAE':<8}")
print("-" * 55)
for idx, col in enumerate(features_list, start=1):
    print(f"{idx:<5} | {col:<35} | {cv_results_2b[col]:.4f}")
print("-" * 55)

# Tìm đặc trưng cho kết quả tốt nhất (MAE nhỏ nhất)
best_feature = min(cv_results_2b, key=cv_results_2b.get)
print(f"\n=> Best feature found: {best_feature} (MAE: {cv_results_2b[best_feature]:.4f})")

# %%
# Retrain best_feature_model with the best feature on the entire training set
# Huấn luyện lại best_feature_model trên toàn bộ 9000 mẫu train với Previous Scores
X_train_best = add_bias(X_train[[best_feature]].values)
best_feature_model = OLSLinearRegression().fit(X_train_best, y_train.values)

# Trọng số tối ưu của mô hình 1 feature tốt nhất
w_best_2b = best_feature_model.get_params().ravel()
print(f"Weight of best feature ({best_feature}):")
print(f" - Bias (w0) : {w_best_2b[0]:10.6f}")
print(f" - Slope (w1)     : {w_best_2b[1]:10.6f}")

# %%
# Call the MAE function (self-implemented or from a library) on the test set with best_feature_model
X_test_best = add_bias(X_test[[best_feature]].values)
y_test_pred_2b = best_feature_model.predict(X_test_best)

# Tính MAE trên tập test
test_mae_2b = mae(y_test.values, y_test_pred_2b)
print(f"Test MAE (Best 1-feature model - {best_feature}): {test_mae_2b:.4f}")

# %% [markdown]
# The regression formula (based on the best-feature model); round the weights to 3 decimal places, e.g. 0.012345 $\to$ 0.012
# 
# $$\text{Student Performance} = -14.989 + 1.011 \times \text{Previous Scores}$$

# %% [markdown]
# # Requirement 2c: Students design/build their own models, and find the model giving the best result

# %% [markdown]
# ## Build/Design the models

# %%
# Present all the code related to designing the models
def transform_model_1(df):
    """
    Model 1: Top-2 Dominant Features (Hours Studied, Previous Scores)
    Loại bỏ các đặc trưng yếu để tạo mô hình tinh gọn nhất.
    """
    return df[['Hours Studied', 'Previous Scores']].values


def transform_model_2(df):
    """
    Model 2: Polynomial Degree 2 trên 2 đặc trưng quan trọng nhất.
    Features: [Hours, PrevScores, Hours^2, PrevScores^2]
    """
    h = df['Hours Studied'].values.reshape(-1, 1)
    p = df['Previous Scores'].values.reshape(-1, 1)
    return np.hstack([h, p, h**2, p**2])


def transform_model_3(df):
    """
    Model 3: Interaction Feature (Hiệu ứng tương tác giữa nỗ lực và năng lực).
    Features: [All 5 features, Hours Studied * Previous Scores]
    """
    base = df.values
    h = df['Hours Studied'].values.reshape(-1, 1)
    p = df['Previous Scores'].values.reshape(-1, 1)
    interaction = h * p
    return np.hstack([base, interaction])


def transform_model_4(df):
    """
    Model 4: Non-linear Transform (Mô hình hóa lợi ích cận biên giảm dần).
    Features: [All 5 features, log(1 + Hours Studied), sqrt(Sample Question Papers)]
    """
    base = df.values
    h = df['Hours Studied'].values.reshape(-1, 1)
    pap = df['Sample Question Papers Practiced'].values.reshape(-1, 1)
    log_h = np.log1p(h)        # ln(1 + Hours) tránh log(0)
    sqrt_pap = np.sqrt(pap)    # sqrt(Sample Papers)
    return np.hstack([base, log_h, sqrt_pap])


# Danh sách m mô hình để đánh giá
custom_models = {
    "Model 1: Top-2 Features (Hours, Previous Scores)": transform_model_1,
    "Model 2: Polynomial Degree 2 (Hours^2, PrevScores^2)": transform_model_2,
    "Model 3: All 5 Features + Interaction (Hours * PrevScores)": transform_model_3,
    "Model 4: All 5 Features + Non-linear (log(1+Hours), sqrt(Papers))": transform_model_4,
}

# %% [markdown]
# ## Find the model giving the best result

# %% [markdown]
# Note: When using cross-validation, students must shuffle the data only once and perform it on all $m$ models that students design

# %%
# Code for requirement 2c
# Find the best model (among the m models that students design)
# Print the cross-validation results as required
cv_results_2c = {}

for name, transform_func in custom_models.items():
    fold_maes = []
    for i in range(k):
        val_idx = folds[i]
        train_idx = np.hstack([folds[j] for j in range(k) if j != i])
        
        # Tiền xử lý theo từng mô hình và thêm cột bias
        X_fold_train = add_bias(transform_func(X_train.iloc[train_idx]))
        y_fold_train = y_train.iloc[train_idx].values
        
        X_fold_val = add_bias(transform_func(X_train.iloc[val_idx]))
        y_fold_val = y_train.iloc[val_idx].values
        
        # Huấn luyện OLS và tính MAE trên fold validation
        model = OLSLinearRegression().fit(X_fold_train, y_fold_train)
        y_pred_val = model.predict(X_fold_val)
        
        fold_maes.append(mae(y_fold_val, y_pred_val))
        
    cv_results_2c[name] = np.mean(fold_maes)

# In bảng kết quả so sánh m mô hình theo yêu cầu
print(f"=== K-Fold Cross Validation Results for Custom Models (k={k}) ===")
print("-" * 80)
print(f"{'No.':<5} | {'Model':<62} | {'MAE':<8}")
print("-" * 80)
for idx, (name, score) in enumerate(cv_results_2c.items(), start=1):
    print(f"{idx:<5} | {name:<62} | {score:.4f}")
print("-" * 80)

# Tìm mô hình tốt nhất
best_model_name = min(cv_results_2c, key=cv_results_2c.get)
best_transform_func = custom_models[best_model_name]
print(f"\n=> Best model found: {best_model_name} (MAE: {cv_results_2c[best_model_name]:.4f})")

# %%
# Retrain my_best_model on the entire training set
X_train_custom_best = add_bias(best_transform_func(X_train))
my_best_model = OLSLinearRegression().fit(X_train_custom_best, y_train.values)

# In trọng số tối ưu
w_custom_best = my_best_model.get_params().ravel()
feature_names_m4 = [
    'Bias',
    'Hours Studied',
    'Previous Scores',
    'Extracurricular Activities',
    'Sleep Hours',
    'Sample Question Papers Practiced',
    'log(1 + Hours Studied)',
    'sqrt(Sample Papers)'
]

print("=== Weight of best model (Model 4) ===")
for name, w in zip(feature_names_m4, w_custom_best):
    print(f"{name:35s}: {w:10.6f}")

# %%
# Call the MAE function (self-implemented or from a library) on the test set with my_best_model
X_test_custom_best = add_bias(best_transform_func(X_test))
y_test_pred_custom = my_best_model.predict(X_test_custom_best)

test_mae_custom = mae(y_test.values, y_test_pred_custom)
print(f"Test MAE (My Best Model - Model 4): {test_mae_custom:.4f}")

# %% [markdown]
# The regression formula (based on the best model that students build/design); round the weights to 3 decimal places, e.g. 0.012345 $\to$ 0.012
# 
# $$\text{Student Performance} = -33.783 + 2.890 \times \text{Hours} + 1.018 \times \text{PrevScores} + 0.605 \times \text{Extra} + 0.473 \times \text{Sleep} + 0.213 \times \text{Papers} - 0.199 \times \ln(1 + \text{Hours}) - 0.070 \times \sqrt{\text{Papers}}$$


