// hkpEntityCallbackUtil::fireContactPointRemovedInternal(hkpEntity*, hkpContactPointRemovedEvent&)  Linux 0x1256460

/* hkpEntityCallbackUtil::fireContactPointRemovedInternal(hkpEntity*, hkpContactPointRemovedEvent&)
    */

void hkpEntityCallbackUtil::fireContactPointRemovedInternal
               (hkpEntity *param_1,hkpContactPointRemovedEvent *param_2)

{
  short sVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong extraout_RDX;
  long lVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  undefined8 *in_FS_OFFSET;
  
  *(hkpEntity **)(param_2 + 0x20) = param_1;
  uVar5 = *(ushort *)(param_1 + 0x298) - 1;
  if (uVar5 != 0xffffffff) {
    lVar8 = (long)(int)uVar5 * 8;
    uVar7 = (long)(int)uVar5 - (ulong)uVar5;
    lVar10 = uVar7 * 8;
    do {
      plVar11 = *(long **)(*(long *)(param_1 + 0x290) + lVar8);
      if (plVar11 != (long *)0x0) {
        lVar2 = *(long *)*in_FS_OFFSET;
        puVar3 = *(undefined8 **)(lVar2 + 8);
        if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
          *puVar3 = "TtcpRemCb";
          uVar4 = rdtsc();
          uVar7 = uVar4 >> 0x20;
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
          plVar11 = *(long **)(*(long *)(param_1 + 0x290) + lVar8);
        }
        (**(code **)(*plVar11 + 0x30))(plVar11,param_2,uVar7);
        puVar3 = *(undefined8 **)(lVar2 + 8);
        uVar7 = extraout_RDX;
        if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
          *puVar3 = &DAT_01448397;
          uVar4 = rdtsc();
          uVar7 = uVar4 >> 0x20;
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
        }
      }
      lVar8 = lVar8 + -8;
    } while (lVar8 != lVar10 + -8);
    iVar9 = *(ushort *)(param_1 + 0x298) - 1;
    if (iVar9 != -1) {
      lVar10 = (long)iVar9 << 3;
      do {
        while ((*(long *)(*(long *)(param_1 + 0x290) + lVar10) == 0 &&
               (sVar1 = *(short *)(param_1 + 0x298), *(ushort *)(param_1 + 0x298) = sVar1 - 1U,
               iVar9 < (int)(uint)(ushort)(sVar1 - 1U)))) {
          lVar8 = lVar10;
          iVar6 = iVar9;
          do {
            lVar2 = *(long *)(param_1 + 0x290);
            iVar6 = iVar6 + 1;
            puVar3 = (undefined8 *)(lVar2 + lVar8);
            lVar8 = lVar8 + 8;
            *puVar3 = *(undefined8 *)(lVar2 + lVar8);
          } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x298));
          iVar9 = iVar9 + -1;
          lVar10 = lVar10 + -8;
          if (iVar9 == -1) {
            return;
          }
        }
        iVar9 = iVar9 + -1;
        lVar10 = lVar10 + -8;
      } while (iVar9 != -1);
    }
  }
  return;
}

