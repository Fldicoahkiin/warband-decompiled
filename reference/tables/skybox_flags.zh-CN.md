# 天空标志

[English](skybox_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`skyboxes.txt`](../formats/skyboxes.zh-CN.md) 里天空的标志，以及场景怎样挑选天空。

[1 标志](#flags) · [2 天空的选择](#choice)

<a id="flags"></a>
## 1 标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000003` | `sf_day, sf_dawn, sf_night` | 时段：0 白天（7 点到 17 点），1 黎明和黄昏（4 点到 7 点、17 点到 20 点），2 夜晚 | [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x000000f0` | `sf_clouds_0 … sf_clouds_3` | 云量，0 到 3，与天气的云量比较 | [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x10000000` | `sf_no_shadows` | 太阳不产生影子 | [`Mission::setup_lights`](../../linux/game/Mission/setup_lights.c) |
| `0x20000000` | `sf_HDR` | 只在打开 HDR 时使用；没有它的天空只在关闭 HDR 时使用 | [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |

<a id="choice"></a>
## 2 天空的选择

脚本可以用 `set_skybox` 指定天空。没有指定时给列表里的每个天空打分，取分数最高的（[`0xfdd940`](../../linux/game/Mission/setup_atmosphere.c)）：

- 0 到 0.01 的随机数，联机时固定为 0.005；
- 时段相符加 1；
- 云量与天气每差一级减 0.1；
- `sf_HDR` 与 HDR 设置不一致时，总分为 0。
