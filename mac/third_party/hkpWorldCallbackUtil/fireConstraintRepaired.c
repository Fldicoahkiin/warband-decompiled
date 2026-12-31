// hkpWorldCallbackUtil::fireConstraintRepaired(hkpWorld*, hkpConstraintRepairedEvent const&)  macOS 0x1007cf950

void FUN_1007cf950(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  uVar9 = (ulong)*(int *)(param_1 + 0x1d0);
  if (0 < (long)uVar9) {
    lVar10 = uVar9 * 8;
    do {
      lVar10 = lVar10 + -8;
      plVar2 = *(long **)(*(long *)(param_1 + 0x1c8) + lVar10);
      if (plVar2 != (long *)0x0) {
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar3 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar3 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar3 = "TtconRepairedCb";
          uVar4 = rdtsc();
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar3 + 2;
        }
        (**(code **)(*plVar2 + 0x38))(plVar2,param_2);
        puVar3 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar3 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar3 = "Et";
          uVar4 = rdtsc();
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar3 + 2;
        }
      }
      uVar8 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar8;
    } while (0 < (int)uVar8);
    lVar10 = (long)*(int *)(param_1 + 0x1d0);
    if (0 < lVar10) {
      do {
        iVar5 = (int)(lVar10 + -1);
        if (*(long *)(*(long *)(param_1 + 0x1c8) + -8 + lVar10 * 8) == 0) {
          iVar7 = *(int *)(param_1 + 0x1d0) + -1;
          *(int *)(param_1 + 0x1d0) = iVar7;
          iVar7 = (iVar7 - iVar5) * 8;
          if (0 < iVar7) {
            lVar1 = *(long *)(param_1 + 0x1c8) + lVar10 * 8;
            lVar11 = 0;
            do {
              *(undefined8 *)(lVar1 + -8 + lVar11) = *(undefined8 *)(lVar1 + lVar11);
              lVar11 = lVar11 + 8;
            } while ((int)lVar11 < iVar7);
          }
        }
        lVar10 = lVar10 + -1;
      } while (0 < iVar5);
    }
  }
  return;
}

