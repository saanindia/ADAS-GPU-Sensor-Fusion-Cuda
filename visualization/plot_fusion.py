
import pandas as pd
import matplotlib.pyplot as plt

data = pd.read_csv("fusion_output.csv")

plt.scatter(data["x"], data["y"], c=data["z"], cmap="viridis", s=2)
plt.colorbar(label="height")
plt.title("LiDAR Point Cloud After Fusion")
plt.xlabel("X")
plt.ylabel("Y")
plt.show()
