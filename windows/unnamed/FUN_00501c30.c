// FUN_00501c30  Windows 0x501c30

undefined4 __thiscall FUN_00501c30(int param_1,float *param_2)

{
  if ((((*(float *)(param_1 + 0xc5d4) <= *param_2) && (*param_2 < *(float *)(param_1 + 0xc5dc))) &&
      (*(float *)(param_1 + 0xc5d8) <= param_2[1])) && (param_2[1] < *(float *)(param_1 + 0xc5e0)))
  {
    return 1;
  }
  return 0;
}

