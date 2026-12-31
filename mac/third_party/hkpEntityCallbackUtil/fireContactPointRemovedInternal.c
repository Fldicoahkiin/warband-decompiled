// hkpEntityCallbackUtil::fireContactPointRemovedInternal(hkpEntity*, hkpContactPointRemovedEvent&)  macOS 0x1007c48f0

void FUN_1007c48f0(long param_1,long param_2)

{
  ulong uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  ulong uVar10;
  
  *(long *)(param_2 + 0x20) = param_1;
  uVar10 = (ulong)*(ushort *)(param_1 + 0x298);
  if (uVar10 != 0) {
    do {
      if (*(long *)(*(long *)(param_1 + 0x290) + -8 + uVar10 * 8) != 0) {
        pvVar8 = _pthread_getspecific(DAT_103b87b40);
        puVar3 = *(undefined8 **)((long)pvVar8 + 8);
        if (puVar3 < *(undefined8 **)((long)pvVar8 + 0x18)) {
          *puVar3 = "TtcpRemCb";
          uVar6 = rdtsc();
          *(int *)(puVar3 + 1) = (int)uVar6;
          *(undefined8 **)((long)pvVar8 + 8) = puVar3 + 2;
        }
        plVar4 = *(long **)(*(long *)(param_1 + 0x290) + -8 + uVar10 * 8);
        (**(code **)(*plVar4 + 0x30))(plVar4,param_2);
        puVar3 = *(undefined8 **)((long)pvVar8 + 8);
        if (puVar3 < *(undefined8 **)((long)pvVar8 + 0x18)) {
          *puVar3 = "Et";
          uVar6 = rdtsc();
          *(int *)(puVar3 + 1) = (int)uVar6;
          *(undefined8 **)((long)pvVar8 + 8) = puVar3 + 2;
        }
      }
      uVar10 = uVar10 - 1;
    } while (0 < (int)uVar10);
    uVar2 = *(ushort *)(param_1 + 0x298);
    if ((ulong)uVar2 != 0) {
      uVar9 = (uint)uVar2;
      uVar10 = (ulong)uVar2;
      do {
        uVar1 = uVar10 - 1;
        lVar5 = *(long *)(param_1 + 0x290);
        iVar7 = (int)uVar1;
        if (*(long *)(lVar5 + -8 + uVar10 * 8) == 0) {
          uVar9 = uVar9 - 1;
          *(short *)(param_1 + 0x298) = (short)uVar9;
          if (iVar7 < (int)(uVar9 & 0xffff)) {
            *(undefined8 *)(lVar5 + -8 + uVar10 * 8) = *(undefined8 *)(lVar5 + uVar10 * 8);
            for (; uVar9 = (uint)*(ushort *)(param_1 + 0x298), (int)uVar10 < (int)uVar9;
                uVar10 = uVar10 + 1) {
              *(undefined8 *)(*(long *)(param_1 + 0x290) + uVar10 * 8) =
                   *(undefined8 *)(*(long *)(param_1 + 0x290) + 8 + uVar10 * 8);
            }
          }
        }
        uVar10 = uVar1;
      } while (0 < iVar7);
    }
  }
  return;
}

