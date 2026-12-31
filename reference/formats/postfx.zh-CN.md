# 后期效果：`postfx.txt`

[English](postfx.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

整幅画面的曝光、泛光和色彩设置，由天空盒和脚本选用。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_postfx.py` |
| 由谁写出 | `process_postfx.py` |
| 用真实文件核对 | 12 个模组和版本的 12 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 读整个文件，只在开启 HDR 时读。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `postfx_paramsfile` | 文件标记，不比较。 | 固定文字 |  | `postfx_paramsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_settings` | 整数 | 设置的套数。 | `len(postfx_params)` | num_game_postfx_params | 9 |
| `setting` | [记录](#setting)<br>× `num_settings` | 一套设置。 |  | game_postfx_params，每条 0xd0 字节 |  |

<a id="setting"></a>
### 一条 `setting`

一套设置。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `pfx_` 的标识。 | `"pfx_" + postfx_param[0]` | `rglPostFX_params+0x00` | `pfx_default` |
| `flags` | 整数 | `0x1` 即 `fxf_highhdr`。 | `postfx_param[1]` | `+0x98` | 0 |
| `tonemap` | 整数 | 着色器用哪条色调曲线，0 到 3。 | `postfx_param[2]` | `+0x9c` | 0, 3 |
| `hdr_range` | 小数 | 画面保留的亮度范围。新记录的初值为 64。 | `postfx_param[3][0]` | `+0xa0` | 125.992, 128 |
| `exposure_scale` | 小数 | 曝光的倍数。 | `postfx_param[3][1]` | `+0xa4` | 0.5882, 0.6667, 0.7941, 1, 1.04, 1.0588 |
| `average_scale` | 小数 | 平均亮度的倍数。 | `postfx_param[3][2]` | `+0xa8` | 0.9804, 1.2373, 1.2549, 1.2941, 1.451 |
| `maximum_scale` | 小数 | 最大亮度的倍数。 | `postfx_param[3][3]` | `+0xac` | 0, 0.9804, 5.4902, 9.1765, 10 |
| `bright_threshold` | 小数 | 亮到多少开始泛光。 | `postfx_param[4][0]` | `+0xb0` | 0.0784 … 2.3725 |
| `bright_power` | 小数 | 泛光的指数。 | `postfx_param[4][1]` | `+0xb4` | 1.1373 … 4.7843 |
| `blur_strength` | 小数 | 模糊的强度。 | `postfx_param[4][2]` | `+0xb8` | 1.0588 … 4.1616 |
| `blur_amount` | 小数 | 加入多少泛光。 | `postfx_param[4][3]` | `+0xbc` | 0 … 0.4863 |
| `ambient_scale` | 小数 | 环境光的倍数。 | `postfx_param[5][0]` | `+0xc0` | 0.48, 0.9804, 1, 1.4902, 2, 2.4902 |
| `sun_scale` | 小数 | 阳光的倍数。 | `postfx_param[5][1]` | `+0xc4` | 0.7059, 0.8432, 0.9804, 1 |
| `specular_scale` | 小数 | 高光的倍数。 | `postfx_param[5][2]` | `+0xc8` | 0.5314 … 4.8 |
| `reserved` | 小数 | 保留。 | `postfx_param[5][3]` | `+0xcc` | 1 |

<a id="notes"></a>
## 3 说明

- 没有这个文件时，程序使用一套名为 `pfx_default` 的设置：128、1、1、1；1.02、1.37、1.0588、0.8235；1、1、1、1。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`setting`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 9 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 9 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 9 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 9 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 9 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 9 | 是 |
| Persistent Kingdoms | PK.js | 1 | 9 | 是 |
| Gekokujo | — | 1 | 9 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 9 | 是 |
| Undead Calradia | — | 1 | 9 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 9 | 是 |
| Achievement grab（创意工坊） | — | 1 | 9 | 是 |
