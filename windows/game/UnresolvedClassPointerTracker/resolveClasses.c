// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::resolveClasses(hkPointerMap<hkClass const*, hkClass const*, hkContainerHeapAllocator>&)  Windows 0x6614c0

void FUN_006614c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1[2];
  iVar3 = 0;
  if (-1 < iVar1) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 != -1) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar3 <= iVar1);
  }
  if (iVar3 <= iVar1) {
    do {
      FUN_006611d0(*(undefined4 *)(*param_1 + iVar3 * 8),*(undefined4 *)(*param_1 + 4 + iVar3 * 8));
      iVar1 = param_1[2];
      iVar3 = iVar3 + 1;
      if (iVar3 <= iVar1) {
        piVar2 = (int *)(*param_1 + iVar3 * 8);
        do {
          if (*piVar2 != -1) break;
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 2;
        } while (iVar3 <= iVar1);
      }
    } while (iVar3 <= iVar1);
  }
  return;
}

