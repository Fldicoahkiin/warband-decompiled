// hkBindingClassNameRegistry::hkBindingClassNameRegistry(hkVersionRegistry::ClassRename const*, hkClassNameRegistry const*)  Windows 0x661d30

undefined4 * __thiscall FUN_00661d30(undefined4 *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00662140(param_3);
  *param_1 = hkBindingClassNameRegistry::vftable;
  FUN_00661540();
  uVar1 = param_3 >> 8;
  param_3 = uVar1 << 8;
  FUN_00756240(param_3);
  param_3 = uVar1 << 8;
  FUN_00756240(param_3);
  if (param_2 == (int *)0x0) {
    return param_1;
  }
  iVar2 = *param_2;
  iVar4 = 0;
  if (iVar2 == 0) {
    return param_1;
  }
  piVar3 = param_2;
  do {
    FUN_00756070(iVar2,piVar3[1]);
    FUN_00756070(piVar3[1],*piVar3);
    iVar4 = iVar4 + 1;
    iVar2 = param_2[iVar4 * 2];
    piVar3 = param_2 + iVar4 * 2;
  } while (iVar2 != 0);
  return param_1;
}

