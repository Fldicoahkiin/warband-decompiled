// Mission::get_riding_order_from_group_class(int const&, int const&)  Windows 0x4e7470

undefined4 __thiscall FUN_004e7470(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 8 +
                  (*param_3 & (8 < (int)*param_3) - 1) * 0x10b8);
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == 1) {
    return 1;
  }
  if (iVar1 == 2) {
    return 2;
  }
  return 0xffffffff;
}

