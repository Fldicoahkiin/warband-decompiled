// ValidatedClassNameRegistry::validateClassRegistry(hkClass const&, hkStringMap<unsigned int, hkContainerHeapAllocator>&, hkResult (*)(hkDynamicClassNameRegistry&, hkClass const&, void*), void*)  macOS 0x10085d7f0

void FUN_10085d7f0(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    lVar6 = (long)(int)param_2[1] * 0x20 + *param_2;
    do {
      iVar1 = FUN_10080e530(lVar3);
      if (0 < iVar1) {
        lVar5 = lVar6 + (long)iVar1 * -0x20;
        iVar4 = 0;
        do {
          uVar2 = FUN_10080e540(lVar3,iVar4);
          FUN_10085d4c0(param_1,*(undefined8 *)(param_1 + 0x18),uVar2,lVar5);
          uVar2 = FUN_10080ec20(lVar3,iVar4);
          *(undefined8 *)(lVar5 + 0x18) = uVar2;
          lVar5 = lVar5 + 0x20;
          iVar4 = iVar4 + 1;
        } while (iVar1 != iVar4);
      }
      lVar6 = lVar6 + (long)iVar1 * -0x20;
      lVar3 = FUN_10080e270(lVar3);
    } while (lVar3 != 0);
  }
  return;
}

