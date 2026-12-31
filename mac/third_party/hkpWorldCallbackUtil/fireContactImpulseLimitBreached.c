// hkpWorldCallbackUtil::fireContactImpulseLimitBreached(hkpWorld*, hkpContactImpulseLimitBreachedListenerInfo const*, int)  macOS 0x1007d0c80

void FUN_1007d0c80(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  uVar9 = (ulong)*(int *)(param_1 + 0x260);
  if (0 < (long)uVar9) {
    lVar10 = uVar9 * 8;
    do {
      lVar10 = lVar10 + -8;
      if (*(long *)(*(long *)(param_1 + 600) + lVar10) != 0) {
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "TtimpLimitCb";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
        plVar3 = *(long **)(*(long *)(param_1 + 600) + lVar10);
        (**(code **)(*plVar3 + 0x10))(plVar3,param_2,param_3);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "Et";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
      }
      uVar8 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar8;
    } while (0 < (int)uVar8);
    lVar10 = (long)*(int *)(param_1 + 0x260);
    if (0 < lVar10) {
      do {
        iVar5 = (int)(lVar10 + -1);
        if (*(long *)(*(long *)(param_1 + 600) + -8 + lVar10 * 8) == 0) {
          iVar7 = *(int *)(param_1 + 0x260) + -1;
          *(int *)(param_1 + 0x260) = iVar7;
          iVar7 = (iVar7 - iVar5) * 8;
          if (0 < iVar7) {
            lVar1 = *(long *)(param_1 + 600) + lVar10 * 8;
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

