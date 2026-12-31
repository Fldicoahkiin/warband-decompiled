// FUN_00722270  Windows 0x722270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00722270(int param_1,undefined4 *param_2,float *param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined2 *puVar16;
  short *psVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined2 local_90;
  undefined4 *local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  
  local_84 = param_2;
  if (param_2 < param_2 + param_4) {
    do {
      local_70 = *(float *)(param_1 + 0x60) * (*param_3 + *(float *)(param_1 + 0x40));
      local_6c = *(float *)(param_1 + 100) * (param_3[1] + *(float *)(param_1 + 0x44));
      local_68 = *(float *)(param_1 + 0x68) * (param_3[2] + *(float *)(param_1 + 0x48));
      if (DAT_0086a230 <= local_70) {
        local_70 = DAT_0086a230;
      }
      if (DAT_0086a234 <= local_6c) {
        local_6c = DAT_0086a234;
      }
      if (DAT_0086a238 <= local_68) {
        local_68 = DAT_0086a238;
      }
      if (local_70 <= 0.0) {
        local_70 = 0.0;
      }
      if (local_6c <= 0.0) {
        local_6c = 0.0;
      }
      if (local_68 <= 0.0) {
        local_68 = 0.0;
      }
      local_60 = *(float *)(param_1 + 0x60) * (*(float *)(param_1 + 0x50) + param_3[4]);
      local_5c = *(float *)(param_1 + 100) * (param_3[5] + *(float *)(param_1 + 0x54));
      local_58 = (param_3[6] + *(float *)(param_1 + 0x58)) * *(float *)(param_1 + 0x68);
      if (DAT_0086a230 <= local_60) {
        local_60 = DAT_0086a230;
      }
      if (DAT_0086a234 <= local_5c) {
        local_5c = DAT_0086a234;
      }
      if (DAT_0086a238 <= local_58) {
        local_58 = DAT_0086a238;
      }
      if (local_60 <= 0.0) {
        local_60 = 0.0;
      }
      if (local_5c <= 0.0) {
        local_5c = 0.0;
      }
      if (local_58 <= 0.0) {
        local_58 = 0.0;
      }
      uVar19 = (uint)(_DAT_0086a214 + local_6c) >> 7 & 0xfffe;
      uVar20 = (uint)(_DAT_0086a218 + local_68) >> 7 & 0xfffe;
      uVar10 = (uint)(local_60 + _DAT_0086a210) >> 7 & 0xffff | 1;
      uVar6 = *(uint *)*local_84;
      uVar11 = (uint)(local_5c + _DAT_0086a214) >> 7 & 0xffff | 1;
      uVar12 = (uint)(_DAT_0086a218 + local_58) >> 7 & 0xffff | 1;
      iVar7 = *(int *)(param_1 + 0xa0);
      puVar22 = (ushort *)(uVar6 * 0x10 + iVar7);
      uVar21 = (uint)puVar22[4];
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xac) + uVar21 * 4);
      uVar15 = (uint)(local_70 + _DAT_0086a210) >> 7 & 0xfffe;
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar18 = (ushort)uVar21, uVar15 < uVar2) {
        piVar13 = (int *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + iVar7);
        *puVar24 = puVar24[-1];
        if ((uVar2 & 1) == 0) {
          *(ushort *)(piVar13 + 2) = uVar18;
        }
        else {
          iVar8 = *(int *)(puVar22 + 2);
          iVar9 = *(int *)puVar22;
          *(ushort *)((int)piVar13 + 10) = uVar18;
          if (((iVar8 - *piVar13 | piVar13[1] - iVar9) & 0x80008000U) == 0) {
            FUN_00720cc0(uVar6,piVar13,param_5);
          }
        }
        uVar21 = uVar21 - 1;
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar15 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (*(ushort *)((int)puVar24 + -2) <= uVar6) break;
        *puVar24 = puVar24[-1];
        *(ushort *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + 8 + iVar7) = uVar18;
        uVar21 = uVar21 - 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      local_90 = (undefined2)uVar6;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      *(short *)puVar24 = (short)uVar15;
      puVar22[4] = uVar18;
      uVar21 = (uint)puVar22[5];
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xac) + uVar21 * 4);
      uVar2 = *(ushort *)(puVar24 + 1);
      while (uVar2 < uVar10) {
        *puVar24 = puVar24[1];
        piVar13 = (int *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + iVar7);
        uVar21 = uVar21 + 1;
        if ((uVar2 & 1) == 0) {
          iVar8 = *(int *)(puVar22 + 2);
          iVar9 = *(int *)puVar22;
          *(short *)(piVar13 + 2) = (short)piVar13[2] + -1;
          if (((piVar13[1] - iVar9 | iVar8 - *piVar13) & 0x80008000U) == 0) {
            FUN_00720cc0(uVar6,piVar13,param_5);
          }
        }
        else {
          *(short *)((int)piVar13 + 10) = *(short *)((int)piVar13 + 10) + -1;
        }
        uVar2 = *(ushort *)(puVar24 + 2);
        puVar24 = puVar24 + 1;
      }
      uVar2 = *(ushort *)(puVar24 + 1);
      for (; ((uVar10 == uVar2 && (uVar14 = (uint)*(ushort *)((int)puVar24 + 6), uVar14 < uVar6)) &&
             (uVar14 != 0)); puVar24 = puVar24 + 1) {
        *puVar24 = puVar24[1];
        psVar17 = (short *)(uVar14 * 0x10 + 10 + iVar7);
        *psVar17 = *psVar17 + -1;
        uVar2 = *(ushort *)(puVar24 + 2);
        uVar21 = uVar21 + 1;
      }
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar10 < uVar2) {
        *puVar24 = puVar24[-1];
        piVar13 = (int *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + iVar7);
        uVar21 = uVar21 - 1;
        if ((uVar2 & 1) == 0) {
          iVar8 = *(int *)(puVar22 + 2);
          iVar9 = *(int *)puVar22;
          *(short *)(piVar13 + 2) = (short)piVar13[2] + 1;
          if (((iVar8 - *piVar13 | piVar13[1] - iVar9) & 0x80008000U) == 0) {
            FUN_00720d40(uVar6,piVar13,param_6);
          }
        }
        else {
          *(short *)((int)piVar13 + 10) = *(short *)((int)piVar13 + 10) + 1;
        }
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      uVar18 = (ushort)uVar21;
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar10 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (*(ushort *)((int)puVar24 + -2) <= uVar6) break;
        *puVar24 = puVar24[-1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + 10 + iVar7);
        *psVar17 = *psVar17 + 1;
        puVar1 = (ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
        uVar21 = uVar21 - 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *puVar1;
      }
      puVar22[5] = uVar18;
      *(short *)puVar24 = (short)uVar10;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      uVar21 = (uint)puVar22[4];
      uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + 4 + uVar21 * 4);
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xac) + uVar21 * 4);
      puVar23 = puVar24;
      if (uVar10 < uVar15) {
        do {
          piVar13 = (int *)((uint)*(ushort *)((int)puVar23 + 6) * 0x10 + iVar7);
          *puVar23 = puVar23[1];
          puVar24 = puVar23 + 1;
          uVar21 = uVar21 + 1;
          if ((uVar10 & 1) == 0) {
            *(short *)(piVar13 + 2) = (short)piVar13[2] + -1;
          }
          else {
            iVar8 = *(int *)(puVar22 + 2);
            iVar9 = *(int *)puVar22;
            *(short *)((int)piVar13 + 10) = *(short *)((int)piVar13 + 10) + -1;
            if (((iVar8 - *piVar13 | piVar13[1] - iVar9) & 0x80008000U) == 0) {
              FUN_00720d40(uVar6,piVar13,param_6);
            }
          }
          uVar10 = (uint)*(ushort *)(puVar23 + 2);
          puVar23 = puVar24;
        } while (uVar10 < uVar15);
      }
      uVar18 = (ushort)uVar21;
      uVar2 = *(ushort *)(puVar24 + 1);
      while (uVar15 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (uVar6 <= *(ushort *)((int)puVar24 + 6)) break;
        *puVar24 = puVar24[1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + 8 + iVar7);
        *psVar17 = *psVar17 + -1;
        uVar21 = uVar21 + 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *(ushort *)(puVar24 + 2);
        puVar24 = puVar24 + 1;
      }
      puVar22[4] = uVar18;
      *(short *)puVar24 = (short)uVar15;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      uVar21 = (uint)*puVar22;
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar21 * 4);
      uVar10 = (uint)*(ushort *)(puVar24 + -1);
      if (uVar19 < uVar10) {
        puVar23 = puVar24;
        do {
          puVar16 = (undefined2 *)((uint)*(ushort *)((int)puVar23 + -2) * 0x10 + iVar7);
          *puVar23 = puVar23[-1];
          puVar24 = puVar23 + -1;
          if ((uVar10 & 1) == 0) {
            *puVar16 = (short)uVar21;
          }
          else {
            uVar2 = puVar22[3];
            uVar18 = puVar22[1];
            uVar3 = puVar22[5];
            uVar4 = puVar22[4];
            puVar16[2] = (short)uVar21;
            if (((puVar16[3] - uVar18 | uVar2 - puVar16[1] | uVar3 - puVar16[4] | puVar16[5] - uVar4
                 ) & 0x8000) == 0) {
              FUN_00720c40(param_5);
            }
          }
          uVar10 = (uint)*(ushort *)(puVar23 + -2);
          uVar21 = uVar21 - 1;
          puVar23 = puVar24;
        } while (uVar19 < uVar10);
      }
      uVar18 = (ushort)uVar21;
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar19 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (*(ushort *)((int)puVar24 + -2) <= uVar6) break;
        *puVar24 = puVar24[-1];
        *(ushort *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + iVar7) = uVar18;
        uVar21 = uVar21 - 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      *(short *)puVar24 = (short)uVar19;
      *puVar22 = uVar18;
      uVar21 = (uint)puVar22[2];
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar21 * 4);
      uVar2 = *(ushort *)(puVar24 + 1);
      while (uVar2 < uVar11) {
        *puVar24 = puVar24[1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + iVar7);
        uVar21 = uVar21 + 1;
        if ((uVar2 & 1) == 0) {
          uVar2 = puVar22[3];
          uVar18 = puVar22[1];
          uVar3 = puVar22[5];
          uVar4 = puVar22[4];
          *psVar17 = *psVar17 + -1;
          if (((psVar17[3] - uVar18 | uVar2 - psVar17[1] | uVar3 - psVar17[4] | psVar17[5] - uVar4)
              & 0x8000) == 0) {
            FUN_00720c40(param_5);
          }
        }
        else {
          psVar17[2] = psVar17[2] + -1;
        }
        uVar2 = *(ushort *)(puVar24 + 2);
        puVar24 = puVar24 + 1;
      }
      uVar2 = *(ushort *)(puVar24 + 1);
      for (; ((uVar11 == uVar2 && (uVar10 = (uint)*(ushort *)((int)puVar24 + 6), uVar10 < uVar6)) &&
             (uVar10 != 0)); puVar24 = puVar24 + 1) {
        *puVar24 = puVar24[1];
        psVar17 = (short *)(uVar10 * 0x10 + 4 + iVar7);
        *psVar17 = *psVar17 + -1;
        uVar2 = *(ushort *)(puVar24 + 2);
        uVar21 = uVar21 + 1;
      }
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar11 < uVar2) {
        *puVar24 = puVar24[-1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + iVar7);
        uVar21 = uVar21 - 1;
        if ((uVar2 & 1) == 0) {
          uVar2 = puVar22[3];
          uVar18 = puVar22[1];
          uVar3 = puVar22[5];
          uVar4 = puVar22[4];
          *psVar17 = *psVar17 + 1;
          if (((psVar17[3] - uVar18 | uVar2 - psVar17[1] | uVar3 - psVar17[4] | psVar17[5] - uVar4)
              & 0x8000) == 0) {
            FUN_00720c80(param_6);
          }
        }
        else {
          psVar17[2] = psVar17[2] + 1;
        }
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      uVar18 = (ushort)uVar21;
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar11 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (*(ushort *)((int)puVar24 + -2) <= uVar6) break;
        *puVar24 = puVar24[-1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + 4 + iVar7);
        *psVar17 = *psVar17 + 1;
        puVar1 = (ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
        uVar21 = uVar21 - 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *puVar1;
      }
      puVar22[2] = uVar18;
      *(short *)puVar24 = (short)uVar11;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      uVar21 = (uint)*puVar22;
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar21 * 4);
      uVar10 = (uint)*(ushort *)(puVar24 + 1);
      puVar23 = puVar24;
      if (uVar10 < uVar19) {
        do {
          psVar17 = (short *)((uint)*(ushort *)((int)puVar23 + 6) * 0x10 + iVar7);
          *puVar23 = puVar23[1];
          puVar24 = puVar23 + 1;
          uVar21 = uVar21 + 1;
          if ((uVar10 & 1) == 0) {
            *psVar17 = *psVar17 + -1;
          }
          else {
            uVar2 = puVar22[3];
            uVar18 = puVar22[1];
            uVar3 = puVar22[5];
            uVar4 = puVar22[4];
            psVar17[2] = psVar17[2] + -1;
            if (((psVar17[3] - uVar18 | uVar2 - psVar17[1] | uVar3 - psVar17[4] | psVar17[5] - uVar4
                 ) & 0x8000) == 0) {
              FUN_00720c80(param_6);
            }
          }
          uVar10 = (uint)*(ushort *)(puVar23 + 2);
          puVar23 = puVar24;
        } while (uVar10 < uVar19);
      }
      uVar18 = (ushort)uVar21;
      uVar2 = *(ushort *)(puVar24 + 1);
      while (uVar19 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (uVar6 <= *(ushort *)((int)puVar24 + 6)) break;
        *puVar24 = puVar24[1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + iVar7);
        *psVar17 = *psVar17 + -1;
        uVar21 = uVar21 + 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *(ushort *)(puVar24 + 2);
        puVar24 = puVar24 + 1;
      }
      *puVar22 = uVar18;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      *(short *)puVar24 = (short)uVar19;
      uVar21 = (uint)puVar22[1];
      uVar2 = *(ushort *)(*(int *)(param_1 + 0xc4) + -4 + uVar21 * 4);
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xc4) + uVar21 * 4);
      while (uVar18 = (ushort)uVar21, uVar20 < uVar2) {
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + iVar7);
        *puVar24 = puVar24[-1];
        if ((uVar2 & 1) == 0) {
          psVar17[1] = uVar18;
        }
        else {
          uVar2 = puVar22[4];
          uVar3 = puVar22[5];
          uVar4 = *puVar22;
          uVar5 = puVar22[2];
          psVar17[3] = uVar18;
          if (((uVar3 - psVar17[4] | psVar17[5] - uVar2 | psVar17[2] - uVar4 | uVar5 - *psVar17) &
              0x8000) == 0) {
            FUN_00720c40(param_5);
          }
        }
        uVar21 = uVar21 - 1;
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar20 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (*(ushort *)((int)puVar24 + -2) <= uVar6) break;
        *puVar24 = puVar24[-1];
        *(ushort *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + 2 + iVar7) = uVar18;
        uVar21 = uVar21 - 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      *(short *)puVar24 = (short)uVar20;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      puVar22[1] = uVar18;
      uVar21 = (uint)puVar22[3];
      uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0xc4) + 4 + uVar21 * 4);
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xc4) + uVar21 * 4);
      if (uVar10 < uVar12) {
        puVar23 = puVar24;
        do {
          *puVar23 = puVar23[1];
          puVar24 = puVar23 + 1;
          psVar17 = (short *)((uint)*(ushort *)((int)puVar23 + 6) * 0x10 + iVar7);
          uVar21 = uVar21 + 1;
          if ((uVar10 & 1) == 0) {
            uVar2 = puVar22[4];
            uVar18 = puVar22[5];
            uVar3 = *puVar22;
            uVar4 = puVar22[2];
            psVar17[1] = psVar17[1] + -1;
            if (((uVar18 - psVar17[4] | psVar17[5] - uVar2 | psVar17[2] - uVar3 | uVar4 - *psVar17)
                & 0x8000) == 0) {
              FUN_00720c40(param_5);
            }
          }
          else {
            psVar17[3] = psVar17[3] + -1;
          }
          uVar10 = (uint)*(ushort *)(puVar23 + 2);
          puVar23 = puVar24;
        } while (uVar10 < uVar12);
      }
      uVar2 = *(ushort *)(puVar24 + 1);
      for (; ((uVar12 == uVar2 && (uVar10 = (uint)*(ushort *)((int)puVar24 + 6), uVar10 < uVar6)) &&
             (uVar10 != 0)); puVar24 = puVar24 + 1) {
        *puVar24 = puVar24[1];
        psVar17 = (short *)(uVar10 * 0x10 + 6 + iVar7);
        *psVar17 = *psVar17 + -1;
        uVar2 = *(ushort *)(puVar24 + 2);
        uVar21 = uVar21 + 1;
      }
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar12 < uVar2) {
        *puVar24 = puVar24[-1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + iVar7);
        uVar21 = uVar21 - 1;
        if ((uVar2 & 1) == 0) {
          uVar2 = puVar22[4];
          uVar18 = puVar22[5];
          uVar3 = *puVar22;
          uVar4 = puVar22[2];
          psVar17[1] = psVar17[1] + 1;
          if (((uVar18 - psVar17[4] | psVar17[5] - uVar2 | psVar17[2] - uVar3 | uVar4 - *psVar17) &
              0x8000) == 0) {
            FUN_00720c80(param_6);
          }
        }
        else {
          psVar17[3] = psVar17[3] + 1;
        }
        uVar2 = *(ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
      }
      uVar18 = (ushort)uVar21;
      uVar2 = *(ushort *)(puVar24 + -1);
      while (uVar12 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (*(ushort *)((int)puVar24 + -2) <= uVar6) break;
        *puVar24 = puVar24[-1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + -2) * 0x10 + 6 + iVar7);
        *psVar17 = *psVar17 + 1;
        puVar1 = (ushort *)(puVar24 + -2);
        puVar24 = puVar24 + -1;
        uVar21 = uVar21 - 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *puVar1;
      }
      puVar22[3] = uVar18;
      *(short *)puVar24 = (short)uVar12;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      uVar21 = (uint)puVar22[1];
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0xc4) + uVar21 * 4);
      uVar10 = (uint)*(ushort *)(puVar24 + 1);
      puVar23 = puVar24;
      if (uVar10 < uVar20) {
        do {
          psVar17 = (short *)((uint)*(ushort *)((int)puVar23 + 6) * 0x10 + iVar7);
          *puVar23 = puVar23[1];
          puVar24 = puVar23 + 1;
          uVar21 = uVar21 + 1;
          if ((uVar10 & 1) == 0) {
            psVar17[1] = psVar17[1] + -1;
          }
          else {
            uVar2 = puVar22[4];
            uVar18 = puVar22[5];
            uVar3 = *puVar22;
            uVar4 = puVar22[2];
            psVar17[3] = psVar17[3] + -1;
            if (((uVar18 - psVar17[4] | psVar17[5] - uVar2 | psVar17[2] - uVar3 | uVar4 - *psVar17)
                & 0x8000) == 0) {
              FUN_00720c80(param_6);
            }
          }
          uVar10 = (uint)*(ushort *)(puVar23 + 2);
          puVar23 = puVar24;
        } while (uVar10 < uVar20);
      }
      uVar18 = (ushort)uVar21;
      uVar2 = *(ushort *)(puVar24 + 1);
      while (uVar20 == uVar2) {
        uVar18 = (ushort)uVar21;
        if (uVar6 <= *(ushort *)((int)puVar24 + 6)) break;
        *puVar24 = puVar24[1];
        psVar17 = (short *)((uint)*(ushort *)((int)puVar24 + 6) * 0x10 + 2 + iVar7);
        *psVar17 = *psVar17 + -1;
        uVar21 = uVar21 + 1;
        uVar18 = (ushort)uVar21;
        uVar2 = *(ushort *)(puVar24 + 2);
        puVar24 = puVar24 + 1;
      }
      param_3 = param_3 + 8;
      local_84 = local_84 + 1;
      puVar22[1] = uVar18;
      *(undefined2 *)((int)puVar24 + 2) = local_90;
      *(short *)puVar24 = (short)uVar20;
    } while (local_84 < param_2 + param_4);
  }
  return;
}

