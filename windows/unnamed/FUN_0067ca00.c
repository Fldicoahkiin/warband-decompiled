// FUN_0067ca00  Windows 0x67ca00

uint FUN_0067ca00(undefined4 param_1,int *param_2,int *param_3)

{
  return *(uint *)(*param_3 + 0x110 + *(int *)(*param_2 + 0xc) * 4) >> 8 & 1;
}

