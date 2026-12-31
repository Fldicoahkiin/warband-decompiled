// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateEnums(hkInternalClassEnum const*, int)  macOS 0x1005965b0

long FUN_1005965b0(undefined8 param_1,long param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  lVar4 = 0;
  if (param_2 != 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    lVar4 = FUN_1008060a0(*(undefined8 *)((long)pvVar3 + 0x58),param_3 * 0x28);
    FUN_10080c4b0(lVar4,param_2,param_3 * 0x28);
    lVar8 = 0;
    if (0 < param_3) {
      do {
        lVar2 = lVar8 * 0x28;
        uVar5 = FUN_10080c460(*(undefined8 *)(lVar4 + lVar2));
        *(undefined8 *)(lVar4 + lVar2) = uVar5;
        *(undefined8 *)(lVar4 + 0x18 + lVar2) = 0;
        iVar6 = *(int *)(lVar4 + 0x10 + lVar2);
        pvVar3 = _pthread_getspecific(DAT_103b88b88);
        uVar5 = FUN_1008060a0(*(undefined8 *)((long)pvVar3 + 0x58),iVar6 << 4);
        *(undefined8 *)(lVar4 + 8 + lVar2) = uVar5;
        FUN_10080c4b0(uVar5,*(undefined8 *)(param_2 + 8 + lVar2),*(int *)(lVar4 + 0x10 + lVar2) << 4
                     );
        if (0 < *(int *)(lVar4 + 0x10 + lVar2)) {
          iVar6 = 0;
          plVar1 = (long *)(lVar4 + 8 + lVar2);
          lVar7 = 8;
          do {
            uVar5 = FUN_10080c460(*(undefined8 *)(*plVar1 + lVar7));
            *(undefined8 *)(*plVar1 + lVar7) = uVar5;
            lVar7 = lVar7 + 0x10;
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(lVar4 + 0x10 + lVar2));
        }
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 != param_3);
    }
  }
  return lVar4;
}

