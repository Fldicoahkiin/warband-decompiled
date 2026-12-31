// FUN_0074c5b0  Windows 0x74c5b0

undefined4 * __thiscall FUN_0074c5b0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  *param_1 = _anon_E1CBAC5F::hkEntitySelectorListed::vftable;
  FUN_00655ad0();
  FUN_00655790();
  FUN_00655da0(param_3);
  iVar1 = 0;
  if (0 < param_3) {
    do {
      FUN_006555a0(*(undefined4 *)(param_2 + iVar1 * 4),1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return param_1;
}

