// hkChainedClassNameRegistry::hkChainedClassNameRegistry(hkClassNameRegistry const*)  Windows 0x662140

undefined4 * __thiscall FUN_00662140(undefined4 *param_1,int param_2)

{
  uint local_4;
  
  local_4 = (uint)param_1 & 0xffffff00;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkDynamicClassNameRegistry::vftable;
  param_1[2] = 0;
  FUN_00756240(local_4);
  *param_1 = hkChainedClassNameRegistry::vftable;
  param_1[7] = param_2;
  if (param_2 != 0) {
    FUN_00644790();
  }
  return param_1;
}

