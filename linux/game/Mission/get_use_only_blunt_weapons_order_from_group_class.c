// Mission::get_use_only_blunt_weapons_order_from_group_class(int const&, int const&)  Linux 0xfdfd50

/* Mission::get_use_only_blunt_weapons_order_from_group_class(int const&, int const&) */

undefined4 __thiscall
Mission::get_use_only_blunt_weapons_order_from_group_class(Mission *this,int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  
  lVar3 = 0;
  if (*param_2 < 9) {
    lVar3 = (long)*param_2 * 0x10c0;
  }
  uVar1 = *(uint *)(*(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0xc + lVar3);
  uVar2 = 0xffffffff;
  if (uVar1 < 4) {
    uVar2 = *(undefined4 *)(&DAT_01434370 + (ulong)uVar1 * 4);
  }
  return uVar2;
}

