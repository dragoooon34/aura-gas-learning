# 2.2 Setting up Version Control

本笔记记录本机实际搭建的版本控制环境与后续操作方法。

## 已准备的软件

- Git for Windows 2.56.1，包含 Git Bash。
- Git LFS 3.8.1，用于 UE 二进制资源。
- GitHub CLI 2.106.0，用于 GitHub 登录和仓库管理。

## 仓库结构

- `main`：个人学习分支，首次提交作为本工程的学习起点。
- `origin`：个人 GitHub 仓库，名称 `aura-gas-learning`，可见性为公开。首次同步时配置。
- `upstream`：原作者课程仓库，用于后续查看和对照；本地已禁用对该远端的推送。
- 本机保留原课程初始提交的学习分支与 `course/02-01-project-creation` 标签，便于对照。

## 工作区、暂存区、本地提交和远端

1. 在 UE 或编辑器中修改文件，改动首先位于工作区。
2. `git add .` 将需要记录的变化放入暂存区。
3. `git commit` 在本机形成一条版本记录。
4. `git push` 把本地提交同步到 GitHub。

```bash
# 查看当前改动
git status

# 暂存并记录一节课程的改动
git add .
git commit -m "2.3 Add the base character class"

# 上传到 GitHub
git push

# 查看最近的章节提交
git log --oneline -10
```

## UE 资源与忽略规则

`.uasset`、`.umap`、`.ubulk`、`.uexp` 使用 Git LFS。工作区保存实际资源，Git 提交中保存 LFS 指针；推送时 LFS 会同步对应资源。

`Binaries`、`DerivedDataCache`、`Intermediate`、`Saved`、IDE 缓存、日志和本机 `.lnk` 快捷方式不提交。工程的配置、资源和学习笔记进入版本控制。

## 当前引擎版本

课程初始工程关联 UE 5.2，本机学习工程使用 UE 5.7.4。后续遇到 API、插件和编辑器界面差异时，在对应章节笔记中记录。

## 参考

- [Git 文档](https://git-scm.com/docs)
- [GitHub 创建仓库](https://docs.github.com/en/repositories/creating-and-managing-repositories/creating-a-new-repository)
- [Git LFS 说明](https://docs.github.com/en/repositories/working-with-files/managing-large-files/about-git-large-file-storage)
