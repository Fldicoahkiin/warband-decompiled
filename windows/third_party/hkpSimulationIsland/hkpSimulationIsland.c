// hkpSimulationIsland::hkpSimulationIsland(hkpWorld*)  Windows 0x6d1eb0

void __thiscall FUN_006d1eb0(undefined4 *param_1,undefined4 param_2)

{
  *(byte *)((int)param_1 + 0x25) = *(byte *)((int)param_1 + 0x25) & 0xcc;
  param_1[6] = param_2;
  *param_1 = hkpSimulationIsland::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  *(byte *)((int)param_1 + 0x26) = *(byte *)((int)param_1 + 0x26) & 0xc5 | 5;
  param_1[10] = 0xffffffd1;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x80000000;
  param_1[0x11] = 0xc1200000;
  param_1[0x13] = 0;
  param_1[0x12] = param_1 + 0x15;
  param_1[0x14] = 0x80000001;
  param_1[0x18] = 0;
  param_1[0x19] = 0x80000001;
  param_1[0x17] = param_1 + 0x1a;
  param_1[0x16] = 0x200;
  *(byte *)((int)param_1 + 0x25) = *(byte *)((int)param_1 + 0x25) & 0x3f;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(byte *)((int)param_1 + 0x25) = *(byte *)((int)param_1 + 0x25) & 0xf3;
  param_1[7] = 0;
  return;
}

