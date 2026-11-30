# Aura GAS 学习项目

跟随 Stephen Ulibarri 的 UE5 Gameplay Ability System / Top Down RPG 课程进行实践，并记录章节笔记、问题和总结。

## 来源与环境

- B 站课程：[超硬核 GAS 游戏开发教程](https://www.bilibili.com/video/BV1L7JczbEwZ/)
- 原作者项目：[DruidMech/GameplayAbilitySystem_Aura](https://github.com/DruidMech/GameplayAbilitySystem_Aura)
- 起始版本：`f778ff39e873a756d5a3f97f263d6f24662fdde9`，`Initial Project Files`。
- 原始工程关联 UE 5.2；本学习工程当前使用官方 UE 5.7.4。
- 当前起点：第 2 章的项目创建与版本控制，后续实现随学习逐步添加。

## 打开工程

使用 UE 5.7.4 打开 `Aura.uproject`。从 GitHub 克隆时先安装 Git for Windows（含 Git LFS），再执行：

```bash
git lfs install
git clone https://github.com/dragoooon34/aura-gas-learning.git
cd aura-gas-learning
git lfs pull
```

`Content` 下的 `.uasset` 和 `.umap` 由 Git LFS 管理。克隆完成后需要下载实际资源文件。

## 日常学习流程

在项目目录中打开 Git Bash，完成一节课程后执行：

```bash
git status
git add .
git commit -m "2.3 Add the base character class"
git push
```

提交说明建议保留课程章节号，方便以后定位每节课的代码变化。

## 学习笔记

笔记索引位于 [Docs/Notes/README.md](Docs/Notes/README.md)。每节笔记记录课程标题、对应提交、关键类和函数、设计原因、遇到的问题，以及自己的验证结果。

UE 缓存、编译产物、编辑器日志和本机快捷方式由 `.gitignore` 排除。
