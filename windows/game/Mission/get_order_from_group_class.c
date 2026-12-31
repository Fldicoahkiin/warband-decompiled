// Mission::get_order_from_group_class(int const&, int const&)  Windows 0x4e73f0

undefined4 __thiscall FUN_004e73f0(int param_1,int *param_2,uint *param_3)

{
  switch(*(undefined4 *)
          (*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 +
          (*param_3 & (8 < (int)*param_3) - 1) * 0x10b8)) {
  case 0:
    return 2;
  case 1:
    return 0;
  case 2:
    return 1;
  case 3:
    return 0xb;
  case 4:
    return 0xe;
  default:
    return 0xffffffff;
  }
}

