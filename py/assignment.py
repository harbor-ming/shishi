# %%
import matplotlib.pyplot as plt
import numpy as np
from mpl_chord_diagram import chord_diagram
import pandas as pd
import math
import seaborn as sns

# 设置中文字体
plt.rcParams['font.sans-serif'] = ['SimHei', 'STKaiti']
plt.rcParams['axes.unicode_minus'] = False

# 创建九宫格布局
fig = plt.figure(figsize=(30, 30), dpi=100, facecolor="w")

# 第一个图：柱状图
ax1 = plt.subplot(3, 3, 1)
data = pd.read_excel("E:/pyke/hexian.xlsx")
# 生成数据
x = np.linspace(0, 54, 54)
y = data['shizheng'].values

plt.bar(x, y,width=0.25, color='plum')


#修改x轴显示
#plt.xlim(-1,26)
plt.title('长三角城市市政投资完成额柱状图')
plt.xticks(np.linspace(0, 54, 54),data['City_ID'].values)
plt.xlim(-1,26)
plt.ylim(0,600)
plt.ylabel('市政投资完成额/万元')
plt.xlabel('长三角城市')
plt.legend()

# 第二个图：横向堆积柱状图
ax2 = plt.subplot(3, 3, 2)
data = pd.read_excel("E:/pyke/hexian.xlsx")
x = np.linspace(0, 54, 54)
y1 = data['second'].values
y2 = data['third'].values
plt.rcParams['font.size'] = 12
ax2.barh(x, y1, color='skyblue', label='第二产业投资完成额', alpha=0.5)
ax2.barh(x, y2, left=y1, color='purple', label='第三产业投资完成额', alpha=0.5)
ax2.set_yticks(np.linspace(0, 54, 54))
ax2.set_yticklabels(data['City_ID'].values)
ax2.set_ylim(-1, 26)
ax2.set_xlabel('投资完成额/万元', fontsize=12)
ax2.set_ylabel('长三角城市', fontsize=12, rotation=0)
ax2.yaxis.set_label_coords(-0.1, 1.0)
ax2.legend(loc='best')
ax2.set_title('长三角城市二三产业投资完成额堆积图', fontsize=16)

# 第三个图：气泡图
ax3 = plt.subplot(3, 3, 3)
db = pd.read_excel('E:/pyke/bomb.xlsx')
x = db['lnse'].values
y = db['lnth'].values
z = db['rate'].values
k = db['Year'].values
scatter = ax3.scatter(x, y, s=z*3000, c=k, cmap="YlGnBu", alpha=0.7)
ax3.set_ylabel('ln第三产业投资完成额')
ax3.set_xlabel('ln第二产业投资完成额')
cbar = plt.colorbar(scatter, ax=ax3, label='年份')
cbar.set_ticks([2001,2004,2007,2010,2013,2016,2019])
ax3.set_title('长三角城市二三产业投资完成额气泡图', fontsize=16)

# 第四个图：雷达图
ax4 = plt.subplot(3, 3, 4, polar=True)
dl = pd.read_excel('E:/pyke/leida.xlsx')
df = pd.DataFrame({
    'group': ['A','B'],
    '上海': dl.loc[0,['second','third']].values,
    '杭州': dl.loc[1,['second','third']].values,
    '苏州': dl.loc[2,['second','third']].values,
    '南京': dl.loc[3,['second','third']].values,
    '合肥': dl.loc[4,['second','third']].values,
    '无锡': dl.loc[5,['second','third']].values,
    '金华': dl.loc[6,['second','third']].values,
    '绍兴': dl.loc[7,['second','third']].values
})
var_names = df.columns[1:]
angles = [i/float(len(var_names))*2*math.pi for i in range(len(var_names))]
angles += angles[:1]
ax4.set_theta_offset(math.pi / 2)
ax4.set_theta_direction(-1)
values = df.loc[0].drop('group').values.tolist()
values += values[:1]
ax4.plot(angles, values, linewidth=1, linestyle='solid', label="第二产业投资完成额")
ax4.fill(angles, values, 'b', alpha=0.1)
values = df.loc[1].drop('group').values.tolist()
values += values[:1]
ax4.plot(angles, values, linewidth=1, linestyle='solid', label="第三产业投资完成额")
ax4.fill(angles, values, 'r', alpha=0.1)
ax4.set_xticks(angles[:-1])
ax4.set_xticklabels(var_names)
ax4.legend(loc='upper right', bbox_to_anchor=(0.1, 0.1))
ax4.set_title('长三角城市二三产投资完成额雷达图', fontsize=16)

# 第五个图：嵌套环图
ax5 = plt.subplot(3, 3, 5)
daa = pd.read_excel('E:/pyke/hexian.xlsx')
daa = daa.dropna(subset=['second', 'third', 'sum'])
outer_vals = daa['sum'].to_numpy()
inner_vals = daa[['second', 'third']].to_numpy().flatten()
cmap = plt.cm.nipy_spectral
outer_colors = cmap(np.linspace(0, 1, len(outer_vals)))
inner_colors = cmap(np.linspace(0, 1, len(inner_vals)))
size = 0.3
ax5.pie(outer_vals, radius=1, colors=outer_colors, 
        wedgeprops=dict(width=size, edgecolor='white'),
        labels=daa['City_ID'], labeldistance=1.05)
ax5.pie(inner_vals, radius=1 - size, colors=inner_colors,
        wedgeprops=dict(width=size, edgecolor='white'))
ax5.set(aspect='equal', title='长三角城市二三产投资完成额环状图')

# 第六个图：堆积面积图
ax6 = plt.subplot(3, 3, 6)
ds = pd.read_excel('E:/pyke/duiji.xlsx')
x = ds['num'].values
y2 = ds['second'].values
y3 = ds['third'].values
y2p = y2 / (y2 + y3) * 100
y3p = y3 / (y2 + y3) * 100
ax6.stackplot(x, [y2p, y3p], colors=['salmon', 'limegreen'], 
              labels=['第二产业', '第三产业'])
ax6.set_title('上海历年二三产投资占比图')
ax6.set_xlabel('年份')
ax6.set_ylabel('占比（%）')
ax6.legend(loc='upper right')
ax6.set_xticks(np.arange(0, 22, 2))
ax6.set_xticklabels(np.arange(2000, 2022, 2))
ax6.set_ylim(0, 100)
ax6.set_yticks(np.arange(0, 120, 20))
ax6.set_yticklabels([f"{i}%" for i in range(0, 120, 20)])

# 第七个图：折线图
ax7 = plt.subplot(3, 3, 7)
ds = pd.read_excel('E:/pyke/duiji.xlsx')
x = ds['num'].values
y2 = ds['second'].values
y3 = ds['third'].values
ax7.plot(x, y2, color='deepskyblue', label='第二产业')
ax7.plot(x, y3, color='forestgreen', label='第三产业')
ax7.set_title('上海历年二三产投资完成额折线图')
ax7.set_xlabel('年份')
ax7.set_ylabel('投资完成额/万元')
ax7.set_xticks(np.arange(0, 22, 2))
ax7.set_xticklabels(np.arange(2000, 2022, 2))
ax7.legend()

# 第八个图：弦图2
ax8 = plt.subplot(3, 3, 8)
data = pd.read_excel("E:/pyke/hexian.xlsx")
data = data.dropna(subset=['Second', 'City_ID'])
data_c = data['Second'].values
names = data['City_ID'].values
flux_data = np.outer(data_c, data_c)
chord_diagram(mat=flux_data, names=names, alpha=0.8, ax=ax8)
ax8.set_title('长三角发达城市第二产业投资完成额相关弦图', fontsize=16)

# 第九个图：热力图
ax9 = plt.subplot(3, 3, 9)
data = pd.read_excel("E:/pyke/hot.xlsx")
data = data.dropna(subset=['City_ID', 'Year', 'third'])
pivot_data = data.pivot(index='City_ID', columns='Year', values='third')
pivot_data = pivot_data.dropna(how='all')
corr = pivot_data.T.corr(method='pearson')
mask = np.triu(np.ones_like(corr, dtype=bool), k=1)
sns.heatmap(corr, mask=mask, cmap='coolwarm', annot=True, fmt=".2f", 
            linewidths=0.5, cbar_kws={'label': '相关系数'}, ax=ax9)
ax9.set_title("长三角发达城市第三产业投资完成额相关热图", fontsize=16)
ax9.set_xlabel('城市')
ax9.set_ylabel('城市')
ax9.set_xticklabels(ax9.get_xticklabels(), rotation=45, ha='right')
ax9.set_yticklabels(ax9.get_yticklabels(), rotation=0)

# 调整布局
plt.tight_layout()
plt.savefig('E:/pyke/assignment.jpg',dpi=1000)
plt.show()


