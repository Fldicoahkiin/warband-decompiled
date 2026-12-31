// hkpConstraintCallbackUtil::fireConstraintRepaired(hkpConstraintRepairedEvent const&)  macOS 0x1007e31e0

void FUN_1007e31e0(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  ulong uVar11;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar11 = (ulong)*(ushort *)(lVar3 + 0x48);
  if (uVar11 != 0) {
    do {
      if (*(long *)(*(long *)(lVar3 + 0x40) + -8 + uVar11 * 8) != 0) {
        pvVar9 = _pthread_getspecific(DAT_103b87b40);
        puVar4 = *(undefined8 **)((long)pvVar9 + 8);
        if (puVar4 < *(undefined8 **)((long)pvVar9 + 0x18)) {
          *puVar4 = "TtconRepairedCb";
          uVar7 = rdtsc();
          *(int *)(puVar4 + 1) = (int)uVar7;
          *(undefined8 **)((long)pvVar9 + 8) = puVar4 + 2;
        }
        plVar5 = *(long **)(*(long *)(lVar3 + 0x40) + -8 + uVar11 * 8);
        (**(code **)(*plVar5 + 0x38))(plVar5,param_1);
        puVar4 = *(undefined8 **)((long)pvVar9 + 8);
        if (puVar4 < *(undefined8 **)((long)pvVar9 + 0x18)) {
          *puVar4 = "Et";
          uVar7 = rdtsc();
          *(int *)(puVar4 + 1) = (int)uVar7;
          *(undefined8 **)((long)pvVar9 + 8) = puVar4 + 2;
        }
      }
      uVar11 = uVar11 - 1;
    } while (0 < (int)uVar11);
    uVar2 = *(ushort *)(lVar3 + 0x48);
    if ((ulong)uVar2 != 0) {
      uVar10 = (uint)uVar2;
      uVar11 = (ulong)uVar2;
      do {
        uVar1 = uVar11 - 1;
        lVar6 = *(long *)(lVar3 + 0x40);
        iVar8 = (int)uVar1;
        if (*(long *)(lVar6 + -8 + uVar11 * 8) == 0) {
          uVar10 = uVar10 - 1;
          *(short *)(lVar3 + 0x48) = (short)uVar10;
          if (iVar8 < (int)(uVar10 & 0xffff)) {
            *(undefined8 *)(lVar6 + -8 + uVar11 * 8) = *(undefined8 *)(lVar6 + uVar11 * 8);
            for (; uVar10 = (uint)*(ushort *)(lVar3 + 0x48), (int)uVar11 < (int)uVar10;
                uVar11 = uVar11 + 1) {
              *(undefined8 *)(*(long *)(lVar3 + 0x40) + uVar11 * 8) =
                   *(undefined8 *)(*(long *)(lVar3 + 0x40) + 8 + uVar11 * 8);
            }
          }
        }
        uVar11 = uVar1;
      } while (0 < iVar8);
    }
  }
  return;
}

