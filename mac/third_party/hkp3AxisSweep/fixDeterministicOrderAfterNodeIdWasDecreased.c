// hkp3AxisSweep::_fixDeterministicOrderAfterNodeIdWasDecreased(int)  macOS 0x10086f870

void FUN_10086f870(long param_1,uint param_2)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ushort uVar10;
  uint uVar11;
  undefined2 uVar12;
  
  lVar5 = *(long *)(param_1 + 0xb0);
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar7 = (long)(int)param_2;
  uVar10 = *(ushort *)(lVar5 + 8 + lVar7 * 0x18);
  uVar9 = (ulong)uVar10;
  puVar8 = (undefined4 *)(lVar6 + uVar9 * 4);
  if (*(short *)(lVar6 + uVar9 * 4) == *(short *)(lVar6 + -4 + uVar9 * 4)) {
    do {
      uVar10 = (ushort)uVar9;
      if (*(ushort *)((long)puVar8 + -2) <= param_2) break;
      *puVar8 = puVar8[-1];
      *(ushort *)(lVar5 + 8 + (ulong)*(ushort *)((long)puVar8 + -2) * 0x18) = uVar10;
      uVar11 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar11;
      uVar10 = (ushort)uVar11;
      psVar1 = (short *)(puVar8 + -2);
      psVar2 = (short *)(puVar8 + -1);
      puVar8 = puVar8 + -1;
    } while (*psVar2 == *psVar1);
  }
  uVar12 = (undefined2)param_2;
  *(undefined2 *)((long)puVar8 + 2) = uVar12;
  *(ushort *)(lVar5 + 8 + lVar7 * 0x18) = uVar10;
  uVar9 = (ulong)*(ushort *)(lVar5 + 10 + lVar7 * 0x18);
  lVar6 = *(long *)(param_1 + 0xc0);
  sVar3 = *(short *)(lVar6 + -4 + uVar9 * 4);
  sVar4 = *(short *)(lVar6 + uVar9 * 4);
  for (puVar8 = (undefined4 *)(lVar6 + uVar9 * 4);
      (sVar4 == sVar3 && (param_2 < *(ushort *)((long)puVar8 + -2))); puVar8 = puVar8 + -1) {
    *puVar8 = puVar8[-1];
    *(short *)(lVar5 + 10 + (ulong)*(ushort *)((long)puVar8 + -2) * 0x18) = (short)uVar9;
    uVar9 = (ulong)((int)uVar9 - 1);
    sVar3 = *(short *)(puVar8 + -2);
    sVar4 = *(short *)(puVar8 + -1);
  }
  *(undefined2 *)((long)puVar8 + 2) = uVar12;
  *(short *)(lVar5 + 10 + lVar7 * 0x18) = (short)uVar9;
  uVar9 = (ulong)*(ushort *)(lVar5 + lVar7 * 0x18);
  lVar6 = *(long *)(param_1 + 0xd0);
  sVar3 = *(short *)(lVar6 + -4 + uVar9 * 4);
  sVar4 = *(short *)(lVar6 + uVar9 * 4);
  for (puVar8 = (undefined4 *)(lVar6 + uVar9 * 4);
      (sVar4 == sVar3 && (param_2 < *(ushort *)((long)puVar8 + -2))); puVar8 = puVar8 + -1) {
    *puVar8 = puVar8[-1];
    *(short *)(lVar5 + (ulong)*(ushort *)((long)puVar8 + -2) * 0x18) = (short)uVar9;
    uVar9 = (ulong)((int)uVar9 - 1);
    sVar3 = *(short *)(puVar8 + -2);
    sVar4 = *(short *)(puVar8 + -1);
  }
  *(undefined2 *)((long)puVar8 + 2) = uVar12;
  *(short *)(lVar5 + lVar7 * 0x18) = (short)uVar9;
  uVar9 = (ulong)*(ushort *)(lVar5 + 4 + lVar7 * 0x18);
  lVar6 = *(long *)(param_1 + 0xd0);
  sVar3 = *(short *)(lVar6 + -4 + uVar9 * 4);
  sVar4 = *(short *)(lVar6 + uVar9 * 4);
  for (puVar8 = (undefined4 *)(lVar6 + uVar9 * 4);
      (sVar4 == sVar3 && (param_2 < *(ushort *)((long)puVar8 + -2))); puVar8 = puVar8 + -1) {
    *puVar8 = puVar8[-1];
    *(short *)(lVar5 + 4 + (ulong)*(ushort *)((long)puVar8 + -2) * 0x18) = (short)uVar9;
    uVar9 = (ulong)((int)uVar9 - 1);
    sVar3 = *(short *)(puVar8 + -2);
    sVar4 = *(short *)(puVar8 + -1);
  }
  *(undefined2 *)((long)puVar8 + 2) = uVar12;
  *(short *)(lVar5 + 4 + lVar7 * 0x18) = (short)uVar9;
  uVar9 = (ulong)*(ushort *)(lVar5 + 2 + lVar7 * 0x18);
  lVar6 = *(long *)(param_1 + 0xe0);
  sVar3 = *(short *)(lVar6 + -4 + uVar9 * 4);
  sVar4 = *(short *)(lVar6 + uVar9 * 4);
  for (puVar8 = (undefined4 *)(lVar6 + uVar9 * 4);
      (sVar4 == sVar3 && (param_2 < *(ushort *)((long)puVar8 + -2))); puVar8 = puVar8 + -1) {
    *puVar8 = puVar8[-1];
    *(short *)(lVar5 + 2 + (ulong)*(ushort *)((long)puVar8 + -2) * 0x18) = (short)uVar9;
    uVar9 = (ulong)((int)uVar9 - 1);
    sVar3 = *(short *)(puVar8 + -2);
    sVar4 = *(short *)(puVar8 + -1);
  }
  *(undefined2 *)((long)puVar8 + 2) = uVar12;
  *(short *)(lVar5 + 2 + lVar7 * 0x18) = (short)uVar9;
  uVar9 = (ulong)*(ushort *)(lVar5 + 6 + lVar7 * 0x18);
  lVar6 = *(long *)(param_1 + 0xe0);
  sVar3 = *(short *)(lVar6 + -4 + uVar9 * 4);
  sVar4 = *(short *)(lVar6 + uVar9 * 4);
  for (puVar8 = (undefined4 *)(lVar6 + uVar9 * 4);
      (sVar4 == sVar3 && (param_2 < *(ushort *)((long)puVar8 + -2))); puVar8 = puVar8 + -1) {
    *puVar8 = puVar8[-1];
    *(short *)(lVar5 + 6 + (ulong)*(ushort *)((long)puVar8 + -2) * 0x18) = (short)uVar9;
    uVar9 = (ulong)((int)uVar9 - 1);
    sVar3 = *(short *)(puVar8 + -2);
    sVar4 = *(short *)(puVar8 + -1);
  }
  *(undefined2 *)((long)puVar8 + 2) = uVar12;
  *(short *)(lVar5 + 6 + lVar7 * 0x18) = (short)uVar9;
  return;
}

