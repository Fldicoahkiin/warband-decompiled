// FUN_100877c60  macOS 0x100877c60

void FUN_100877c60(long param_1,long param_2,ushort *param_3,uint param_4,uint param_5,uint param_6,
                  long *param_7,long *param_8)

{
  ushort *puVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  ulong uVar12;
  
  uVar12 = (ulong)*param_3;
  puVar10 = (undefined4 *)(*(long *)(param_1 + 0xd0) + uVar12 * 4);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xd0) + -4 + uVar12 * 4);
  while (param_5 < uVar3) {
    uVar9 = (ulong)*(ushort *)((long)puVar10 + -2);
    *puVar10 = puVar10[-1];
    if ((uVar3 & 1) == 0) {
      *(short *)(param_2 + uVar9 * 0x18) = (short)uVar12;
    }
    else {
      uVar3 = param_3[3];
      uVar4 = param_3[5];
      uVar5 = param_3[4];
      uVar6 = param_3[1];
      *(short *)(param_2 + 4 + uVar9 * 0x18) = (short)uVar12;
      if (-1 < (short)(uVar3 - *(short *)(param_2 + 2 + uVar9 * 0x18) |
                       uVar4 - *(short *)(param_2 + 8 + uVar9 * 0x18) |
                       *(short *)(param_2 + 10 + uVar9 * 0x18) - uVar5 |
                      *(short *)(param_2 + 6 + uVar9 * 0x18) - uVar6)) {
        uVar8 = *(uint *)(param_7 + 1);
        if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_7,0x10);
          uVar8 = *(uint *)(param_7 + 1);
        }
        *(uint *)(param_7 + 1) = uVar8 + 1;
        lVar7 = *param_7;
        *(undefined8 *)(lVar7 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar7 + 8 + (long)(int)uVar8 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar9 * 0x18);
      }
    }
    puVar1 = (ushort *)(puVar10 + -2);
    puVar10 = puVar10 + -1;
    uVar12 = uVar12 - 1;
    uVar3 = *puVar1;
  }
  for (; (uVar3 == param_5 && (param_4 < *(ushort *)((long)puVar10 + -2))); puVar10 = puVar10 + -1)
  {
    *puVar10 = puVar10[-1];
    *(ushort *)(param_2 + (ulong)*(ushort *)((long)puVar10 + -2) * 0x18) = (ushort)uVar12;
    uVar12 = (ulong)((int)uVar12 - 1);
    uVar3 = *(ushort *)(puVar10 + -2);
  }
  uVar11 = (undefined2)param_4;
  *(undefined2 *)((long)puVar10 + 2) = uVar11;
  *(short *)puVar10 = (short)param_5;
  *param_3 = (ushort)uVar12;
  uVar12 = (ulong)param_3[2];
  puVar10 = (undefined4 *)(*(long *)(param_1 + 0xd0) + uVar12 * 4);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xd0) + 4 + uVar12 * 4);
  while (uVar3 < param_6) {
    *puVar10 = puVar10[1];
    uVar12 = (ulong)((int)uVar12 + 1);
    uVar9 = (ulong)*(ushort *)((long)puVar10 + 6);
    if ((uVar3 & 1) == 0) {
      uVar3 = param_3[3];
      uVar4 = param_3[5];
      uVar5 = param_3[4];
      uVar6 = param_3[1];
      psVar2 = (short *)(param_2 + uVar9 * 0x18);
      *psVar2 = *psVar2 + -1;
      if (-1 < (short)(uVar3 - *(short *)(param_2 + 2 + uVar9 * 0x18) |
                       uVar4 - *(short *)(param_2 + 8 + uVar9 * 0x18) |
                       *(short *)(param_2 + 10 + uVar9 * 0x18) - uVar5 |
                      *(short *)(param_2 + 6 + uVar9 * 0x18) - uVar6)) {
        uVar8 = *(uint *)(param_7 + 1);
        if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_7,0x10);
          uVar8 = *(uint *)(param_7 + 1);
        }
        *(uint *)(param_7 + 1) = uVar8 + 1;
        lVar7 = *param_7;
        *(undefined8 *)(lVar7 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar7 + 8 + (long)(int)uVar8 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar9 * 0x18);
      }
    }
    else {
      psVar2 = (short *)(param_2 + 4 + uVar9 * 0x18);
      *psVar2 = *psVar2 + -1;
    }
    puVar1 = (ushort *)(puVar10 + 2);
    puVar10 = puVar10 + 1;
    uVar3 = *puVar1;
  }
  while (uVar3 == param_6) {
    uVar3 = *(ushort *)((long)puVar10 + 6);
    if ((param_4 <= uVar3) || (uVar3 == 0)) break;
    *puVar10 = puVar10[1];
    psVar2 = (short *)(param_2 + 4 + (ulong)uVar3 * 0x18);
    *psVar2 = *psVar2 + -1;
    uVar12 = (ulong)((int)uVar12 + 1);
    puVar1 = (ushort *)(puVar10 + 2);
    puVar10 = puVar10 + 1;
    uVar3 = *puVar1;
  }
  uVar3 = *(ushort *)(puVar10 + -1);
  while (param_6 < uVar3) {
    *puVar10 = puVar10[-1];
    uVar9 = (ulong)*(ushort *)((long)puVar10 + -2);
    uVar12 = (ulong)((int)uVar12 - 1);
    if ((uVar3 & 1) == 0) {
      uVar3 = param_3[3];
      uVar4 = param_3[5];
      uVar5 = param_3[4];
      uVar6 = param_3[1];
      psVar2 = (short *)(param_2 + uVar9 * 0x18);
      *psVar2 = *psVar2 + 1;
      if (-1 < (short)(uVar3 - *(short *)(param_2 + 2 + uVar9 * 0x18) |
                       uVar4 - *(short *)(param_2 + 8 + uVar9 * 0x18) |
                       *(short *)(param_2 + 10 + uVar9 * 0x18) - uVar5 |
                      *(short *)(param_2 + 6 + uVar9 * 0x18) - uVar6)) {
        uVar8 = *(uint *)(param_8 + 1);
        if (uVar8 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_8,0x10);
          uVar8 = *(uint *)(param_8 + 1);
        }
        *(uint *)(param_8 + 1) = uVar8 + 1;
        lVar7 = *param_8;
        *(undefined8 *)(lVar7 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar7 + 8 + (long)(int)uVar8 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar9 * 0x18);
      }
    }
    else {
      psVar2 = (short *)(param_2 + 4 + uVar9 * 0x18);
      *psVar2 = *psVar2 + 1;
    }
    puVar1 = (ushort *)(puVar10 + -2);
    puVar10 = puVar10 + -1;
    uVar3 = *puVar1;
  }
  for (; (uVar3 == param_6 && (param_4 < *(ushort *)((long)puVar10 + -2))); puVar10 = puVar10 + -1)
  {
    *puVar10 = puVar10[-1];
    psVar2 = (short *)(param_2 + 4 + (ulong)*(ushort *)((long)puVar10 + -2) * 0x18);
    *psVar2 = *psVar2 + 1;
    uVar12 = (ulong)((int)uVar12 - 1);
    uVar3 = *(ushort *)(puVar10 + -2);
  }
  param_3[2] = (ushort)uVar12;
  *(short *)puVar10 = (short)param_6;
  *(undefined2 *)((long)puVar10 + 2) = uVar11;
  uVar12 = (ulong)*param_3;
  puVar10 = (undefined4 *)(*(long *)(param_1 + 0xd0) + uVar12 * 4);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xd0) + 4 + uVar12 * 4);
  while (uVar3 < param_5) {
    uVar9 = (ulong)*(ushort *)((long)puVar10 + 6);
    *puVar10 = puVar10[1];
    uVar12 = (ulong)((int)uVar12 + 1);
    if ((uVar3 & 1) == 0) {
      psVar2 = (short *)(param_2 + uVar9 * 0x18);
      *psVar2 = *psVar2 + -1;
    }
    else {
      uVar3 = param_3[3];
      uVar4 = param_3[5];
      uVar5 = param_3[4];
      uVar6 = param_3[1];
      psVar2 = (short *)(param_2 + 4 + uVar9 * 0x18);
      *psVar2 = *psVar2 + -1;
      if (-1 < (short)(uVar3 - *(short *)(param_2 + 2 + uVar9 * 0x18) |
                       uVar4 - *(short *)(param_2 + 8 + uVar9 * 0x18) |
                       *(short *)(param_2 + 10 + uVar9 * 0x18) - uVar5 |
                      *(short *)(param_2 + 6 + uVar9 * 0x18) - uVar6)) {
        uVar8 = *(uint *)(param_8 + 1);
        if (uVar8 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_8,0x10);
          uVar8 = *(uint *)(param_8 + 1);
        }
        *(uint *)(param_8 + 1) = uVar8 + 1;
        lVar7 = *param_8;
        *(undefined8 *)(lVar7 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar7 + 8 + (long)(int)uVar8 * 0x10) =
             *(undefined8 *)(param_2 + 0x10 + uVar9 * 0x18);
      }
    }
    puVar1 = (ushort *)(puVar10 + 2);
    puVar10 = puVar10 + 1;
    uVar3 = *puVar1;
  }
  for (; (uVar3 == param_5 && (*(ushort *)((long)puVar10 + 6) < param_4)); puVar10 = puVar10 + 1) {
    *puVar10 = puVar10[1];
    psVar2 = (short *)(param_2 + (ulong)*(ushort *)((long)puVar10 + 6) * 0x18);
    *psVar2 = *psVar2 + -1;
    uVar12 = (ulong)((int)uVar12 + 1);
    uVar3 = *(ushort *)(puVar10 + 2);
  }
  *param_3 = (ushort)uVar12;
  *(undefined2 *)((long)puVar10 + 2) = uVar11;
  *(short *)puVar10 = (short)param_5;
  return;
}

