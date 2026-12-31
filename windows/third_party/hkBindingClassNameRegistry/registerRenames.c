// hkBindingClassNameRegistry::registerRenames(hkVersionRegistry::ClassRename const*)  Windows 0x661100

void FUN_00661100(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = param_1;
      do {
        FUN_00756070(iVar1,piVar2[1]);
        FUN_00756070(piVar2[1],*piVar2);
        iVar3 = iVar3 + 1;
        iVar1 = param_1[iVar3 * 2];
        piVar2 = param_1 + iVar3 * 2;
      } while (iVar1 != 0);
    }
  }
  return;
}

