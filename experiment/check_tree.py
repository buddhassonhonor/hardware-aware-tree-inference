from sklearn.datasets import load_breast_cancer
from sklearn.tree import DecisionTreeClassifier
X, y = load_breast_cancer(return_X_y=True)
clf = DecisionTreeClassifier(random_state=42)
clf.fit(X, y)
print("Samples:", clf.tree_.n_node_samples[0])
print("Value:", clf.tree_.value[0])
