// hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateMembers(hkInternalClassMember*, int, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&)  Windows 0x661910

void FUN_00661910(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (0 < param_2) {
    piVar3 = (int *)(param_1 + 8);
    do {
      iVar1 = *piVar3;
      if (((iVar1 != 0) && (iVar2 = FUN_00655620(iVar1), iVar2 <= *(int *)(param_3 + 8))) &&
         (iVar2 = FUN_00655660(iVar1,0), iVar2 != 0)) {
        FUN_00661380(iVar1,1);
        FUN_006555a0(iVar1,0);
      }
      iVar1 = piVar3[-2];
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(iVar1);
      piVar3 = piVar3 + 6;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(param_1);
  return;
}

