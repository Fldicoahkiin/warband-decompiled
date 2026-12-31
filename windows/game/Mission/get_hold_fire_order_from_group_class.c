// Mission::get_hold_fire_order_from_group_class(int const&, int const&)  Windows 0x4e5f10

undefined4 __thiscall FUN_004e5f10(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  if (DAT_00a6f26c == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x58 +
                    (*param_3 & (8 < (int)*param_3) - 1) * 0x10b8);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        return 1;
      }
      return 0xffffffff;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x10 +
                    (*param_3 & (8 < (int)*param_3) - 1) * 0x10b8);
    if (iVar1 == 0) {
      return 1;
    }
    if (iVar1 != 1) {
      return 0xffffffff;
    }
  }
  return 0;
}

