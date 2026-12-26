# algorithm

算法竞赛题解代码仓库，按题源分目录管理。

## 我的个人主页

- [Codeforces](https://codeforces.com/profile/zhuiqiuat)
- [AtCoder](https://atcoder.jp/users/zhuiqiuat)
- [洛谷](https://www.luogu.com.cn/user/1617122)
- [牛客](https://ac.nowcoder.com/acm/contest/profile/58086946)
- [VJudge](https://vjudge.net/user/zhuiqiuat)

## 目录结构

```
algorithm/
├── AtCoder/       # AtCoder 比赛题目
├── Codeforces/    # Codeforces 比赛题目
├── Luogu/         # 洛谷题目
├── Nowcoder/      # 牛客题目
└── VJudge/        # VJudge 题目（Yukicoder 等）
```

## 命名约定

- 文件以题目编号或题目英文名命名，例如 `P_1002_NOIP_2002_普及组_过河卒.cpp`
- 同一场次比赛按题号前缀，例如 `A_Monocarp_s_Contest.cpp`
- 只提交源码 `.cpp`，编译产物（`.bin`、`.out`、`.dSYM/`）由 `.gitignore` 排除

## 编译

```bash
g++ -std=c++20 -O2 -Wall -o main 题目.cpp
```

## 环境

- macOS / Apple Silicon
- Apple Clang + g++ (Homebrew)
- 本地测试数据用 Competitive Companion (CPH) 抓取
