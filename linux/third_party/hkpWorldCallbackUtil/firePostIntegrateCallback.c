// hkpWorldCallbackUtil::firePostIntegrateCallback(hkpWorld*, hkStepInfo const&)  Linux 0x1274250

/* hkpWorldCallbackUtil::firePostIntegrateCallback(hkpWorld*, hkStepInfo const&) */

void hkpWorldCallbackUtil::firePostIntegrateCallback(hkpWorld *param_1,hkStepInfo *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined8 *in_FS_OFFSET;
  
  uVar4 = *(int *)(param_1 + 0x210) - 1;
  if (-1 < (int)uVar4) {
    lVar7 = (long)(int)uVar4 * 8;
    do {
      plVar9 = *(long **)(*(long *)(param_1 + 0x208) + lVar7);
      if (plVar9 != (long *)0x0) {
        lVar1 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar1 + 8);
        if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
          *puVar2 = "TtpostIntCb";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
          plVar9 = *(long **)(*(long *)(param_1 + 0x208) + lVar7);
        }
        (**(code **)(*plVar9 + 0x10))(plVar9,param_1,param_2);
        puVar2 = *(undefined8 **)(lVar1 + 8);
        if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
          *puVar2 = &DAT_01448397;
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
        }
      }
      lVar7 = lVar7 + -8;
    } while (lVar7 != ((long)(int)uVar4 - (ulong)uVar4) * 8 + -8);
    iVar6 = *(int *)(param_1 + 0x210) + -1;
    if (-1 < iVar6) {
      lVar7 = (long)iVar6 << 3;
      do {
        lVar1 = *(long *)(param_1 + 0x208);
        plVar9 = (long *)(lVar1 + lVar7);
        if (*plVar9 == 0) {
          iVar8 = *(int *)(param_1 + 0x210);
          *(int *)(param_1 + 0x210) = iVar8 + -1;
          iVar8 = ((iVar8 + -1) - iVar6) * 8;
          if (0 < iVar8) {
            lVar5 = 0;
            do {
              *(undefined8 *)((long)plVar9 + lVar5) = *(undefined8 *)(lVar1 + 8 + lVar7 + lVar5);
              lVar5 = lVar5 + 8;
            } while ((int)lVar5 < iVar8);
          }
        }
        iVar6 = iVar6 + -1;
        lVar7 = lVar7 + -8;
      } while (iVar6 != -1);
    }
  }
  return;
}

