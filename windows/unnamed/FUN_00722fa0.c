// FUN_00722fa0  Windows 0x722fa0

void __thiscall
FUN_00722fa0(int param_1,undefined4 *param_2,uint *param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  undefined2 *puVar17;
  short *psVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ushort *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined2 local_48;
  
  puVar2 = param_2 + param_4;
  do {
    if (puVar2 <= param_2) {
      return;
    }
    uVar11 = param_3[4] >> 0xf;
    if (uVar11 != 0xffff) {
      uVar11 = uVar11 + 1;
    }
    uVar11 = uVar11 | 1;
    uVar12 = param_3[5] >> 0xf;
    if (uVar12 != 0xffff) {
      uVar12 = uVar12 + 1;
    }
    uVar12 = uVar12 | 1;
    uVar13 = param_3[6] >> 0xf;
    if (uVar13 != 0xffff) {
      uVar13 = uVar13 + 1;
    }
    iVar7 = *(int *)(param_1 + 0xa0);
    uVar13 = uVar13 | 1;
    uVar22 = param_3[1] >> 0xf & 0xfffe;
    uVar8 = *(uint *)*param_2;
    uVar20 = param_3[2] >> 0xf & 0xfffe;
    puVar23 = (ushort *)(uVar8 * 0x10 + iVar7);
    uVar21 = (uint)puVar23[4];
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xac) + uVar21 * 4);
    uVar16 = *param_3 >> 0xf & 0xfffe;
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar19 = (ushort)uVar21, uVar16 < uVar3) {
      piVar14 = (int *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + iVar7);
      *puVar25 = puVar25[-1];
      if ((uVar3 & 1) == 0) {
        *(ushort *)(piVar14 + 2) = uVar19;
      }
      else {
        iVar9 = *(int *)(puVar23 + 2);
        iVar10 = *(int *)puVar23;
        *(ushort *)((int)piVar14 + 10) = uVar19;
        if (((iVar9 - *piVar14 | piVar14[1] - iVar10) & 0x80008000U) == 0) {
          FUN_00720cc0(uVar8,piVar14,param_5);
        }
      }
      uVar21 = uVar21 - 1;
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar16 == uVar3) {
      uVar19 = (ushort)uVar21;
      if (*(ushort *)((int)puVar25 + -2) <= uVar8) break;
      *puVar25 = puVar25[-1];
      *(ushort *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + 8 + iVar7) = uVar19;
      uVar21 = uVar21 - 1;
      uVar19 = (ushort)uVar21;
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    local_48 = (undefined2)uVar8;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    *(short *)puVar25 = (short)uVar16;
    puVar23[4] = uVar19;
    uVar21 = (uint)puVar23[5];
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xac) + uVar21 * 4);
    uVar3 = *(ushort *)(puVar25 + 1);
    while (uVar3 < uVar11) {
      *puVar25 = puVar25[1];
      piVar14 = (int *)((uint)*(ushort *)((int)puVar25 + 6) * 0x10 + iVar7);
      uVar21 = uVar21 + 1;
      if ((uVar3 & 1) == 0) {
        iVar9 = *(int *)(puVar23 + 2);
        iVar10 = *(int *)puVar23;
        *(short *)(piVar14 + 2) = (short)piVar14[2] + -1;
        if (((piVar14[1] - iVar10 | iVar9 - *piVar14) & 0x80008000U) == 0) {
          FUN_00720cc0(uVar8,piVar14,param_5);
        }
      }
      else {
        *(short *)((int)piVar14 + 10) = *(short *)((int)piVar14 + 10) + -1;
      }
      uVar3 = *(ushort *)(puVar25 + 2);
      puVar25 = puVar25 + 1;
    }
    uVar3 = *(ushort *)(puVar25 + 1);
    for (; ((uVar11 == uVar3 && (uVar15 = (uint)*(ushort *)((int)puVar25 + 6), uVar15 < uVar8)) &&
           (uVar15 != 0)); puVar25 = puVar25 + 1) {
      *puVar25 = puVar25[1];
      psVar18 = (short *)(uVar15 * 0x10 + 10 + iVar7);
      *psVar18 = *psVar18 + -1;
      uVar3 = *(ushort *)(puVar25 + 2);
      uVar21 = uVar21 + 1;
    }
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar11 < uVar3) {
      *puVar25 = puVar25[-1];
      piVar14 = (int *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + iVar7);
      uVar21 = uVar21 - 1;
      if ((uVar3 & 1) == 0) {
        iVar9 = *(int *)(puVar23 + 2);
        iVar10 = *(int *)puVar23;
        *(short *)(piVar14 + 2) = (short)piVar14[2] + 1;
        if (((iVar9 - *piVar14 | piVar14[1] - iVar10) & 0x80008000U) == 0) {
          FUN_00720d40(uVar8,piVar14,param_6);
        }
      }
      else {
        *(short *)((int)piVar14 + 10) = *(short *)((int)piVar14 + 10) + 1;
      }
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    uVar19 = (ushort)uVar21;
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar11 == uVar3) {
      uVar19 = (ushort)uVar21;
      if (*(ushort *)((int)puVar25 + -2) <= uVar8) break;
      *puVar25 = puVar25[-1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + 10 + iVar7);
      *psVar18 = *psVar18 + 1;
      puVar1 = (ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
      uVar21 = uVar21 - 1;
      uVar19 = (ushort)uVar21;
      uVar3 = *puVar1;
    }
    puVar23[5] = uVar19;
    *(short *)puVar25 = (short)uVar11;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    uVar11 = (uint)puVar23[4];
    uVar21 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + 4 + uVar11 * 4);
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xac) + uVar11 * 4);
    puVar24 = puVar25;
    if (uVar21 < uVar16) {
      do {
        piVar14 = (int *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + iVar7);
        *puVar24 = puVar24[1];
        puVar25 = puVar24 + 1;
        uVar11 = uVar11 + 1;
        if ((uVar21 & 1) == 0) {
          *(short *)(piVar14 + 2) = (short)piVar14[2] + -1;
        }
        else {
          iVar9 = *(int *)(puVar23 + 2);
          iVar10 = *(int *)puVar23;
          *(short *)((int)piVar14 + 10) = *(short *)((int)piVar14 + 10) + -1;
          if (((iVar9 - *piVar14 | piVar14[1] - iVar10) & 0x80008000U) == 0) {
            FUN_00720d40(uVar8,piVar14,param_6);
          }
        }
        uVar21 = (uint)*(ushort *)(puVar24 + 2);
        puVar24 = puVar25;
      } while (uVar21 < uVar16);
    }
    uVar19 = (ushort)uVar11;
    uVar3 = *(ushort *)(puVar25 + 1);
    while (uVar16 == uVar3) {
      uVar19 = (ushort)uVar11;
      if (uVar8 <= *(ushort *)((int)puVar25 + 6)) break;
      *puVar25 = puVar25[1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + 6) * 0x10 + 8 + iVar7);
      *psVar18 = *psVar18 + -1;
      uVar11 = uVar11 + 1;
      uVar19 = (ushort)uVar11;
      uVar3 = *(ushort *)(puVar25 + 2);
      puVar25 = puVar25 + 1;
    }
    puVar23[4] = uVar19;
    *(short *)puVar25 = (short)uVar16;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    uVar11 = (uint)*puVar23;
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar11 * 4);
    uVar21 = (uint)*(ushort *)(puVar25 + -1);
    if (uVar22 < uVar21) {
      puVar24 = puVar25;
      do {
        puVar17 = (undefined2 *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + iVar7);
        *puVar24 = puVar24[-1];
        puVar25 = puVar24 + -1;
        if ((uVar21 & 1) == 0) {
          *puVar17 = (short)uVar11;
        }
        else {
          uVar3 = puVar23[1];
          uVar19 = puVar23[3];
          uVar4 = puVar23[5];
          uVar5 = puVar23[4];
          puVar17[2] = (short)uVar11;
          if (((uVar19 - puVar17[1] | puVar17[3] - uVar3 | uVar4 - puVar17[4] | puVar17[5] - uVar5)
              & 0x8000) == 0) {
            FUN_00720c40(param_5);
          }
        }
        uVar21 = (uint)*(ushort *)(puVar24 + -2);
        uVar11 = uVar11 - 1;
        puVar24 = puVar25;
      } while (uVar22 < uVar21);
    }
    uVar19 = (ushort)uVar11;
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar22 == uVar3) {
      uVar19 = (ushort)uVar11;
      if (*(ushort *)((int)puVar25 + -2) <= uVar8) break;
      *puVar25 = puVar25[-1];
      *(ushort *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + iVar7) = uVar19;
      uVar11 = uVar11 - 1;
      uVar19 = (ushort)uVar11;
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    *(short *)puVar25 = (short)uVar22;
    *puVar23 = uVar19;
    uVar11 = (uint)puVar23[2];
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar11 * 4);
    uVar3 = *(ushort *)(puVar25 + 1);
    while (uVar3 < uVar12) {
      *puVar25 = puVar25[1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + 6) * 0x10 + iVar7);
      uVar11 = uVar11 + 1;
      if ((uVar3 & 1) == 0) {
        uVar3 = puVar23[1];
        uVar19 = puVar23[3];
        uVar4 = puVar23[5];
        uVar5 = puVar23[4];
        *psVar18 = *psVar18 + -1;
        if (((uVar19 - psVar18[1] | psVar18[3] - uVar3 | uVar4 - psVar18[4] | psVar18[5] - uVar5) &
            0x8000) == 0) {
          FUN_00720c40(param_5);
        }
      }
      else {
        psVar18[2] = psVar18[2] + -1;
      }
      uVar3 = *(ushort *)(puVar25 + 2);
      puVar25 = puVar25 + 1;
    }
    uVar3 = *(ushort *)(puVar25 + 1);
    for (; ((uVar12 == uVar3 && (uVar21 = (uint)*(ushort *)((int)puVar25 + 6), uVar21 < uVar8)) &&
           (uVar21 != 0)); puVar25 = puVar25 + 1) {
      *puVar25 = puVar25[1];
      psVar18 = (short *)(uVar21 * 0x10 + 4 + iVar7);
      *psVar18 = *psVar18 + -1;
      uVar3 = *(ushort *)(puVar25 + 2);
      uVar11 = uVar11 + 1;
    }
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar12 < uVar3) {
      *puVar25 = puVar25[-1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + iVar7);
      uVar11 = uVar11 - 1;
      if ((uVar3 & 1) == 0) {
        uVar3 = puVar23[1];
        uVar19 = puVar23[3];
        uVar4 = puVar23[5];
        uVar5 = puVar23[4];
        *psVar18 = *psVar18 + 1;
        if (((uVar19 - psVar18[1] | psVar18[3] - uVar3 | uVar4 - psVar18[4] | psVar18[5] - uVar5) &
            0x8000) == 0) {
          FUN_00720c80(param_6);
        }
      }
      else {
        psVar18[2] = psVar18[2] + 1;
      }
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    uVar19 = (ushort)uVar11;
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar12 == uVar3) {
      uVar19 = (ushort)uVar11;
      if (*(ushort *)((int)puVar25 + -2) <= uVar8) break;
      *puVar25 = puVar25[-1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + 4 + iVar7);
      *psVar18 = *psVar18 + 1;
      puVar1 = (ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
      uVar11 = uVar11 - 1;
      uVar19 = (ushort)uVar11;
      uVar3 = *puVar1;
    }
    puVar23[2] = uVar19;
    *(short *)puVar25 = (short)uVar12;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    uVar11 = (uint)*puVar23;
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar11 * 4);
    uVar12 = (uint)*(ushort *)(puVar25 + 1);
    puVar24 = puVar25;
    if (uVar12 < uVar22) {
      do {
        psVar18 = (short *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + iVar7);
        *puVar24 = puVar24[1];
        puVar25 = puVar24 + 1;
        uVar11 = uVar11 + 1;
        if ((uVar12 & 1) == 0) {
          *psVar18 = *psVar18 + -1;
        }
        else {
          uVar3 = puVar23[3];
          uVar19 = puVar23[1];
          uVar4 = puVar23[5];
          uVar5 = puVar23[4];
          psVar18[2] = psVar18[2] + -1;
          if (((psVar18[3] - uVar19 | uVar3 - psVar18[1] | uVar4 - psVar18[4] | psVar18[5] - uVar5)
              & 0x8000) == 0) {
            FUN_00720c80(param_6);
          }
        }
        uVar12 = (uint)*(ushort *)(puVar24 + 2);
        puVar24 = puVar25;
      } while (uVar12 < uVar22);
    }
    uVar19 = (ushort)uVar11;
    uVar3 = *(ushort *)(puVar25 + 1);
    while (uVar22 == uVar3) {
      uVar19 = (ushort)uVar11;
      if (uVar8 <= *(ushort *)((int)puVar25 + 6)) break;
      *puVar25 = puVar25[1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + 6) * 0x10 + iVar7);
      *psVar18 = *psVar18 + -1;
      uVar11 = uVar11 + 1;
      uVar19 = (ushort)uVar11;
      uVar3 = *(ushort *)(puVar25 + 2);
      puVar25 = puVar25 + 1;
    }
    *puVar23 = uVar19;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    *(short *)puVar25 = (short)uVar22;
    uVar11 = (uint)puVar23[1];
    uVar3 = *(ushort *)(*(int *)(param_1 + 0xc4) + -4 + uVar11 * 4);
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xc4) + uVar11 * 4);
    while (uVar19 = (ushort)uVar11, uVar20 < uVar3) {
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + iVar7);
      *puVar25 = puVar25[-1];
      if ((uVar3 & 1) == 0) {
        psVar18[1] = uVar19;
      }
      else {
        uVar3 = puVar23[4];
        uVar4 = puVar23[5];
        uVar5 = *puVar23;
        uVar6 = puVar23[2];
        psVar18[3] = uVar19;
        if (((uVar4 - psVar18[4] | psVar18[5] - uVar3 | psVar18[2] - uVar5 | uVar6 - *psVar18) &
            0x8000) == 0) {
          FUN_00720c40(param_5);
        }
      }
      uVar11 = uVar11 - 1;
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar20 == uVar3) {
      uVar19 = (ushort)uVar11;
      if (*(ushort *)((int)puVar25 + -2) <= uVar8) break;
      *puVar25 = puVar25[-1];
      *(ushort *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + 2 + iVar7) = uVar19;
      uVar11 = uVar11 - 1;
      uVar19 = (ushort)uVar11;
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    *(short *)puVar25 = (short)uVar20;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    puVar23[1] = uVar19;
    uVar11 = (uint)puVar23[3];
    uVar3 = *(ushort *)(*(int *)(param_1 + 0xc4) + 4 + uVar11 * 4);
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xc4) + uVar11 * 4);
    while (uVar3 < uVar13) {
      *puVar25 = puVar25[1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + 6) * 0x10 + iVar7);
      uVar11 = uVar11 + 1;
      if ((uVar3 & 1) == 0) {
        uVar3 = puVar23[4];
        uVar19 = puVar23[5];
        uVar4 = *puVar23;
        uVar5 = puVar23[2];
        psVar18[1] = psVar18[1] + -1;
        if (((uVar19 - psVar18[4] | psVar18[5] - uVar3 | psVar18[2] - uVar4 | uVar5 - *psVar18) &
            0x8000) == 0) {
          FUN_00720c40(param_5);
        }
      }
      else {
        psVar18[3] = psVar18[3] + -1;
      }
      uVar3 = *(ushort *)(puVar25 + 2);
      puVar25 = puVar25 + 1;
    }
    uVar3 = *(ushort *)(puVar25 + 1);
    for (; ((uVar13 == uVar3 && (uVar12 = (uint)*(ushort *)((int)puVar25 + 6), uVar12 < uVar8)) &&
           (uVar12 != 0)); puVar25 = puVar25 + 1) {
      *puVar25 = puVar25[1];
      psVar18 = (short *)(uVar12 * 0x10 + 6 + iVar7);
      *psVar18 = *psVar18 + -1;
      uVar3 = *(ushort *)(puVar25 + 2);
      uVar11 = uVar11 + 1;
    }
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar13 < uVar3) {
      *puVar25 = puVar25[-1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + iVar7);
      uVar11 = uVar11 - 1;
      if ((uVar3 & 1) == 0) {
        uVar3 = puVar23[4];
        uVar19 = puVar23[5];
        uVar4 = *puVar23;
        uVar5 = puVar23[2];
        psVar18[1] = psVar18[1] + 1;
        if (((uVar19 - psVar18[4] | psVar18[5] - uVar3 | psVar18[2] - uVar4 | uVar5 - *psVar18) &
            0x8000) == 0) {
          FUN_00720c80(param_6);
        }
      }
      else {
        psVar18[3] = psVar18[3] + 1;
      }
      uVar3 = *(ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
    }
    uVar19 = (ushort)uVar11;
    uVar3 = *(ushort *)(puVar25 + -1);
    while (uVar13 == uVar3) {
      uVar19 = (ushort)uVar11;
      if (*(ushort *)((int)puVar25 + -2) <= uVar8) break;
      *puVar25 = puVar25[-1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + -2) * 0x10 + 6 + iVar7);
      *psVar18 = *psVar18 + 1;
      puVar1 = (ushort *)(puVar25 + -2);
      puVar25 = puVar25 + -1;
      uVar11 = uVar11 - 1;
      uVar19 = (ushort)uVar11;
      uVar3 = *puVar1;
    }
    puVar23[3] = uVar19;
    *(short *)puVar25 = (short)uVar13;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    uVar11 = (uint)puVar23[1];
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0xc4) + uVar11 * 4);
    uVar12 = (uint)*(ushort *)(puVar25 + 1);
    puVar24 = puVar25;
    if (uVar12 < uVar20) {
      do {
        psVar18 = (short *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + iVar7);
        *puVar24 = puVar24[1];
        puVar25 = puVar24 + 1;
        uVar11 = uVar11 + 1;
        if ((uVar12 & 1) == 0) {
          psVar18[1] = psVar18[1] + -1;
        }
        else {
          uVar3 = puVar23[4];
          uVar19 = puVar23[5];
          uVar4 = *puVar23;
          uVar5 = puVar23[2];
          psVar18[3] = psVar18[3] + -1;
          if (((uVar19 - psVar18[4] | psVar18[5] - uVar3 | psVar18[2] - uVar4 | uVar5 - *psVar18) &
              0x8000) == 0) {
            FUN_00720c80(param_6);
          }
        }
        uVar12 = (uint)*(ushort *)(puVar24 + 2);
        puVar24 = puVar25;
      } while (uVar12 < uVar20);
    }
    uVar19 = (ushort)uVar11;
    uVar3 = *(ushort *)(puVar25 + 1);
    while (uVar20 == uVar3) {
      uVar19 = (ushort)uVar11;
      if (uVar8 <= *(ushort *)((int)puVar25 + 6)) break;
      *puVar25 = puVar25[1];
      psVar18 = (short *)((uint)*(ushort *)((int)puVar25 + 6) * 0x10 + 2 + iVar7);
      *psVar18 = *psVar18 + -1;
      uVar11 = uVar11 + 1;
      uVar19 = (ushort)uVar11;
      uVar3 = *(ushort *)(puVar25 + 2);
      puVar25 = puVar25 + 1;
    }
    param_3 = param_3 + 8;
    param_2 = param_2 + 1;
    puVar23[1] = uVar19;
    *(undefined2 *)((int)puVar25 + 2) = local_48;
    *(short *)puVar25 = (short)uVar20;
  } while( true );
}

