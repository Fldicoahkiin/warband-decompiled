// hkpWorldCallbackUtil::fireContactPointRemoved(hkpWorld*, hkpContactPointRemovedEvent&)  macOS 0x1007d1050

void FUN_1007d1050(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  
  *(undefined8 *)(param_2 + 0x20) = 0;
  uVar11 = (ulong)*(int *)(param_1 + 0x250);
  if (0 < (long)uVar11) {
    lVar8 = uVar11 * 8;
    do {
      lVar8 = lVar8 + -8;
      if (*(long *)(*(long *)(param_1 + 0x248) + lVar8) != 0) {
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "TtcpRemCb";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
        plVar3 = *(long **)(*(long *)(param_1 + 0x248) + lVar8);
        (**(code **)(*plVar3 + 0x30))(plVar3,param_2);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "Et";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
      }
      uVar10 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar10;
    } while (0 < (int)uVar10);
    lVar8 = (long)*(int *)(param_1 + 0x250);
    if (0 < lVar8) {
      do {
        iVar5 = (int)(lVar8 + -1);
        if (*(long *)(*(long *)(param_1 + 0x248) + -8 + lVar8 * 8) == 0) {
          iVar7 = *(int *)(param_1 + 0x250) + -1;
          *(int *)(param_1 + 0x250) = iVar7;
          iVar7 = (iVar7 - iVar5) * 8;
          if (0 < iVar7) {
            lVar1 = *(long *)(param_1 + 0x248) + lVar8 * 8;
            lVar9 = 0;
            do {
              *(undefined8 *)(lVar1 + -8 + lVar9) = *(undefined8 *)(lVar1 + lVar9);
              lVar9 = lVar9 + 8;
            } while ((int)lVar9 < iVar7);
          }
        }
        lVar8 = lVar8 + -1;
      } while (0 < iVar5);
    }
  }
  return;
}

