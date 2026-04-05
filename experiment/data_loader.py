import numpy as np
from sklearn.datasets import fetch_openml, load_breast_cancer, load_digits, make_classification
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import LabelEncoder

def _encode_labels(y):
    # OpenML often returns string labels.
    if y.dtype.kind in {"U", "S", "O"}:
        return LabelEncoder().fit_transform(y)
    return y


def load_data(name, seed=42, test_size=0.3):
    """
    Load dataset by name.
    Returns: X_train, X_test, y_train, y_test
    """
    if name == 'breast_cancer':
        data = load_breast_cancer()
        X, y = data.data, data.target
    elif name == 'digits':
        data = load_digits()
        X, y = data.data, data.target
    elif name == 'synthetic':
        # Create a larger synthetic dataset for stability/scalability testing
        X, y = make_classification(n_samples=10000, n_features=20, n_informative=10, 
                                   n_redundant=5, random_state=42)
    elif name == "spambase":
        X, y = fetch_openml("spambase", version=1, as_frame=False, parser="auto", return_X_y=True)
    elif name == "magic":
        X, y = fetch_openml("MagicTelescope", version=1, as_frame=False, parser="auto", return_X_y=True)
    elif name == "banknote":
        X, y = fetch_openml("banknote-authentication", version=1, as_frame=False, parser="auto", return_X_y=True)
    elif name == "segment":
        X, y = fetch_openml("segment", version=1, as_frame=False, parser="auto", return_X_y=True)
    else:
        raise ValueError(f"Unknown dataset: {name}")

    X = np.asarray(X, dtype=np.float32)
    y = _encode_labels(np.asarray(y))

    # Standard split
    X_train, X_test, y_train, y_test = train_test_split(
        X, y, test_size=test_size, random_state=seed, stratify=y
    )
    
    return X_train, X_test, y_train, y_test
