// FUN_00674f10  Windows 0x674f10

undefined4 * __thiscall
FUN_00674f10(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            float *param_6,undefined4 param_7)

{
  uint uVar1;
  
  param_1[2] = 0;
  param_1[4] = param_7;
  param_1[3] = 6;
  *param_1 = hkpConvexVerticesShape::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[0x10] = param_2;
  uVar1 = (int)((param_3 + 3U & 0xfffffffc) + ((int)(param_3 + 3U) >> 0x1f & 3U)) >> 2;
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar1 | 0x80000000;
  param_1[0x13] = param_3;
  param_1[0x14] = param_4;
  param_1[0x15] = param_5;
  param_1[0x16] = param_5 | 0x80000000;
  param_1[0x17] = 0;
  param_1[8] = param_6[4] - *param_6;
  param_1[9] = param_6[5] - param_6[1];
  param_1[10] = param_6[6] - param_6[2];
  param_1[0xb] = param_6[7] - param_6[3];
  param_1[8] = (float)param_1[8] * 0.5;
  param_1[9] = (float)param_1[9] * 0.5;
  param_1[10] = (float)param_1[10] * 0.5;
  param_1[0xb] = (float)param_1[0xb] * 0.5;
  param_1[0xc] = *param_6 + param_6[4];
  param_1[0xd] = param_6[5] + param_6[1];
  param_1[0xe] = param_6[6] + param_6[2];
  param_1[0xf] = param_6[7] + param_6[3];
  param_1[0xc] = (float)param_1[0xc] * 0.5;
  param_1[0xd] = (float)param_1[0xd] * 0.5;
  param_1[0xe] = (float)param_1[0xe] * 0.5;
  param_1[0xf] = (float)param_1[0xf] * 0.5;
  return param_1;
}

