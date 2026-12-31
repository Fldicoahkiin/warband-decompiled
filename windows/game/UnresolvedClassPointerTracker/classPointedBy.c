// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::classPointedBy(hkClass const*, hkClass const**)  Windows 0x661460

void __thiscall FUN_00661460(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_3;
  iVar1 = *param_3;
  if ((iVar1 != 0) && (iVar3 = FUN_00661eb0(iVar1), iVar3 != -1)) {
    do {
      if (*(int **)(*param_1 + iVar3 * 8) == piVar2) {
        if (param_2 == iVar1) {
          return;
        }
        FUN_00661fd0(iVar1,iVar3);
        break;
      }
      iVar3 = *(int *)(*param_1 + 4 + iVar3 * 8);
    } while (iVar3 != -1);
  }
  if (param_2 != 0) {
    FUN_00661f80(param_2,&param_3);
  }
  *piVar2 = param_2;
  return;
}

