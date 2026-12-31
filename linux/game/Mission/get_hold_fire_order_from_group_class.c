// Mission::get_hold_fire_order_from_group_class(int const&, int const&)  Linux 0xfe0230

/* Mission::get_hold_fire_order_from_group_class(int const&, int const&) */

int __thiscall
Mission::get_hold_fire_order_from_group_class(Mission *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if (module_ini_options._388_4_ == 0) {
    lVar3 = 0;
    if (*param_2 < 9) {
      lVar3 = (long)*param_2 * 0x10c0;
    }
    iVar1 = *(int *)(*(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0x58 + lVar3);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = (uint)(iVar1 == 1) * 2 + -1;
    }
  }
  else {
    lVar3 = 0;
    if (*param_2 < 9) {
      lVar3 = (long)*param_2 * 0x10c0;
    }
    iVar1 = *(int *)(*(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0x10 + lVar3);
    iVar2 = 1;
    if (iVar1 != 0) {
      return (iVar1 == 1) - 1;
    }
  }
  return iVar2;
}

