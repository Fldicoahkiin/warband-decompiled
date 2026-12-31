// hkp3AxisSweep::shiftAllObjects(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x725be0

void __thiscall FUN_00725be0(int param_1,float *param_2,float *param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  int *piVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  undefined2 *puVar17;
  short *psVar18;
  int iVar19;
  ushort *puVar20;
  float *pfVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
  undefined2 local_88;
  uint local_80;
  int local_7c;
  uint local_78;
  int local_70;
  float local_60 [6];
  uint auStack_48 [6];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_60[1] = param_2[1];
  local_60[0] = *param_2;
  local_60[2] = param_2[2];
  local_60[3] = param_2[3];
  iVar10 = 0;
  pfVar21 = (float *)(param_1 + 0x60);
  do {
    uVar24 = FUN_006248a6();
    auStack_48[iVar10 * 2] = (uint)uVar24 & 0xfffffffe;
    auStack_48[iVar10 * 2 + 1] = (uint)((ulonglong)uVar24 >> 0x20);
    iVar19 = iVar10 + 1;
    local_60[iVar10] = (float)*(longlong *)(auStack_48 + iVar10 * 2) / *pfVar21;
    fVar9 = local_60[2];
    iVar10 = iVar19;
    pfVar21 = pfVar21 + 1;
  } while (iVar19 < 3);
  *param_3 = local_60[0];
  param_3[1] = local_60[1];
  local_60[2] = -0.0;
  param_3[2] = fVar9;
  param_3[3] = local_60[3];
  local_60[0] = 0.0;
  local_60[1] = 0.0;
  local_7c = 0;
  do {
    piVar1 = (int *)(param_1 + 0xac + local_7c * 0xc);
    uVar5 = auStack_48[local_7c * 2];
    fVar9 = local_60[2];
    if ((int)uVar5 < 0) {
      iVar10 = 1;
      iVar19 = piVar1[1] + -1;
      local_70 = 1;
    }
    else {
      iVar10 = piVar1[1] + -2;
      iVar19 = 0;
      local_70 = -1;
    }
    for (; local_60[2] = fVar9, iVar10 != iVar19; iVar10 = iVar10 + local_70) {
      uVar11 = (uint)*(ushort *)(*piVar1 + iVar10 * 4);
      puVar17 = (undefined2 *)(*piVar1 + iVar10 * 4);
      if (uVar11 - 2 < 0xfffa) {
        uVar16 = uVar11 & 1;
        puVar12 = (ushort *)((uint)(ushort)puVar17[1] * 0x10 + *(int *)(param_1 + 0xa0));
        uVar11 = uVar5 + uVar11 & 0xfffffffe | uVar16;
        if ((int)uVar11 < 0) {
LAB_00725d1d:
          uVar11 = uVar16;
        }
        else if (0xfffb < (int)uVar11) {
          uVar16 = uVar16 | 0xfffc;
          goto LAB_00725d1d;
        }
        *puVar17 = (short)uVar11;
        if ((uVar11 == 0) || (uVar11 == 0xfffd)) {
          local_30 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + (uint)puVar12[4] * 4);
          local_2c = (uint)*(ushort *)(*(int *)(param_1 + 0xb8) + (uint)*puVar12 * 4);
          local_28 = (uint)*(ushort *)(*(int *)(param_1 + 0xc4) + (uint)puVar12[1] * 4);
          iVar6 = *(int *)(param_1 + 0xa0);
          local_20 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + (uint)puVar12[5] * 4);
          local_1c = (uint)*(ushort *)(*(int *)(param_1 + 0xb8) + (uint)puVar12[2] * 4);
          uVar11 = **(uint **)(puVar12 + 6);
          puVar20 = (ushort *)(uVar11 * 0x10 + iVar6);
          local_18 = (uint)*(ushort *)(*(int *)(param_1 + 0xc4) + (uint)puVar12[3] * 4);
          local_80 = (uint)puVar20[4];
          local_78 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + -4 + local_80 * 4);
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xac) + local_80 * 4);
          if (local_30 < local_78) {
            puVar22 = puVar23;
            do {
              *puVar22 = puVar22[-1];
              piVar13 = (int *)((uint)*(ushort *)((int)puVar22 + -2) * 0x10 + iVar6);
              puVar23 = puVar22 + -1;
              if ((local_78 & 1) == 0) {
                *(short *)(piVar13 + 2) = (short)local_80;
              }
              else {
                iVar7 = *(int *)(puVar20 + 2);
                iVar8 = *(int *)puVar20;
                *(short *)((int)piVar13 + 10) = (short)local_80;
                if (((iVar7 - *piVar13 | piVar13[1] - iVar8) & 0x80008000U) == 0) {
                  FUN_00720cc0(uVar11,piVar13,param_4);
                }
              }
              local_78 = (uint)*(ushort *)(puVar22 + -2);
              local_80 = local_80 - 1;
              puVar22 = puVar23;
            } while (local_30 < local_78);
          }
          uVar14 = (ushort)local_80;
          uVar2 = *(ushort *)(puVar23 + -1);
          while (local_30 == uVar2) {
            uVar14 = (ushort)local_80;
            if (*(ushort *)((int)puVar23 + -2) <= uVar11) break;
            *puVar23 = puVar23[-1];
            *(ushort *)((uint)*(ushort *)((int)puVar23 + -2) * 0x10 + 8 + iVar6) = uVar14;
            local_80 = local_80 - 1;
            uVar14 = (ushort)local_80;
            uVar2 = *(ushort *)(puVar23 + -2);
            puVar23 = puVar23 + -1;
          }
          local_88 = (undefined2)uVar11;
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          *(undefined2 *)puVar23 = (undefined2)local_30;
          puVar20[4] = uVar14;
          local_80 = (uint)puVar20[5];
          uVar15 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + 4 + local_80 * 4);
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xac) + local_80 * 4);
          uVar16 = local_20;
          puVar22 = puVar23;
          if (uVar15 < local_20) {
            do {
              local_80 = local_80 + 1;
              *puVar22 = puVar22[1];
              puVar23 = puVar22 + 1;
              piVar13 = (int *)((uint)*(ushort *)((int)puVar22 + 6) * 0x10 + iVar6);
              if ((uVar15 & 1) == 0) {
                iVar7 = *(int *)(puVar20 + 2);
                iVar8 = *(int *)puVar20;
                *(short *)(piVar13 + 2) = (short)piVar13[2] + -1;
                if (((piVar13[1] - iVar8 | iVar7 - *piVar13) & 0x80008000U) == 0) {
                  FUN_00720cc0(uVar11,piVar13,param_4);
                }
                uVar16 = local_20;
              }
              else {
                *(short *)((int)piVar13 + 10) = *(short *)((int)piVar13 + 10) + -1;
              }
              uVar15 = (uint)*(ushort *)(puVar22 + 2);
              puVar22 = puVar23;
            } while (uVar15 < uVar16);
          }
          uVar2 = *(ushort *)(puVar23 + 1);
          for (; ((uVar16 == uVar2 &&
                  (uVar15 = (uint)*(ushort *)((int)puVar23 + 6), uVar15 < uVar11)) && (uVar15 != 0))
              ; puVar23 = puVar23 + 1) {
            local_80 = local_80 + 1;
            *puVar23 = puVar23[1];
            psVar18 = (short *)(uVar15 * 0x10 + 10 + iVar6);
            *psVar18 = *psVar18 + -1;
            uVar2 = *(ushort *)(puVar23 + 2);
          }
          local_78 = (uint)*(ushort *)(puVar23 + -1);
          puVar22 = puVar23;
          if (uVar16 < local_78) {
            do {
              local_80 = local_80 - 1;
              *puVar22 = puVar22[-1];
              piVar13 = (int *)((uint)*(ushort *)((int)puVar22 + -2) * 0x10 + iVar6);
              puVar23 = puVar22 + -1;
              if ((local_78 & 1) == 0) {
                iVar7 = *(int *)(puVar20 + 2);
                iVar8 = *(int *)puVar20;
                *(short *)(piVar13 + 2) = (short)piVar13[2] + 1;
                if (((iVar7 - *piVar13 | piVar13[1] - iVar8) & 0x80008000U) == 0) {
                  FUN_00720d40(uVar11,piVar13,local_60);
                }
                uVar16 = local_20;
              }
              else {
                *(short *)((int)piVar13 + 10) = *(short *)((int)piVar13 + 10) + 1;
              }
              local_78 = (uint)*(ushort *)(puVar22 + -2);
              puVar22 = puVar23;
            } while (uVar16 < local_78);
          }
          uVar2 = *(ushort *)(puVar23 + -1);
          while (uVar16 == uVar2) {
            if (*(ushort *)((int)puVar23 + -2) <= uVar11) break;
            local_80 = local_80 - 1;
            *puVar23 = puVar23[-1];
            psVar18 = (short *)((uint)*(ushort *)((int)puVar23 + -2) * 0x10 + 10 + iVar6);
            *psVar18 = *psVar18 + 1;
            puVar12 = (ushort *)(puVar23 + -2);
            puVar23 = puVar23 + -1;
            uVar2 = *puVar12;
          }
          puVar20[5] = (ushort)local_80;
          *(short *)puVar23 = (short)uVar16;
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          uVar16 = (uint)puVar20[4];
          local_80 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + 4 + uVar16 * 4);
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xac) + uVar16 * 4);
          puVar22 = puVar23;
          if (local_80 < local_30) {
            do {
              *puVar22 = puVar22[1];
              uVar16 = uVar16 + 1;
              piVar13 = (int *)((uint)*(ushort *)((int)puVar22 + 6) * 0x10 + iVar6);
              puVar23 = puVar22 + 1;
              if ((local_80 & 1) == 0) {
                *(short *)(piVar13 + 2) = (short)piVar13[2] + -1;
              }
              else {
                iVar7 = *(int *)(puVar20 + 2);
                iVar8 = *(int *)puVar20;
                *(short *)((int)piVar13 + 10) = *(short *)((int)piVar13 + 10) + -1;
                if (((iVar7 - *piVar13 | piVar13[1] - iVar8) & 0x80008000U) == 0) {
                  FUN_00720d40(uVar11,piVar13,local_60);
                }
              }
              local_80 = (uint)*(ushort *)(puVar22 + 2);
              puVar22 = puVar23;
            } while (local_80 < local_30);
          }
          uVar14 = (ushort)uVar16;
          uVar2 = *(ushort *)(puVar23 + 1);
          while (local_30 == uVar2) {
            uVar14 = (ushort)uVar16;
            if (uVar11 <= *(ushort *)((int)puVar23 + 6)) break;
            *puVar23 = puVar23[1];
            psVar18 = (short *)((uint)*(ushort *)((int)puVar23 + 6) * 0x10 + 8 + iVar6);
            *psVar18 = *psVar18 + -1;
            uVar16 = uVar16 + 1;
            uVar14 = (ushort)uVar16;
            uVar2 = *(ushort *)(puVar23 + 2);
            puVar23 = puVar23 + 1;
          }
          puVar20[4] = uVar14;
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          *(undefined2 *)puVar23 = (undefined2)local_30;
          local_80 = (uint)*puVar20;
          local_78 = (uint)*(ushort *)(*(int *)(param_1 + 0xb8) + -4 + local_80 * 4);
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xb8) + local_80 * 4);
          if (local_2c < local_78) {
            puVar22 = puVar23;
            do {
              *puVar22 = puVar22[-1];
              puVar17 = (undefined2 *)((uint)*(ushort *)((int)puVar22 + -2) * 0x10 + iVar6);
              puVar23 = puVar22 + -1;
              if ((local_78 & 1) == 0) {
                *puVar17 = (short)local_80;
              }
              else {
                uVar2 = puVar20[3];
                uVar14 = puVar20[1];
                uVar3 = puVar20[5];
                uVar4 = puVar20[4];
                puVar17[2] = (short)local_80;
                if (((puVar17[3] - uVar14 | uVar2 - puVar17[1] | uVar3 - puVar17[4] |
                     puVar17[5] - uVar4) & 0x8000) == 0) {
                  FUN_00720c40(param_4);
                }
              }
              local_78 = (uint)*(ushort *)(puVar22 + -2);
              local_80 = local_80 - 1;
              puVar22 = puVar23;
            } while (local_2c < local_78);
          }
          uVar14 = (ushort)local_80;
          uVar2 = *(ushort *)(puVar23 + -1);
          while (local_2c == uVar2) {
            uVar14 = (ushort)local_80;
            if (*(ushort *)((int)puVar23 + -2) <= uVar11) break;
            *puVar23 = puVar23[-1];
            *(ushort *)((uint)*(ushort *)((int)puVar23 + -2) * 0x10 + iVar6) = uVar14;
            local_80 = local_80 - 1;
            uVar14 = (ushort)local_80;
            uVar2 = *(ushort *)(puVar23 + -2);
            puVar23 = puVar23 + -1;
          }
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          *(undefined2 *)puVar23 = (undefined2)local_2c;
          *puVar20 = uVar14;
          local_80 = (uint)puVar20[2];
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xb8) + local_80 * 4);
          uVar16 = (uint)*(ushort *)(puVar23 + 1);
          puVar22 = puVar23;
          if (uVar16 < local_1c) {
            do {
              local_80 = local_80 + 1;
              *puVar22 = puVar22[1];
              puVar23 = puVar22 + 1;
              psVar18 = (short *)((uint)*(ushort *)((int)puVar22 + 6) * 0x10 + iVar6);
              if ((uVar16 & 1) == 0) {
                uVar2 = puVar20[3];
                uVar14 = puVar20[1];
                uVar3 = puVar20[5];
                uVar4 = puVar20[4];
                *psVar18 = *psVar18 + -1;
                if (((psVar18[3] - uVar14 | uVar2 - psVar18[1] | uVar3 - psVar18[4] |
                     psVar18[5] - uVar4) & 0x8000) == 0) {
                  FUN_00720c40(param_4);
                }
              }
              else {
                psVar18[2] = psVar18[2] + -1;
              }
              uVar16 = (uint)*(ushort *)(puVar22 + 2);
              puVar22 = puVar23;
            } while (uVar16 < local_1c);
          }
          uVar2 = *(ushort *)(puVar23 + 1);
          for (; ((local_1c == uVar2 &&
                  (uVar16 = (uint)*(ushort *)((int)puVar23 + 6), uVar16 < uVar11)) && (uVar16 != 0))
              ; puVar23 = puVar23 + 1) {
            local_80 = local_80 + 1;
            *puVar23 = puVar23[1];
            psVar18 = (short *)(uVar16 * 0x10 + 4 + iVar6);
            *psVar18 = *psVar18 + -1;
            uVar2 = *(ushort *)(puVar23 + 2);
          }
          local_78 = (uint)*(ushort *)(puVar23 + -1);
          uVar16 = local_1c;
          puVar22 = puVar23;
          if (local_1c < local_78) {
            do {
              local_80 = local_80 - 1;
              *puVar22 = puVar22[-1];
              psVar18 = (short *)((uint)*(ushort *)((int)puVar22 + -2) * 0x10 + iVar6);
              puVar23 = puVar22 + -1;
              if ((local_78 & 1) == 0) {
                uVar2 = puVar20[3];
                uVar14 = puVar20[1];
                uVar3 = puVar20[5];
                uVar4 = puVar20[4];
                *psVar18 = *psVar18 + 1;
                if (((psVar18[3] - uVar14 | uVar2 - psVar18[1] | uVar3 - psVar18[4] |
                     psVar18[5] - uVar4) & 0x8000) == 0) {
                  FUN_00720c80(local_60);
                }
                uVar16 = local_1c;
              }
              else {
                psVar18[2] = psVar18[2] + 1;
              }
              local_78 = (uint)*(ushort *)(puVar22 + -2);
              puVar22 = puVar23;
            } while (uVar16 < local_78);
          }
          uVar2 = *(ushort *)(puVar23 + -1);
          while (uVar16 == uVar2) {
            if (*(ushort *)((int)puVar23 + -2) <= uVar11) break;
            local_80 = local_80 - 1;
            *puVar23 = puVar23[-1];
            psVar18 = (short *)((uint)*(ushort *)((int)puVar23 + -2) * 0x10 + 4 + iVar6);
            *psVar18 = *psVar18 + 1;
            puVar12 = (ushort *)(puVar23 + -2);
            puVar23 = puVar23 + -1;
            uVar2 = *puVar12;
          }
          puVar20[2] = (ushort)local_80;
          *(short *)puVar23 = (short)uVar16;
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          uVar16 = (uint)*puVar20;
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar16 * 4);
          local_80 = (uint)*(ushort *)(puVar23 + 1);
          puVar22 = puVar23;
          if (local_80 < local_2c) {
            do {
              *puVar22 = puVar22[1];
              uVar16 = uVar16 + 1;
              psVar18 = (short *)((uint)*(ushort *)((int)puVar22 + 6) * 0x10 + iVar6);
              puVar23 = puVar22 + 1;
              if ((local_80 & 1) == 0) {
                *psVar18 = *psVar18 + -1;
              }
              else {
                uVar2 = puVar20[3];
                uVar14 = puVar20[1];
                uVar3 = puVar20[5];
                uVar4 = puVar20[4];
                psVar18[2] = psVar18[2] + -1;
                if (((psVar18[3] - uVar14 | uVar2 - psVar18[1] | uVar3 - psVar18[4] |
                     psVar18[5] - uVar4) & 0x8000) == 0) {
                  FUN_00720c80(local_60);
                }
              }
              local_80 = (uint)*(ushort *)(puVar22 + 2);
              puVar22 = puVar23;
            } while (local_80 < local_2c);
          }
          uVar14 = (ushort)uVar16;
          uVar2 = *(ushort *)(puVar23 + 1);
          while (local_2c == uVar2) {
            uVar14 = (ushort)uVar16;
            if (uVar11 <= *(ushort *)((int)puVar23 + 6)) break;
            *puVar23 = puVar23[1];
            psVar18 = (short *)((uint)*(ushort *)((int)puVar23 + 6) * 0x10 + iVar6);
            *psVar18 = *psVar18 + -1;
            uVar16 = uVar16 + 1;
            uVar14 = (ushort)uVar16;
            uVar2 = *(ushort *)(puVar23 + 2);
            puVar23 = puVar23 + 1;
          }
          *puVar20 = uVar14;
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          *(undefined2 *)puVar23 = (undefined2)local_2c;
          local_80 = (uint)puVar20[1];
          local_78 = (uint)*(ushort *)(*(int *)(param_1 + 0xc4) + -4 + local_80 * 4);
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xc4) + local_80 * 4);
          if (local_28 < local_78) {
            puVar22 = puVar23;
            do {
              *puVar22 = puVar22[-1];
              psVar18 = (short *)((uint)*(ushort *)((int)puVar22 + -2) * 0x10 + iVar6);
              puVar23 = puVar22 + -1;
              if ((local_78 & 1) == 0) {
                psVar18[1] = (short)local_80;
              }
              else {
                uVar2 = puVar20[4];
                uVar14 = puVar20[5];
                uVar3 = *puVar20;
                uVar4 = puVar20[2];
                psVar18[3] = (short)local_80;
                if (((uVar14 - psVar18[4] | psVar18[5] - uVar2 | psVar18[2] - uVar3 |
                     uVar4 - *psVar18) & 0x8000) == 0) {
                  FUN_00720c40(param_4);
                }
              }
              local_78 = (uint)*(ushort *)(puVar22 + -2);
              local_80 = local_80 - 1;
              puVar22 = puVar23;
            } while (local_28 < local_78);
          }
          uVar14 = (ushort)local_80;
          uVar2 = *(ushort *)(puVar23 + -1);
          while (local_28 == uVar2) {
            uVar14 = (ushort)local_80;
            if (*(ushort *)((int)puVar23 + -2) <= uVar11) break;
            *puVar23 = puVar23[-1];
            *(ushort *)((uint)*(ushort *)((int)puVar23 + -2) * 0x10 + 2 + iVar6) = uVar14;
            local_80 = local_80 - 1;
            uVar14 = (ushort)local_80;
            uVar2 = *(ushort *)(puVar23 + -2);
            puVar23 = puVar23 + -1;
          }
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          *(undefined2 *)puVar23 = (undefined2)local_28;
          puVar20[1] = uVar14;
          local_80 = (uint)puVar20[3];
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xc4) + local_80 * 4);
          uVar16 = (uint)*(ushort *)(puVar23 + 1);
          if (uVar16 < local_18) {
            puVar22 = puVar23;
            do {
              local_80 = local_80 + 1;
              *puVar22 = puVar22[1];
              puVar23 = puVar22 + 1;
              psVar18 = (short *)((uint)*(ushort *)((int)puVar22 + 6) * 0x10 + iVar6);
              if ((uVar16 & 1) == 0) {
                uVar2 = puVar20[4];
                uVar14 = puVar20[5];
                uVar3 = *puVar20;
                uVar4 = puVar20[2];
                psVar18[1] = psVar18[1] + -1;
                if (((uVar14 - psVar18[4] | psVar18[5] - uVar2 | psVar18[2] - uVar3 |
                     uVar4 - *psVar18) & 0x8000) == 0) {
                  FUN_00720c40(param_4);
                }
              }
              else {
                psVar18[3] = psVar18[3] + -1;
              }
              uVar16 = (uint)*(ushort *)(puVar22 + 2);
              puVar22 = puVar23;
            } while (uVar16 < local_18);
          }
          uVar2 = *(ushort *)(puVar23 + 1);
          for (; ((local_18 == uVar2 &&
                  (uVar16 = (uint)*(ushort *)((int)puVar23 + 6), uVar16 < uVar11)) && (uVar16 != 0))
              ; puVar23 = puVar23 + 1) {
            local_80 = local_80 + 1;
            *puVar23 = puVar23[1];
            psVar18 = (short *)(uVar16 * 0x10 + 6 + iVar6);
            *psVar18 = *psVar18 + -1;
            uVar2 = *(ushort *)(puVar23 + 2);
          }
          local_78 = (uint)*(ushort *)(puVar23 + -1);
          uVar16 = local_18;
          puVar22 = puVar23;
          if (local_18 < local_78) {
            do {
              local_80 = local_80 - 1;
              *puVar22 = puVar22[-1];
              psVar18 = (short *)((uint)*(ushort *)((int)puVar22 + -2) * 0x10 + iVar6);
              puVar23 = puVar22 + -1;
              if ((local_78 & 1) == 0) {
                uVar2 = puVar20[4];
                uVar14 = puVar20[5];
                uVar3 = *puVar20;
                uVar4 = puVar20[2];
                psVar18[1] = psVar18[1] + 1;
                if (((uVar14 - psVar18[4] | psVar18[5] - uVar2 | psVar18[2] - uVar3 |
                     uVar4 - *psVar18) & 0x8000) == 0) {
                  FUN_00720c80(local_60);
                }
                uVar16 = local_18;
              }
              else {
                psVar18[3] = psVar18[3] + 1;
              }
              local_78 = (uint)*(ushort *)(puVar22 + -2);
              puVar22 = puVar23;
            } while (uVar16 < local_78);
          }
          uVar2 = *(ushort *)(puVar23 + -1);
          while (uVar16 == uVar2) {
            if (*(ushort *)((int)puVar23 + -2) <= uVar11) break;
            local_80 = local_80 - 1;
            *puVar23 = puVar23[-1];
            psVar18 = (short *)((uint)*(ushort *)((int)puVar23 + -2) * 0x10 + 6 + iVar6);
            *psVar18 = *psVar18 + 1;
            puVar12 = (ushort *)(puVar23 + -2);
            puVar23 = puVar23 + -1;
            uVar2 = *puVar12;
          }
          puVar20[3] = (ushort)local_80;
          *(short *)puVar23 = (short)uVar16;
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          uVar16 = (uint)puVar20[1];
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0xc4) + uVar16 * 4);
          local_80 = (uint)*(ushort *)(puVar23 + 1);
          puVar22 = puVar23;
          if (local_80 < local_28) {
            do {
              *puVar22 = puVar22[1];
              uVar16 = uVar16 + 1;
              psVar18 = (short *)((uint)*(ushort *)((int)puVar22 + 6) * 0x10 + iVar6);
              puVar23 = puVar22 + 1;
              if ((local_80 & 1) == 0) {
                psVar18[1] = psVar18[1] + -1;
              }
              else {
                uVar2 = puVar20[4];
                uVar14 = puVar20[5];
                uVar3 = *puVar20;
                uVar4 = puVar20[2];
                psVar18[3] = psVar18[3] + -1;
                if (((uVar14 - psVar18[4] | psVar18[5] - uVar2 | psVar18[2] - uVar3 |
                     uVar4 - *psVar18) & 0x8000) == 0) {
                  FUN_00720c80(local_60);
                }
              }
              local_80 = (uint)*(ushort *)(puVar22 + 2);
              puVar22 = puVar23;
            } while (local_80 < local_28);
          }
          uVar14 = (ushort)uVar16;
          uVar2 = *(ushort *)(puVar23 + 1);
          while (local_28 == uVar2) {
            uVar14 = (ushort)uVar16;
            if (uVar11 <= *(ushort *)((int)puVar23 + 6)) break;
            *puVar23 = puVar23[1];
            psVar18 = (short *)((uint)*(ushort *)((int)puVar23 + 6) * 0x10 + 2 + iVar6);
            *psVar18 = *psVar18 + -1;
            uVar16 = uVar16 + 1;
            uVar14 = (ushort)uVar16;
            uVar2 = *(ushort *)(puVar23 + 2);
            puVar23 = puVar23 + 1;
          }
          puVar20[1] = uVar14;
          *(undefined2 *)((int)puVar23 + 2) = local_88;
          *(undefined2 *)puVar23 = (undefined2)local_28;
        }
      }
      fVar9 = local_60[2];
    }
    local_7c = local_7c + 1;
    if (2 < local_7c) {
      if (-1 < (int)fVar9) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_60[0],(int)fVar9 * 8,0x18);
      }
      return;
    }
  } while( true );
}

