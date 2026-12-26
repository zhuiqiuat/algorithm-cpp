# algorithm

算法竞赛题解代码仓库，按题源分目录管理。

## 我的个人主页

- [Codeforces](https://codeforces.com/profile/zhuiqiuat)
- [AtCoder](https://atcoder.jp/users/zhuiqiuat)
- [洛谷](https://www.luogu.com.cn/user/1617122)
- [牛客](https://ac.nowcoder.com/acm/contest/profile/58086946)
- [VJudge](https://vjudge.net/user/zhuiqiuat)

## 题解统计

> 统计口径：`main` 分支已提交的 `.cpp` 源码，共 **59** 题。

| 平台 | 题数 | 构成 |
| --- | ---: | --- |
| [洛谷](https://www.luogu.com.cn/user/1617122) | 35 | 散题 22 · 比赛题 10（Contest/）· 模板题 3（TemplateProblems/） |
| [Codeforces](https://codeforces.com/profile/zhuiqiuat) | 14 | 7 场：Round 1175 / 1422 / 2228 / 2232 / 2240 / 2241 / 2260 |
| [牛客](https://ac.nowcoder.com/acm/contest/profile/58086946) | 5 | 周赛 Round 163（3 题）· Round 170（2 题） |
| [AtCoder](https://atcoder.jp/users/zhuiqiuat) | 4 | ABC 330 / 376 / 379 / 386 |
| [VJudge](https://vjudge.net/user/zhuiqiuat) | 1 | Yukicoder |
| **合计** | **59** | |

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
