// hkpConstraintCallbackUtil::fireConstraintDeleted(hkpConstraintInstance*)  Linux 0x1284e00

/* hkpConstraintCallbackUtil::fireConstraintDeleted(hkpConstraintInstance*) */

void hkpConstraintCallbackUtil::fireConstraintDeleted(hkpConstraintInstance *param_1)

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
  
  uVar5 = *(ushort *)(param_1 + 0x48) - 1;
  if (uVar5 != 0xffffffff) {
    lVar8 = (long)(int)uVar5 * 8;
    uVar7 = (long)(int)uVar5 - (ulong)uVar5;
    lVar10 = uVar7 * 8;
    do {
      plVar11 = *(long **)(*(long *)(param_1 + 0x40) + lVar8);
      if (plVar11 != (long *)0x0) {
        lVar2 = *(long *)*in_FS_OFFSET;
        puVar3 = *(undefined8 **)(lVar2 + 8);
        if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
          *puVar3 = "TtconDeletedCb";
          uVar4 = rdtsc();
          uVar7 = uVar4 >> 0x20;
          *(int *)(puVar3 + 1) = (int)uVar4;
          *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
          plVar11 = *(long **)(*(long *)(param_1 + 0x40) + lVar8);
        }
        (**(code **)(*plVar11 + 0x20))(plVar11,param_1,uVar7);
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
    iVar9 = *(ushort *)(param_1 + 0x48) - 1;
    if (iVar9 != -1) {
      lVar10 = (long)iVar9 << 3;
      do {
        while ((*(long *)(*(long *)(param_1 + 0x40) + lVar10) == 0 &&
               (sVar1 = *(short *)(param_1 + 0x48), *(ushort *)(param_1 + 0x48) = sVar1 - 1U,
               iVar9 < (int)(uint)(ushort)(sVar1 - 1U)))) {
          lVar8 = lVar10;
          iVar6 = iVar9;
          do {
            lVar2 = *(long *)(param_1 + 0x40);
            iVar6 = iVar6 + 1;
            puVar3 = (undefined8 *)(lVar2 + lVar8);
            lVar8 = lVar8 + 8;
            *puVar3 = *(undefined8 *)(lVar2 + lVar8);
          } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x48));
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

