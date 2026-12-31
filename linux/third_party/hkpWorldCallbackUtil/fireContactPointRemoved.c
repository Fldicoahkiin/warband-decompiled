// hkpWorldCallbackUtil::fireContactPointRemoved(hkpWorld*, hkpContactPointRemovedEvent&)  Linux 0x1274c20

/* hkpWorldCallbackUtil::fireContactPointRemoved(hkpWorld*, hkpContactPointRemovedEvent&) */

void hkpWorldCallbackUtil::fireContactPointRemoved
               (hkpWorld *param_1,hkpContactPointRemovedEvent *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong extraout_RDX;
  long lVar8;
  int iVar9;
  long *plVar10;
  undefined8 *in_FS_OFFSET;
  
  *(undefined8 *)(param_2 + 0x20) = 0;
  uVar3 = *(int *)(param_1 + 0x250) - 1;
  if (-1 < (int)uVar3) {
    lVar8 = (long)(int)uVar3 * 8;
    uVar7 = (long)(int)uVar3 - (ulong)uVar3;
    lVar5 = uVar7 * 8;
    do {
      plVar10 = *(long **)(*(long *)(param_1 + 0x248) + lVar8);
      if (plVar10 != (long *)0x0) {
        lVar4 = *(long *)*in_FS_OFFSET;
        puVar1 = *(undefined8 **)(lVar4 + 8);
        if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
          *puVar1 = "TtcpRemCb";
          uVar2 = rdtsc();
          uVar7 = uVar2 >> 0x20;
          *(int *)(puVar1 + 1) = (int)uVar2;
          *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
          plVar10 = *(long **)(*(long *)(param_1 + 0x248) + lVar8);
        }
        (**(code **)(*plVar10 + 0x30))(plVar10,param_2,uVar7);
        puVar1 = *(undefined8 **)(lVar4 + 8);
        uVar7 = extraout_RDX;
        if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
          *puVar1 = &DAT_01448397;
          uVar2 = rdtsc();
          uVar7 = uVar2 >> 0x20;
          *(int *)(puVar1 + 1) = (int)uVar2;
          *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
        }
      }
      lVar8 = lVar8 + -8;
    } while (lVar8 != lVar5 + -8);
    iVar6 = *(int *)(param_1 + 0x250) + -1;
    if (-1 < iVar6) {
      lVar5 = (long)iVar6 << 3;
      do {
        lVar8 = *(long *)(param_1 + 0x248);
        plVar10 = (long *)(lVar8 + lVar5);
        if (*plVar10 == 0) {
          iVar9 = *(int *)(param_1 + 0x250);
          *(int *)(param_1 + 0x250) = iVar9 + -1;
          iVar9 = ((iVar9 + -1) - iVar6) * 8;
          if (0 < iVar9) {
            lVar4 = 0;
            do {
              *(undefined8 *)((long)plVar10 + lVar4) = *(undefined8 *)(lVar8 + 8 + lVar5 + lVar4);
              lVar4 = lVar4 + 8;
            } while ((int)lVar4 < iVar9);
          }
        }
        iVar6 = iVar6 + -1;
        lVar5 = lVar5 + -8;
      } while (iVar6 != -1);
    }
  }
  return;
}

