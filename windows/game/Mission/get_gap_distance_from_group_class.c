// Mission::get_gap_distance_from_group_class(int const&, int const&)  Windows 0x4e5fa0

undefined4 __thiscall FUN_004e5fa0(int param_1,int *param_2,uint *param_3)

{
  return *(undefined4 *)
          (*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x98 +
          (*param_3 & (8 < (int)*param_3) - 1) * 0x10b8);
}

