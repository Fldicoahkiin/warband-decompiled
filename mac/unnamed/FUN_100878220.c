// FUN_100878220  macOS 0x100878220

void FUN_100878220(long param_1,long param_2,short *param_3,uint param_4,uint param_5,uint param_6,
                  long *param_7,long *param_8)

{
  ushort *puVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  ulong uVar13;
  
  uVar13 = (ulong)(ushort)param_3[1];
  puVar11 = (undefined4 *)(*(long *)(param_1 + 0xe0) + uVar13 * 4);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xe0) + -4 + uVar13 * 4);
  while (param_5 < uVar3) {
    uVar10 = (ulong)*(ushort *)((long)puVar11 + -2);
    *puVar11 = puVar11[-1];
    if ((uVar3 & 1) == 0) {
      *(short *)(param_2 + 2 + uVar10 * 0x18) = (short)uVar13;
    }
    else {
      sVar4 = param_3[2];
      sVar5 = param_3[5];
      sVar6 = *param_3;
      sVar7 = param_3[4];
      *(short *)(param_2 + 6 + uVar10 * 0x18) = (short)uVar13;
      if (-1 < (short)(sVar5 - *(short *)(param_2 + 8 + uVar10 * 0x18) |
                       sVar4 - *(short *)(param_2 + uVar10 * 0x18) |
                       *(short *)(param_2 + 4 + uVar10 * 0x18) - sVar6 |
                      *(short *)(param_2 + 10 + uVar10 * 0x18) - sVar7)) {
        uVar9 = *(uint *)(param_7 + 1);
        if (uVar9 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_7,0x10);
          uVar9 = *(uint *)(param_7 + 1);
        }
        *(uint *)(param_7 + 1) = uVar9 + 1;
        lVar8 = *param_7;
        *(undefined8 *)(lVar8 + (long)(int)uVar9 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar8 + 8 + (long)(int)uVar9 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar10 * 0x18);
      }
    }
    puVar1 = (ushort *)(puVar11 + -2);
    puVar11 = puVar11 + -1;
    uVar13 = uVar13 - 1;
    uVar3 = *puVar1;
  }
  for (; (uVar3 == param_5 && (param_4 < *(ushort *)((long)puVar11 + -2))); puVar11 = puVar11 + -1)
  {
    *puVar11 = puVar11[-1];
    *(short *)(param_2 + 2 + (ulong)*(ushort *)((long)puVar11 + -2) * 0x18) = (short)uVar13;
    uVar13 = (ulong)((int)uVar13 - 1);
    uVar3 = *(ushort *)(puVar11 + -2);
  }
  uVar12 = (undefined2)param_4;
  *(undefined2 *)((long)puVar11 + 2) = uVar12;
  *(short *)puVar11 = (short)param_5;
  param_3[1] = (short)uVar13;
  uVar13 = (ulong)(ushort)param_3[3];
  puVar11 = (undefined4 *)(*(long *)(param_1 + 0xe0) + uVar13 * 4);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xe0) + 4 + uVar13 * 4);
  while (uVar3 < param_6) {
    *puVar11 = puVar11[1];
    uVar13 = (ulong)((int)uVar13 + 1);
    uVar10 = (ulong)*(ushort *)((long)puVar11 + 6);
    if ((uVar3 & 1) == 0) {
      sVar4 = param_3[2];
      sVar5 = param_3[5];
      sVar6 = *param_3;
      sVar7 = param_3[4];
      psVar2 = (short *)(param_2 + 2 + uVar10 * 0x18);
      *psVar2 = *psVar2 + -1;
      if (-1 < (short)(sVar5 - *(short *)(param_2 + 8 + uVar10 * 0x18) |
                       sVar4 - *(short *)(param_2 + uVar10 * 0x18) |
                       *(short *)(param_2 + 4 + uVar10 * 0x18) - sVar6 |
                      *(short *)(param_2 + 10 + uVar10 * 0x18) - sVar7)) {
        uVar9 = *(uint *)(param_7 + 1);
        if (uVar9 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_7,0x10);
          uVar9 = *(uint *)(param_7 + 1);
        }
        *(uint *)(param_7 + 1) = uVar9 + 1;
        lVar8 = *param_7;
        *(undefined8 *)(lVar8 + (long)(int)uVar9 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar8 + 8 + (long)(int)uVar9 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar10 * 0x18);
      }
    }
    else {
      psVar2 = (short *)(param_2 + 6 + uVar10 * 0x18);
      *psVar2 = *psVar2 + -1;
    }
    puVar1 = (ushort *)(puVar11 + 2);
    puVar11 = puVar11 + 1;
    uVar3 = *puVar1;
  }
  while (uVar3 == param_6) {
    uVar3 = *(ushort *)((long)puVar11 + 6);
    if ((param_4 <= uVar3) || (uVar3 == 0)) break;
    *puVar11 = puVar11[1];
    psVar2 = (short *)(param_2 + 6 + (ulong)uVar3 * 0x18);
    *psVar2 = *psVar2 + -1;
    uVar13 = (ulong)((int)uVar13 + 1);
    puVar1 = (ushort *)(puVar11 + 2);
    puVar11 = puVar11 + 1;
    uVar3 = *puVar1;
  }
  uVar3 = *(ushort *)(puVar11 + -1);
  while (param_6 < uVar3) {
    *puVar11 = puVar11[-1];
    uVar10 = (ulong)*(ushort *)((long)puVar11 + -2);
    uVar13 = (ulong)((int)uVar13 - 1);
    if ((uVar3 & 1) == 0) {
      sVar4 = param_3[2];
      sVar5 = param_3[5];
      sVar6 = *param_3;
      sVar7 = param_3[4];
      psVar2 = (short *)(param_2 + 2 + uVar10 * 0x18);
      *psVar2 = *psVar2 + 1;
      if (-1 < (short)(sVar5 - *(short *)(param_2 + 8 + uVar10 * 0x18) |
                       sVar4 - *(short *)(param_2 + uVar10 * 0x18) |
                       *(short *)(param_2 + 4 + uVar10 * 0x18) - sVar6 |
                      *(short *)(param_2 + 10 + uVar10 * 0x18) - sVar7)) {
        uVar9 = *(uint *)(param_8 + 1);
        if (uVar9 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_8,0x10);
          uVar9 = *(uint *)(param_8 + 1);
        }
        *(uint *)(param_8 + 1) = uVar9 + 1;
        lVar8 = *param_8;
        *(undefined8 *)(lVar8 + (long)(int)uVar9 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar8 + 8 + (long)(int)uVar9 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar10 * 0x18);
      }
    }
    else {
      psVar2 = (short *)(param_2 + 6 + uVar10 * 0x18);
      *psVar2 = *psVar2 + 1;
    }
    puVar1 = (ushort *)(puVar11 + -2);
    puVar11 = puVar11 + -1;
    uVar3 = *puVar1;
  }
  for (; (uVar3 == param_6 && (param_4 < *(ushort *)((long)puVar11 + -2))); puVar11 = puVar11 + -1)
  {
    *puVar11 = puVar11[-1];
    psVar2 = (short *)(param_2 + 6 + (ulong)*(ushort *)((long)puVar11 + -2) * 0x18);
    *psVar2 = *psVar2 + 1;
    uVar13 = (ulong)((int)uVar13 - 1);
    uVar3 = *(ushort *)(puVar11 + -2);
  }
  param_3[3] = (short)uVar13;
  *(short *)puVar11 = (short)param_6;
  *(undefined2 *)((long)puVar11 + 2) = uVar12;
  uVar13 = (ulong)(ushort)param_3[1];
  puVar11 = (undefined4 *)(*(long *)(param_1 + 0xe0) + uVar13 * 4);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xe0) + 4 + uVar13 * 4);
  while (uVar3 < param_5) {
    uVar10 = (ulong)*(ushort *)((long)puVar11 + 6);
    *puVar11 = puVar11[1];
    uVar13 = (ulong)((int)uVar13 + 1);
    if ((uVar3 & 1) == 0) {
      psVar2 = (short *)(param_2 + 2 + uVar10 * 0x18);
      *psVar2 = *psVar2 + -1;
    }
    else {
      sVar4 = param_3[2];
      sVar5 = param_3[5];
      sVar6 = *param_3;
      sVar7 = param_3[4];
      psVar2 = (short *)(param_2 + 6 + uVar10 * 0x18);
      *psVar2 = *psVar2 + -1;
      if (-1 < (short)(sVar5 - *(short *)(param_2 + 8 + uVar10 * 0x18) |
                       sVar4 - *(short *)(param_2 + uVar10 * 0x18) |
                       *(short *)(param_2 + 4 + uVar10 * 0x18) - sVar6 |
                      *(short *)(param_2 + 10 + uVar10 * 0x18) - sVar7)) {
        uVar9 = *(uint *)(param_8 + 1);
        if (uVar9 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_8,0x10);
          uVar9 = *(uint *)(param_8 + 1);
        }
        *(uint *)(param_8 + 1) = uVar9 + 1;
        lVar8 = *param_8;
        *(undefined8 *)(lVar8 + (long)(int)uVar9 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar8 + 8 + (long)(int)uVar9 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar10 * 0x18);
      }
    }
    puVar1 = (ushort *)(puVar11 + 2);
    puVar11 = puVar11 + 1;
    uVar3 = *puVar1;
  }
  for (; (uVar3 == param_5 && (*(ushort *)((long)puVar11 + 6) < param_4)); puVar11 = puVar11 + 1) {
    *puVar11 = puVar11[1];
    psVar2 = (short *)(param_2 + 2 + (ulong)*(ushort *)((long)puVar11 + 6) * 0x18);
    *psVar2 = *psVar2 + -1;
    uVar13 = (ulong)((int)uVar13 + 1);
    uVar3 = *(ushort *)(puVar11 + 2);
  }
  param_3[1] = (short)uVar13;
  *(undefined2 *)((long)puVar11 + 2) = uVar12;
  *(short *)puVar11 = (short)param_5;
  return;
}

