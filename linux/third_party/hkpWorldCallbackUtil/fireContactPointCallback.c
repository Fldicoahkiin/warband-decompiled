// hkpWorldCallbackUtil::fireContactPointCallback(hkpWorld*, hkpContactPointEvent&)  Linux 0x1273360

/* hkpWorldCallbackUtil::fireContactPointCallback(hkpWorld*, hkpContactPointEvent&) */

void hkpWorldCallbackUtil::fireContactPointCallback(hkpWorld *param_1,hkpContactPointEvent *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong extraout_RDX;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *in_FS_OFFSET;
  
  uVar4 = *(int *)(param_1 + 0x250) - 1;
  if (-1 < (int)uVar4) {
    lVar9 = (long)(int)uVar4 * 8;
    uVar8 = (long)(int)uVar4 - (ulong)uVar4;
    lVar6 = uVar8 * 8;
    do {
      puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x248) + lVar9);
      if (puVar11 != (undefined8 *)0x0) {
        lVar5 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar5 + 8);
        if (puVar2 < *(undefined8 **)(lVar5 + 0x18)) {
          *puVar2 = "TtcpCb";
          uVar3 = rdtsc();
          uVar8 = uVar3 >> 0x20;
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)(lVar5 + 8) = puVar2 + 2;
          puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x248) + lVar9);
        }
        (**(code **)*puVar11)(puVar11,param_2,uVar8);
        puVar11 = *(undefined8 **)(lVar5 + 8);
        uVar8 = extraout_RDX;
        if (puVar11 < *(undefined8 **)(lVar5 + 0x18)) {
          *puVar11 = &DAT_01448397;
          uVar3 = rdtsc();
          uVar8 = uVar3 >> 0x20;
          *(int *)(puVar11 + 1) = (int)uVar3;
          *(undefined8 **)(lVar5 + 8) = puVar11 + 2;
        }
      }
      lVar9 = lVar9 + -8;
    } while (lVar9 != lVar6 + -8);
    iVar7 = *(int *)(param_1 + 0x250) + -1;
    if (-1 < iVar7) {
      lVar6 = (long)iVar7 << 3;
      do {
        lVar9 = *(long *)(param_1 + 0x248);
        plVar1 = (long *)(lVar9 + lVar6);
        if (*plVar1 == 0) {
          iVar10 = *(int *)(param_1 + 0x250);
          *(int *)(param_1 + 0x250) = iVar10 + -1;
          iVar10 = ((iVar10 + -1) - iVar7) * 8;
          if (0 < iVar10) {
            lVar5 = 0;
            do {
              *(undefined8 *)((long)plVar1 + lVar5) = *(undefined8 *)(lVar9 + 8 + lVar6 + lVar5);
              lVar5 = lVar5 + 8;
            } while ((int)lVar5 < iVar10);
          }
        }
        iVar7 = iVar7 + -1;
        lVar6 = lVar6 + -8;
      } while (iVar7 != -1);
    }
  }
  return;
}

