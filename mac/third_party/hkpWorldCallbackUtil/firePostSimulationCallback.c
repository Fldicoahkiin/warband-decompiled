// hkpWorldCallbackUtil::firePostSimulationCallback(hkpWorld*)  macOS 0x1007d0640

void FUN_1007d0640(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  
  iVar5 = *(int *)(param_1 + 0x200);
  if (0 < iVar5) {
    iVar8 = iVar5;
    iVar10 = iVar5;
    do {
      iVar8 = iVar8 + -1;
      if (iVar5 < iVar10) {
        iVar8 = (iVar8 - iVar10) + iVar5;
        iVar10 = iVar5;
      }
      if (*(long *)(*(long *)(param_1 + 0x1f8) + (long)iVar8 * 8) != 0) {
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "TtpostSimCb";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
        plVar3 = *(long **)(*(long *)(param_1 + 0x1f8) + (long)iVar8 * 8);
        (**(code **)(*plVar3 + 0x10))(plVar3,param_1);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "Et";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
      }
      iVar5 = *(int *)(param_1 + 0x200);
    } while (0 < iVar8);
    if (0 < iVar5) {
      lVar7 = (long)iVar5;
      do {
        iVar5 = (int)(lVar7 + -1);
        if (*(long *)(*(long *)(param_1 + 0x1f8) + -8 + lVar7 * 8) == 0) {
          iVar8 = *(int *)(param_1 + 0x200) + -1;
          *(int *)(param_1 + 0x200) = iVar8;
          iVar8 = (iVar8 - iVar5) * 8;
          if (0 < iVar8) {
            lVar1 = *(long *)(param_1 + 0x1f8) + lVar7 * 8;
            lVar9 = 0;
            do {
              *(undefined8 *)(lVar1 + -8 + lVar9) = *(undefined8 *)(lVar1 + lVar9);
              lVar9 = lVar9 + 8;
            } while ((int)lVar9 < iVar8);
          }
        }
        lVar7 = lVar7 + -1;
      } while (0 < iVar5);
    }
  }
  return;
}

