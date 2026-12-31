// FUN_004e5ea0  Windows 0x4e5ea0

undefined4 __thiscall FUN_004e5ea0(int param_1,int *param_2,uint *param_3)

{
  switch(*(undefined4 *)
          (*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0xc +
          (*param_3 & (8 < (int)*param_3) - 1) * 0x10b8)) {
  case 0:
    return 2;
  case 1:
    return 3;
  case 2:
    return 1;
  case 3:
    return 0;
  default:
    return 0xffffffff;
  }
}

