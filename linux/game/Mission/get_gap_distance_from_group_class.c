// Mission::get_gap_distance_from_group_class(int const&, int const&)  Linux 0xfe02c0

/* Mission::get_gap_distance_from_group_class(int const&, int const&) */

undefined4 __thiscall
Mission::get_gap_distance_from_group_class(Mission *this,int *param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (*param_2 < 9) {
    lVar1 = (long)*param_2 * 0x10c0;
  }
  return *(undefined4 *)(*(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0x9c + lVar1);
}

