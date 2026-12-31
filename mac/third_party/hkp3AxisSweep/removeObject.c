// hkp3AxisSweep::removeObject(hkpBroadPhaseHandle*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x100871880

void FUN_100871880(long param_1,uint *param_2,undefined8 param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  byte *pbVar5;
  long lVar6;
  ushort uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  undefined4 *puVar21;
  ulong uVar22;
  long lVar23;
  undefined2 uVar24;
  uint uVar25;
  int local_34;
  
  uVar25 = *(uint *)(param_1 + 0xb8);
  uVar19 = *param_2;
  uVar9 = (ulong)(int)uVar19;
  lVar17 = *(long *)(param_1 + 0xb0);
  puVar1 = (ushort *)(lVar17 + uVar9 * 0x18);
  local_34 = (uVar25 >> 5) * 4 + 0x20;
  uVar10 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
  iVar13 = -0x80000000;
  if (6 < local_34 + 3U) {
    iVar13 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  puVar2 = (ushort *)(lVar17 + 8 + uVar9 * 0x18);
  FUN_100870d40(param_1,uVar25,
                *(undefined2 *)
                 (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(lVar17 + 8 + uVar9 * 0x18) * 4),
                puVar1,uVar9 & 0xffff,uVar10);
  FUN_1008716c0(param_1,param_2,uVar19,uVar10,puVar1,param_3);
  if (-1 < iVar13) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,uVar10,iVar13 << 2);
  }
  uVar10 = *(undefined8 *)(param_1 + 0xb0);
  uVar22 = *(ulong *)(param_1 + 0xc0);
  uVar15 = (ulong)*puVar2;
  puVar11 = (undefined4 *)(uVar22 + uVar15 * 4);
  uVar20 = (ulong)*(ushort *)(lVar17 + 10 + uVar9 * 0x18);
  if ((long)uVar15 < (long)(uVar20 - 1)) {
    puVar3 = (undefined4 *)((uVar22 - 4) + uVar20 * 4);
    puVar21 = (undefined4 *)(uVar22 + 4 + uVar15 * 4);
    if (puVar21 < puVar3) {
      puVar21 = puVar3;
    }
    do {
      *puVar11 = puVar11[1];
      puVar11 = puVar11 + 1;
    } while (puVar11 < puVar3);
    puVar11 = (undefined4 *)
              (uVar22 + (uVar15 + 1 + ((long)puVar21 + ~uVar22 + uVar15 * -4 >> 2)) * 4);
    uVar22 = *(ulong *)(param_1 + 0xc0);
  }
  iVar13 = *(int *)(param_1 + 200) + -2;
  *(int *)(param_1 + 200) = iVar13;
  for (; puVar11 < (undefined4 *)(uVar22 + (long)iVar13 * 4); puVar11 = puVar11 + 1) {
    *puVar11 = puVar11[2];
  }
  uVar20 = (ulong)*puVar1;
  uVar22 = *(ulong *)(param_1 + 0xd0);
  puVar11 = (undefined4 *)(uVar22 + uVar20 * 4);
  uVar15 = (ulong)*(ushort *)(lVar17 + 4 + uVar9 * 0x18);
  if ((long)uVar20 < (long)(uVar15 - 1)) {
    puVar3 = (undefined4 *)((uVar22 - 4) + uVar15 * 4);
    puVar21 = (undefined4 *)(uVar22 + 4 + uVar20 * 4);
    if (puVar21 < puVar3) {
      puVar21 = puVar3;
    }
    do {
      *puVar11 = puVar11[1];
      puVar11 = puVar11 + 1;
    } while (puVar11 < puVar3);
    puVar11 = (undefined4 *)
              (uVar22 + (uVar20 + 1 + ((long)puVar21 + ~uVar22 + uVar20 * -4 >> 2)) * 4);
    uVar22 = *(ulong *)(param_1 + 0xd0);
  }
  iVar13 = *(int *)(param_1 + 0xd8) + -2;
  *(int *)(param_1 + 0xd8) = iVar13;
  for (; puVar11 < (undefined4 *)(uVar22 + (long)iVar13 * 4); puVar11 = puVar11 + 1) {
    *puVar11 = puVar11[2];
  }
  uVar20 = (ulong)*(ushort *)(lVar17 + 2 + uVar9 * 0x18);
  uVar22 = *(ulong *)(param_1 + 0xe0);
  puVar11 = (undefined4 *)(uVar22 + uVar20 * 4);
  uVar15 = (ulong)*(ushort *)(lVar17 + 6 + uVar9 * 0x18);
  if ((long)uVar20 < (long)(uVar15 - 1)) {
    puVar3 = (undefined4 *)((uVar22 - 4) + uVar15 * 4);
    puVar21 = (undefined4 *)(uVar22 + 4 + uVar20 * 4);
    if (puVar21 < puVar3) {
      puVar21 = puVar3;
    }
    do {
      *puVar11 = puVar11[1];
      puVar11 = puVar11 + 1;
    } while (puVar11 < puVar3);
    puVar11 = (undefined4 *)
              (uVar22 + (uVar20 + 1 + ((long)puVar21 + ~uVar22 + uVar20 * -4 >> 2)) * 4);
    uVar22 = *(ulong *)(param_1 + 0xe0);
  }
  iVar13 = *(int *)(param_1 + 0xe8) + -2;
  *(int *)(param_1 + 0xe8) = iVar13;
  for (; puVar11 < (undefined4 *)(uVar22 + (long)iVar13 * 4); puVar11 = puVar11 + 1) {
    *puVar11 = puVar11[2];
  }
  FUN_100870c40((long)iVar13,uVar10,uVar25,puVar1);
  uVar25 = uVar25 - 1;
  if (uVar19 < uVar25) {
    puVar4 = (ushort *)(lVar17 + 10 + uVar9 * 0x18);
    lVar16 = (long)(int)uVar25;
    lVar6 = *(long *)(param_1 + 0xb0);
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(lVar6 + 0x10 + lVar16 * 0x18);
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(lVar6 + 8 + lVar16 * 0x18);
    *(undefined8 *)puVar1 = *(undefined8 *)(lVar6 + lVar16 * 0x18);
    uVar24 = (undefined2)uVar19;
    *(undefined2 *)(*(long *)(param_1 + 0xc0) + 2 + (ulong)*puVar2 * 4) = uVar24;
    *(undefined2 *)(*(long *)(param_1 + 0xc0) + 2 + (ulong)*puVar4 * 4) = uVar24;
    pbVar5 = (byte *)(lVar17 + 0x10 + uVar9 * 0x18);
    uVar22 = *(ulong *)(lVar17 + 0x10 + uVar9 * 0x18);
    if ((uVar22 & 1) == 0) {
      *(undefined2 *)(*(long *)(param_1 + 0xd0) + 2 + (ulong)*puVar1 * 4) = uVar24;
      *(undefined2 *)
       (*(long *)(param_1 + 0xd0) + 2 + (ulong)*(ushort *)(lVar17 + 4 + uVar9 * 0x18) * 4) = uVar24;
      *(undefined2 *)
       (*(long *)(param_1 + 0xe0) + 2 + (ulong)*(ushort *)(lVar17 + 2 + uVar9 * 0x18) * 4) = uVar24;
      *(undefined2 *)
       (*(long *)(param_1 + 0xe0) + 2 + (ulong)*(ushort *)(lVar17 + 6 + uVar9 * 0x18) * 4) = uVar24;
      **(uint **)pbVar5 = uVar19;
    }
    else {
      *(undefined2 *)(*(long *)(param_1 + 0xf8) + (uVar22 & 0xfffffffffffffffe)) = uVar24;
    }
    if ((*(int *)(param_1 + 0xf0) != 0) && ((*pbVar5 & 1) == 0)) {
      bVar12 = 0x10 - (char)*(undefined4 *)(param_1 + 0xf4);
      uVar7 = *(ushort *)(*(long *)(param_1 + 0xc0) + (ulong)*puVar2 * 4) >> (bVar12 & 0x1f);
      uVar18 = (uint)uVar7;
      uVar8 = uVar18;
      if ((uVar7 != 0) &&
         (uVar8 = uVar18 - 1,
         *(ushort *)
          (*(long *)(param_1 + 0xb0) + 10 +
          (ulong)*(ushort *)(*(long *)(param_1 + 0xf8) + (long)(int)(uVar18 - 1) * 0x18) * 0x18) <=
         *puVar2)) {
        uVar8 = uVar18;
      }
      iVar13 = (*(ushort *)(*(long *)(param_1 + 0xc0) + (ulong)*puVar4 * 4) >> (bVar12 & 0x1f)) - 1;
      if ((int)uVar8 <= iVar13) {
        lVar17 = (long)(int)uVar8;
        do {
          iVar14 = *(int *)(*(long *)(param_1 + 0xf8) + 0x10 + lVar17 * 0x18);
          lVar6 = *(long *)(*(long *)(param_1 + 0xf8) + 8 + lVar17 * 0x18);
          lVar16 = -1;
          lVar23 = 0;
          if (0 < iVar14) {
            do {
              if ((uint)*(ushort *)(lVar6 + lVar23 * 2) == (uVar25 & 0xffff)) {
                lVar16 = lVar23;
                break;
              }
              lVar23 = lVar23 + 1;
            } while ((int)lVar23 < iVar14);
          }
          *(undefined2 *)(lVar6 + lVar16 * 2) = uVar24;
          iVar14 = (int)lVar17;
          lVar17 = lVar17 + 1;
        } while (iVar14 < iVar13);
      }
    }
    FUN_10086f870(param_1,uVar19);
  }
  uVar19 = *(uint *)(param_1 + 0xbc) & 0x3fffffff;
  if ((int)uVar19 < (int)uVar25) {
    uVar19 = uVar19 * 2;
    if ((int)uVar19 < (int)uVar25) {
      uVar19 = uVar25;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0xb0,uVar19,0x18);
  }
  *(uint *)(param_1 + 0xb8) = uVar25;
  return;
}

