// hkpWorldCallbackUtil::firePostSimulationCallback(hkpWorld*)  Linux 0x12740e0

/* hkpWorldCallbackUtil::firePostSimulationCallback(hkpWorld*) */

void hkpWorldCallbackUtil::firePostSimulationCallback(hkpWorld *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  undefined8 *in_FS_OFFSET;
  
  iVar6 = *(int *)(param_1 + 0x200);
  iVar7 = iVar6 + -1;
  iVar8 = iVar6;
  if (-1 < iVar7) {
    while( true ) {
      lVar5 = *(long *)(param_1 + 0x1f8);
      plVar9 = *(long **)(lVar5 + (long)iVar7 * 8);
      if (plVar9 != (long *)0x0) {
        lVar1 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar1 + 8);
        if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
          *puVar2 = "TtpostSimCb";
          uVar3 = rdtsc();
          lVar5 = CONCAT44((int)((ulong)lVar5 >> 0x20),(int)((ulong)uVar3 >> 0x20));
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
          plVar9 = *(long **)(*(long *)(param_1 + 0x1f8) + (long)iVar7 * 8);
        }
        (**(code **)(*plVar9 + 0x10))(plVar9,param_1,lVar5);
        puVar2 = *(undefined8 **)(lVar1 + 8);
        if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
          *puVar2 = &DAT_01448397;
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
        }
        iVar6 = *(int *)(param_1 + 0x200);
      }
      iVar7 = iVar7 + -1;
      if (iVar7 < 0) break;
      if (iVar6 < iVar8) {
        iVar7 = iVar7 - (iVar8 - iVar6);
        iVar8 = iVar6;
      }
    }
    iVar6 = iVar6 + -1;
    if (-1 < iVar6) {
      lVar5 = (long)iVar6 << 3;
      do {
        lVar1 = *(long *)(param_1 + 0x1f8);
        plVar9 = (long *)(lVar1 + lVar5);
        if (*plVar9 == 0) {
          iVar8 = *(int *)(param_1 + 0x200);
          *(int *)(param_1 + 0x200) = iVar8 + -1;
          iVar8 = ((iVar8 + -1) - iVar6) * 8;
          if (0 < iVar8) {
            lVar4 = 0;
            do {
              *(undefined8 *)((long)plVar9 + lVar4) = *(undefined8 *)(lVar1 + 8 + lVar5 + lVar4);
              lVar4 = lVar4 + 8;
            } while ((int)lVar4 < iVar8);
          }
        }
        iVar6 = iVar6 + -1;
        lVar5 = lVar5 + -8;
      } while (iVar6 != -1);
    }
  }
  return;
}

