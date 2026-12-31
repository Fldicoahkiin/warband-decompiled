// hkp3AxisSweep::removeObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x100873360

void FUN_100873360(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  ushort *puVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ushort *puVar22;
  int *piVar23;
  long lVar24;
  undefined4 *puVar25;
  ushort uVar26;
  int iVar27;
  ushort *puVar28;
  long lVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  long lVar33;
  uint uVar34;
  long local_60;
  int local_58;
  int local_54;
  undefined8 local_50;
  long local_48;
  int *local_40;
  undefined4 local_38;
  int local_34;
  
  lVar33 = param_2[1];
  iVar21 = (int)lVar33;
  plVar1 = (long *)(param_1 + 0xb0);
  iVar20 = *(int *)(param_1 + 0xb8);
  local_38 = 0;
  iVar19 = iVar21 + 1;
  local_40 = (int *)0x0;
  uVar13 = 0;
  piVar5 = (int *)0x0;
  if (iVar19 != 0) {
    local_34 = iVar19 * 0x18;
    piVar5 = (int *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    uVar13 = local_34 / 0x18;
  }
  iVar27 = 0;
  if (uVar13 == 0) {
    uVar13 = 0x80000000;
  }
  lVar6 = (long)**(int **)*param_2;
  lVar24 = *plVar1;
  uVar14 = *(uint *)(lVar24 + lVar6 * 0x18);
  uVar34 = uVar14 >> 0x10;
  uVar15 = *(uint *)(lVar24 + 4 + lVar6 * 0x18);
  uVar31 = uVar15 >> 0x10;
  uVar26 = *(ushort *)(lVar24 + 8 + lVar6 * 0x18);
  uVar18 = *(ushort *)(lVar24 + 10 + lVar6 * 0x18);
  iVar30 = iVar21 + 4;
  local_48 = 0;
  lVar24 = 0;
  local_40 = piVar5;
  if (iVar30 != 0) {
    local_34 = iVar30 * 4;
    lVar24 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    iVar27 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  iVar9 = -0x80000000;
  if (iVar27 != 0) {
    iVar9 = iVar27;
  }
  if (0 < iVar21) {
    lVar6 = 0;
    do {
      iVar27 = **(int **)(*param_2 + lVar6 * 8);
      lVar16 = (long)iVar27;
      lVar17 = *plVar1;
      *(short *)(lVar24 + 2 + lVar6 * 4) = (short)iVar27;
      *(undefined2 *)(lVar24 + lVar6 * 4) = *(undefined2 *)(lVar17 + 8 + lVar16 * 0x18);
      uVar2 = *(ushort *)(lVar17 + 8 + lVar16 * 0x18);
      if (uVar2 <= uVar26) {
        uVar26 = uVar2;
      }
      uVar2 = *(ushort *)(lVar17 + lVar16 * 0x18);
      uVar14 = uVar14 & 0xffff;
      if (uVar2 <= uVar14) {
        uVar14 = (uint)uVar2;
      }
      uVar2 = *(ushort *)(lVar17 + 2 + lVar16 * 0x18);
      if (uVar2 <= uVar34) {
        uVar34 = (uint)uVar2;
      }
      uVar2 = *(ushort *)(lVar17 + 10 + lVar16 * 0x18);
      if (uVar18 <= uVar2) {
        uVar18 = uVar2;
      }
      uVar2 = *(ushort *)(lVar17 + 4 + lVar16 * 0x18);
      uVar15 = uVar15 & 0xffff;
      if (uVar15 <= uVar2) {
        uVar15 = (uint)uVar2;
      }
      uVar2 = *(ushort *)(lVar17 + 6 + lVar16 * 0x18);
      if (uVar31 <= uVar2) {
        uVar31 = (uint)uVar2;
      }
      lVar6 = lVar6 + 1;
    } while (iVar21 != (int)lVar6);
  }
  iVar27 = 0;
  local_50 = 0;
  uVar7 = 0;
  local_48 = lVar24;
  if (iVar30 != 0) {
    local_34 = iVar30 * 4;
    uVar7 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    iVar27 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  lVar6 = local_48;
  iVar30 = -0x80000000;
  if (iVar27 != 0) {
    iVar30 = iVar27;
  }
  *(undefined2 *)(lVar24 + (long)iVar21 * 4) = 0xffff;
  *(undefined2 *)(local_48 + (long)iVar19 * 4) = 0xffff;
  *(undefined2 *)(local_48 + (long)(iVar21 + 2) * 4) = 0xffff;
  local_50 = uVar7;
  FUN_1008067c0(local_48,iVar21 + 3U & 0xfffffffc);
  if (0 < iVar21) {
    puVar22 = (ushort *)(lVar6 + 2);
    piVar5 = local_40;
    iVar19 = iVar21;
    do {
      uVar12 = (ulong)*puVar22;
      lVar24 = *plVar1;
      *(undefined8 *)(piVar5 + 4) = *(undefined8 *)(lVar24 + 0x10 + uVar12 * 0x18);
      *(undefined8 *)(piVar5 + 2) = *(undefined8 *)(lVar24 + 8 + uVar12 * 0x18);
      *(undefined8 *)piVar5 = *(undefined8 *)(lVar24 + uVar12 * 0x18);
      **(undefined4 **)(lVar24 + 0x10 + uVar12 * 0x18) = 0;
      *(undefined4 **)(lVar24 + 0x10 + uVar12 * 0x18) = &local_38;
      piVar5 = piVar5 + 6;
      puVar22 = puVar22 + 2;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  *(undefined2 *)(local_40 + (long)iVar21 * 6 + 2) = 0xffff;
  if (-1 < iVar30) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,uVar7,iVar30 << 2);
  }
  local_50 = 0;
  if (-1 < iVar9) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,lVar6,iVar9 << 2);
  }
  local_48 = 0;
  local_60 = 0;
  local_58 = 0;
  local_54 = -0x80000000;
  iVar19 = *(int *)(param_1 + 0xf0) + iVar21;
  if (0 < iVar19) {
    FUN_1007fb270(&DAT_103b87f50,&local_60,iVar19,4);
  }
  iVar19 = 0;
  puVar25 = (undefined4 *)0x0;
  if (iVar20 != 0) {
    local_34 = iVar20 * 4;
    puVar25 = (undefined4 *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    iVar19 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  iVar27 = 0;
  if (iVar19 == 0) {
    iVar19 = -0x80000000;
  }
  iVar30 = (iVar20 - iVar21) + 4;
  lVar24 = 0;
  if (iVar30 != 0) {
    local_34 = iVar30 * 4;
    lVar24 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    iVar27 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  iVar30 = -0x80000000;
  if (iVar27 != 0) {
    iVar30 = iVar27;
  }
  iVar9 = iVar20 + -1;
  *puVar25 = 0;
  iVar27 = 0;
  if (1 < iVar20) {
    iVar27 = 0;
    iVar20 = 1;
    do {
      lVar17 = (long)iVar9;
      lVar6 = *plVar1;
      if (*(undefined4 **)(lVar6 + 0x10 + lVar17 * 0x18) == &local_38) {
        puVar25[lVar17] = 0xffffffff;
        iVar9 = iVar9 + -1;
        iVar20 = iVar20 + -1;
      }
      else {
        lVar16 = (long)iVar20;
        piVar5 = (int *)(lVar6 + lVar16 * 0x18);
        if (*(undefined4 **)(lVar6 + 0x10 + lVar16 * 0x18) == &local_38) {
          puVar8 = (undefined8 *)(lVar6 + lVar17 * 0x18);
          *(undefined8 *)(piVar5 + 4) = puVar8[2];
          uVar7 = *puVar8;
          *(undefined8 *)(piVar5 + 2) = puVar8[1];
          *(undefined8 *)piVar5 = uVar7;
          puVar25[lVar17] = iVar20;
          puVar25[lVar16] = 0xffffffff;
          iVar9 = iVar9 + -1;
          *(int *)(local_60 + (long)local_58 * 4) = iVar20;
          local_58 = local_58 + 1;
          piVar23 = *(int **)(lVar6 + 0x10 + lVar16 * 0x18);
          if (((ulong)piVar23 & 1) != 0) {
            *(short *)(*(long *)(param_1 + 0xf8) + ((ulong)piVar23 & 0xfffffffffffffffe)) =
                 (short)iVar20;
            goto LAB_100873a20;
          }
          *piVar23 = iVar20;
        }
        else {
          puVar25[lVar16] = iVar20;
        }
        iVar32 = *(int *)(lVar6 + 4 + lVar16 * 0x18);
        if ((((iVar32 - (uVar34 << 0x10 | uVar14 & 0xffff) |
              (uVar31 << 0x10 | uVar15 & 0xffff) - *piVar5) & 0x80008000) == 0) &&
           (sVar3 = *(short *)(lVar6 + 8 + lVar16 * 0x18),
           -1 < (short)(uVar18 - sVar3 | (short)uVar15 - (short)*piVar5 |
                        (short)iVar32 - (short)uVar14 |
                       *(short *)(lVar6 + 10 + lVar16 * 0x18) - uVar26))) {
          lVar6 = (long)iVar27;
          *(short *)(lVar24 + lVar6 * 4) = sVar3;
          iVar27 = iVar27 + 1;
          *(short *)(lVar24 + 2 + lVar6 * 4) = (short)iVar20;
        }
      }
LAB_100873a20:
      bVar4 = iVar20 < iVar9;
      iVar20 = iVar20 + 1;
    } while (bVar4);
  }
  iVar9 = iVar9 + 1;
  uVar14 = *(uint *)(param_1 + 0xbc) & 0x3fffffff;
  if ((int)uVar14 < iVar9) {
    iVar20 = uVar14 * 2;
    if (iVar20 < iVar9) {
      iVar20 = iVar9;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar20,0x18);
  }
  *(int *)(param_1 + 0xb8) = iVar9;
  iVar20 = 0;
  iVar9 = iVar27 + 1;
  uVar14 = 0;
  puVar8 = (undefined8 *)0x0;
  if (iVar9 != 0) {
    local_34 = iVar9 * 0x18;
    puVar8 = (undefined8 *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    uVar14 = local_34 / 0x18;
  }
  if (uVar14 == 0) {
    uVar14 = 0x80000000;
  }
  uVar7 = 0;
  if (iVar27 + 4 != 0) {
    local_34 = (iVar27 + 4) * 4;
    uVar7 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    iVar20 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  iVar32 = -0x80000000;
  if (iVar20 != 0) {
    iVar32 = iVar20;
  }
  *(undefined2 *)(lVar24 + (long)iVar27 * 4) = 0xffff;
  *(undefined2 *)(lVar24 + (long)iVar9 * 4) = 0xffff;
  *(undefined2 *)(lVar24 + (long)(iVar27 + 2) * 4) = 0xffff;
  FUN_1008067c0(lVar24,iVar27 + 3U & 0xfffffffc);
  if (0 < iVar27) {
    puVar22 = (ushort *)(lVar24 + 2);
    puVar10 = puVar8;
    iVar20 = iVar27;
    do {
      uVar12 = (ulong)*puVar22;
      lVar6 = *plVar1;
      puVar10[2] = *(undefined8 *)(lVar6 + 0x10 + uVar12 * 0x18);
      puVar10[1] = *(undefined8 *)(lVar6 + 8 + uVar12 * 0x18);
      *puVar10 = *(undefined8 *)(lVar6 + uVar12 * 0x18);
      puVar10 = puVar10 + 3;
      puVar22 = puVar22 + 2;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  *(undefined2 *)(puVar8 + (long)iVar27 * 3 + 1) = 0xffff;
  if (-1 < iVar32) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,uVar7,iVar32 << 2);
  }
  piVar5 = local_40;
  iVar20 = iVar21 + -1;
  if (0 < iVar20) {
    piVar23 = local_40;
    do {
      uVar26 = *(ushort *)((long)piVar23 + 10);
      if (*(ushort *)(piVar23 + 8) < uVar26) {
        lVar6 = 0x28;
        do {
          if ((((*(int *)((long)piVar23 + lVar6 + -0xc) - *piVar23 |
                piVar23[1] - *(int *)((long)piVar23 + lVar6 + -0x10)) & 0x80008000U) == 0) &&
             ((*(byte *)((long)piVar23 + lVar6) & 1) == 0)) {
            uVar15 = *(uint *)(param_3 + 1);
            if (uVar15 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_3,0x10);
              uVar15 = *(uint *)(param_3 + 1);
            }
            *(uint *)(param_3 + 1) = uVar15 + 1;
            lVar17 = *param_3;
            *(undefined8 *)(lVar17 + (long)(int)uVar15 * 0x10) = *(undefined8 *)(piVar23 + 4);
            *(undefined8 *)(lVar17 + 8 + (long)(int)uVar15 * 0x10) =
                 *(undefined8 *)((long)piVar23 + lVar6);
          }
          lVar17 = lVar6 + 0x10;
          lVar6 = lVar6 + 0x18;
        } while (*(ushort *)((long)piVar23 + lVar17) < uVar26);
      }
      piVar23 = piVar23 + 6;
      iVar20 = iVar20 + -1;
    } while (0 < iVar20);
  }
  FUN_100870a00(param_1,piVar5,iVar21,puVar8,iVar27,1,param_3);
  iVar21 = 0;
  if (0 < (long)*(int *)(param_1 + 200)) {
    lVar6 = *(long *)(param_1 + 0xb0);
    puVar11 = *(ushort **)(param_1 + 0xc0);
    puVar22 = puVar11 + (long)*(int *)(param_1 + 200) * 2;
    puVar28 = puVar11;
    do {
      iVar20 = puVar25[puVar28[1]];
      if (-1 < (long)iVar20) {
        *(undefined4 *)puVar11 = *(undefined4 *)puVar28;
        puVar11[1] = (ushort)iVar20;
        *(short *)((long)*(int *)(&DAT_103b8ecf0 + ((ulong)*puVar28 & 1) * 4) +
                  lVar6 + (long)iVar20 * 0x18) = (short)iVar21;
        puVar11 = puVar11 + 2;
        iVar21 = iVar21 + 1;
      }
      puVar28 = puVar28 + 2;
    } while (puVar28 < puVar22);
  }
  uVar15 = *(uint *)(param_1 + 0xcc) & 0x3fffffff;
  if ((int)uVar15 < iVar21) {
    iVar20 = uVar15 * 2;
    if (iVar20 < iVar21) {
      iVar20 = iVar21;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0xc0,iVar20,4);
  }
  *(int *)(param_1 + 200) = iVar21;
  iVar21 = 0;
  if (0 < (long)*(int *)(param_1 + 0xd8)) {
    lVar6 = *(long *)(param_1 + 0xb0);
    puVar11 = *(ushort **)(param_1 + 0xd0);
    puVar22 = puVar11 + (long)*(int *)(param_1 + 0xd8) * 2;
    puVar28 = puVar11;
    do {
      iVar20 = puVar25[puVar28[1]];
      if (-1 < (long)iVar20) {
        *(undefined4 *)puVar11 = *(undefined4 *)puVar28;
        puVar11[1] = (ushort)iVar20;
        *(short *)((long)*(int *)(&DAT_103b8ecf8 + ((ulong)*puVar28 & 1) * 4) +
                  lVar6 + (long)iVar20 * 0x18) = (short)iVar21;
        puVar11 = puVar11 + 2;
        iVar21 = iVar21 + 1;
      }
      puVar28 = puVar28 + 2;
    } while (puVar28 < puVar22);
  }
  uVar15 = *(uint *)(param_1 + 0xdc) & 0x3fffffff;
  if ((int)uVar15 < iVar21) {
    iVar20 = uVar15 * 2;
    if (iVar20 < iVar21) {
      iVar20 = iVar21;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0xd0,iVar20,4);
  }
  *(int *)(param_1 + 0xd8) = iVar21;
  iVar21 = 0;
  if (0 < (long)*(int *)(param_1 + 0xe8)) {
    lVar6 = *(long *)(param_1 + 0xb0);
    puVar11 = *(ushort **)(param_1 + 0xe0);
    puVar22 = puVar11 + (long)*(int *)(param_1 + 0xe8) * 2;
    puVar28 = puVar11;
    do {
      iVar20 = puVar25[puVar28[1]];
      if (-1 < (long)iVar20) {
        *(undefined4 *)puVar11 = *(undefined4 *)puVar28;
        puVar11[1] = (ushort)iVar20;
        *(short *)((long)*(int *)(&DAT_103b8ed00 + ((ulong)*puVar28 & 1) * 4) +
                  lVar6 + (long)iVar20 * 0x18) = (short)iVar21;
        puVar11 = puVar11 + 2;
        iVar21 = iVar21 + 1;
      }
      puVar28 = puVar28 + 2;
    } while (puVar28 < puVar22);
  }
  uVar15 = *(uint *)(param_1 + 0xec) & 0x3fffffff;
  if ((int)uVar15 < iVar21) {
    iVar20 = uVar15 * 2;
    if (iVar20 < iVar21) {
      iVar20 = iVar21;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0xe0,iVar20,4);
  }
  *(int *)(param_1 + 0xe8) = iVar21;
  if ((*(int *)(param_1 + 0xf0) != 0) && (0 < *(int *)(param_1 + 0xf0))) {
    sVar3 = (short)lVar33;
    lVar33 = 0;
    do {
      lVar6 = *(long *)(param_1 + 0xb0);
      lVar17 = *(long *)(param_1 + 0xf8);
      uVar12 = (ulong)*(ushort *)(lVar17 + lVar33 * 0x18);
      *(short *)(lVar6 + 4 + uVar12 * 0x18) = *(short *)(lVar6 + 4 + uVar12 * 0x18) + sVar3 * -2;
      *(short *)(lVar6 + 6 + uVar12 * 0x18) = *(short *)(lVar6 + 6 + uVar12 * 0x18) + sVar3 * -2;
      plVar1 = (long *)(lVar17 + 8 + lVar33 * 0x18);
      piVar5 = (int *)(lVar17 + 0x10 + lVar33 * 0x18);
      iVar21 = *(int *)(lVar17 + 0x10 + lVar33 * 0x18);
      iVar20 = 0;
      if (0 < iVar21) {
        lVar6 = 0;
        iVar20 = 0;
        do {
          lVar16 = *plVar1;
          if (-1 < (int)puVar25[*(ushort *)(lVar16 + lVar6 * 2)]) {
            lVar29 = (long)iVar20;
            iVar20 = iVar20 + 1;
            *(short *)(lVar16 + lVar29 * 2) = (short)puVar25[*(ushort *)(lVar16 + lVar6 * 2)];
            iVar21 = *piVar5;
          }
          lVar6 = lVar6 + 1;
        } while ((int)lVar6 < iVar21);
      }
      uVar15 = *(uint *)(lVar17 + 0x14 + lVar33 * 0x18) & 0x3fffffff;
      if ((int)uVar15 < iVar20) {
        iVar21 = uVar15 * 2;
        if (iVar21 < iVar20) {
          iVar21 = iVar20;
        }
        FUN_1007fb270(&DAT_103b87f60,plVar1,iVar21,2);
      }
      *piVar5 = iVar20;
      lVar33 = lVar33 + 1;
    } while ((int)lVar33 < *(int *)(param_1 + 0xf0));
  }
  lVar33 = 0;
  if (0 < local_58) {
    do {
      FUN_10086f870(param_1,*(undefined4 *)(local_60 + lVar33 * 4));
      lVar33 = lVar33 + 1;
    } while ((int)lVar33 < local_58);
  }
  if (-1 < (int)uVar14) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,puVar8,(uVar14 & 0x3fffffff) * 0x18);
  }
  if (-1 < iVar30) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,lVar24,iVar30 << 2);
  }
  if (-1 < iVar19) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,puVar25,iVar19 << 2);
  }
  local_58 = 0;
  if (-1 < local_54) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_60,local_54 << 2);
  }
  local_60 = 0;
  local_54 = 0x80000000;
  if (-1 < (int)uVar13) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,(uVar13 & 0x3fffffff) * 0x18);
  }
  return;
}

