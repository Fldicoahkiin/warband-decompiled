// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateDefaults(hkClass const&, void*)  macOS 0x100596a50

undefined8 FUN_100596a50(undefined8 param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  void *pvVar5;
  int *piVar6;
  
  uVar4 = 0;
  if (param_3 != 0) {
    iVar2 = FUN_10080e530(param_2);
    piVar6 = (int *)(param_3 + (long)iVar2 * 4);
    do {
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      piVar1 = piVar6 + -1;
      piVar6 = piVar6 + -1;
    } while (*piVar1 < 0);
    uVar4 = FUN_10080e540(param_2,iVar2);
    iVar2 = *piVar6;
    iVar3 = FUN_1007fcbf0(uVar4);
    uVar4 = 0;
    iVar3 = iVar3 + iVar2;
    if (iVar3 != 0) {
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      uVar4 = FUN_1008060a0(*(undefined8 *)((long)pvVar5 + 0x58),iVar3);
      FUN_10080c4b0(uVar4,param_3,iVar3);
    }
  }
  return uVar4;
}

