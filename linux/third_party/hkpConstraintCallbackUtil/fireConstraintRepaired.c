// hkpConstraintCallbackUtil::fireConstraintRepaired(hkpConstraintRepairedEvent const&)  Linux 0x12850c0

/* hkpConstraintCallbackUtil::fireConstraintRepaired(hkpConstraintRepairedEvent const&) */

void hkpConstraintCallbackUtil::fireConstraintRepaired(hkpConstraintRepairedEvent *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong extraout_RDX;
  long lVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  undefined8 *in_FS_OFFSET;
  
  lVar1 = *(long *)(param_1 + 8);
  uVar6 = *(ushort *)(lVar1 + 0x48) - 1;
  if (uVar6 != 0xffffffff) {
    lVar9 = (long)(int)uVar6 * 8;
    uVar8 = (long)(int)uVar6 - (ulong)uVar6;
    lVar11 = uVar8 * 8;
    do {
      plVar12 = *(long **)(*(long *)(lVar1 + 0x40) + lVar9);
      if (plVar12 != (long *)0x0) {
        lVar2 = *(long *)*in_FS_OFFSET;
        puVar3 = *(undefined8 **)(lVar2 + 8);
        if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
          *puVar3 = "TtconRepairedCb";
          uVar4 = rdtsc();
          uVar8 = uVar4 >> 0x20;
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
          plVar12 = *(long **)(*(long *)(lVar1 + 0x40) + lVar9);
        }
        (**(code **)(*plVar12 + 0x38))(plVar12,param_1,uVar8);
        puVar3 = *(undefined8 **)(lVar2 + 8);
        uVar8 = extraout_RDX;
        if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
          *puVar3 = &DAT_01448397;
          uVar4 = rdtsc();
          uVar8 = uVar4 >> 0x20;
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
        }
      }
      lVar9 = lVar9 + -8;
    } while (lVar9 != lVar11 + -8);
    iVar10 = *(ushort *)(lVar1 + 0x48) - 1;
    if (iVar10 != -1) {
      lVar11 = (long)iVar10 << 3;
      do {
        while ((*(long *)(*(long *)(lVar1 + 0x40) + lVar11) == 0 &&
               (uVar5 = *(short *)(lVar1 + 0x48) - 1, *(ushort *)(lVar1 + 0x48) = uVar5,
               iVar10 < (int)(uint)uVar5))) {
          lVar9 = lVar11;
          iVar7 = iVar10;
          do {
            lVar2 = *(long *)(lVar1 + 0x40);
            iVar7 = iVar7 + 1;
            puVar3 = (undefined8 *)(lVar2 + lVar9);
            lVar9 = lVar9 + 8;
            *puVar3 = *(undefined8 *)(lVar2 + lVar9);
          } while (iVar7 < (int)(uint)*(ushort *)(lVar1 + 0x48));
          iVar10 = iVar10 + -1;
          lVar11 = lVar11 + -8;
          if (iVar10 == -1) {
            return;
          }
        }
        iVar10 = iVar10 + -1;
        lVar11 = lVar11 + -8;
      } while (iVar10 != -1);
    }
  }
  return;
}

