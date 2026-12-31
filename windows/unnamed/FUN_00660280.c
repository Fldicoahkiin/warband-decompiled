// FUN_00660280  Windows 0x660280

undefined4 * __fastcall FUN_00660280(undefined4 *param_1)

{
  uint uVar1;
  uint uStack_4;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkVersionRegistry::vftable;
  uVar1 = FUN_00660050();
  uStack_4 = (uint)param_1 & 0xffffff00;
  param_1[3] = uVar1;
  param_1[2] = &DAT_0086bb4c;
  param_1[4] = uVar1 | 0x80000000;
  FUN_00756240(uStack_4);
  return param_1;
}

