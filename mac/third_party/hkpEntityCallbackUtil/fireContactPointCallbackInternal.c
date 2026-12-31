// hkpEntityCallbackUtil::fireContactPointCallbackInternal(hkpEntity*, hkpContactPointEvent&)  macOS 0x1007c43e0

void FUN_1007c43e0(long param_1,undefined8 param_2)

{
  ulong uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar9 = (ulong)*(ushort *)(param_1 + 0x298);
  if (uVar9 != 0) {
    do {
      if (*(long *)(*(long *)(param_1 + 0x290) + -8 + uVar9 * 8) != 0) {
        pvVar7 = _pthread_getspecific(DAT_103b87b40);
        puVar3 = *(undefined8 **)((long)pvVar7 + 8);
        if (puVar3 < *(undefined8 **)((long)pvVar7 + 0x18)) {
          *puVar3 = "TtcpCb";
          uVar5 = rdtsc();
          *(int *)(puVar3 + 1) = (int)uVar5;
          *(undefined8 **)((long)pvVar7 + 8) = puVar3 + 2;
        }
        puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x290) + -8 + uVar9 * 8);
        (**(code **)*puVar3)(puVar3,param_2);
        puVar3 = *(undefined8 **)((long)pvVar7 + 8);
        if (puVar3 < *(undefined8 **)((long)pvVar7 + 0x18)) {
          *puVar3 = "Et";
          uVar5 = rdtsc();
          *(int *)(puVar3 + 1) = (int)uVar5;
          *(undefined8 **)((long)pvVar7 + 8) = puVar3 + 2;
        }
      }
      uVar9 = uVar9 - 1;
    } while (0 < (int)uVar9);
    uVar2 = *(ushort *)(param_1 + 0x298);
    if ((ulong)uVar2 != 0) {
      uVar8 = (uint)uVar2;
      uVar9 = (ulong)uVar2;
      do {
        uVar1 = uVar9 - 1;
        lVar4 = *(long *)(param_1 + 0x290);
        iVar6 = (int)uVar1;
        if (*(long *)(lVar4 + -8 + uVar9 * 8) == 0) {
          uVar8 = uVar8 - 1;
          *(short *)(param_1 + 0x298) = (short)uVar8;
          if (iVar6 < (int)(uVar8 & 0xffff)) {
            *(undefined8 *)(lVar4 + -8 + uVar9 * 8) = *(undefined8 *)(lVar4 + uVar9 * 8);
            for (; uVar8 = (uint)*(ushort *)(param_1 + 0x298), (int)uVar9 < (int)uVar8;
                uVar9 = uVar9 + 1) {
              *(undefined8 *)(*(long *)(param_1 + 0x290) + uVar9 * 8) =
                   *(undefined8 *)(*(long *)(param_1 + 0x290) + 8 + uVar9 * 8);
            }
          }
        }
        uVar9 = uVar1;
      } while (0 < iVar6);
    }
  }
  return;
}

