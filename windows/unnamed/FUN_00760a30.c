// FUN_00760a30  Windows 0x760a30

void __thiscall FUN_00760a30(uint *param_1,uint *param_2,uint param_3)

{
  *param_1 = (((int)*param_2 >> 0x1f | 0x80000001U) ^ *param_2) >> 1;
  param_1[1] = (((int)param_2[1] >> 0x1f | 0x80000001U) ^ param_2[1]) >> 1;
  param_1[2] = (((int)param_2[2] >> 0x1f | 0x80000001U) ^ param_2[2]) >> 1;
  param_1[3] = param_3;
  param_1[4] = ((((int)param_2[4] >> 0x1f | 0x80000001U) ^ param_2[4]) >> 1) + 1;
  param_1[5] = ((((int)param_2[5] >> 0x1f | 0x80000001U) ^ param_2[5]) >> 1) + 1;
  param_1[6] = ((((int)param_2[6] >> 0x1f | 0x80000001U) ^ param_2[6]) >> 1) + 1;
  return;
}

