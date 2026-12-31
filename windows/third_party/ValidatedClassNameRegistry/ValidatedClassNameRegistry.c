// ValidatedClassNameRegistry::ValidatedClassNameRegistry(hkClassNameRegistry const*)  Windows 0x6601d0

undefined4 * __thiscall FUN_006601d0(undefined4 *param_1,int param_2)

{
  uint local_4;
  
  local_4 = (uint)param_1 & 0xffffff00;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkDynamicClassNameRegistry::vftable;
  param_1[2] = 0;
  FUN_00756240(local_4);
  *param_1 = ValidatedClassNameRegistry::vftable;
  if (param_2 != 0) {
    FUN_00660f80(param_2);
  }
  return param_1;
}

