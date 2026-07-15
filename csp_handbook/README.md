# CCF CSP 考场速查手册

本目录包含可打印的中文手册、逐题统计和 C++14 模板。统计范围为
第 33–42 次 CCF CSP（2024-03-31 至 2026-05-31），共 50 题。

## 文件

- `main.tex`：XeLaTeX 主文件。
- `sections/`：通用速查、真题分析、频率、模板、检查清单。
- `code/`：独立可编译的 C++14 模板。
- `statistics.csv`：50 题逐题统计。
- `sources.md`：来源、核验口径与查询日期。
- `csp_handbook.pdf`：最终黑白打印版。

## 编译

```bash
xelatex -interaction=nonstopmode -halt-on-error main.tex
xelatex -interaction=nonstopmode -halt-on-error main.tex
```

不需要 `shell-escape`。代码块使用 `listings`，不使用 `minted`。

## 代码检查

在 `csp_handbook` 目录运行：

```bash
for f in code/*.cpp; do
  g++ -std=c++14 -O2 -Wall -Wextra "$f" -o /tmp/csp_test
done
```

Windows PowerShell 可逐文件执行同样的 `g++` 命令，输出到临时目录。

