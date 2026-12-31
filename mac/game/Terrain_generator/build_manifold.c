// Terrain_generator::build_manifold()  macOS 0x10097b776

void FUN_10097b776(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  long *plVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  ulong *puVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  long lVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  uint local_1d8;
  int local_1d4 [8];
  undefined4 local_1b4;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_174;
  undefined8 local_16c;
  undefined8 local_150;
  long local_148;
  ulong local_140;
  long *local_138;
  int *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  ulong local_100;
  long local_f8;
  uint local_ec;
  int *local_e8;
  ulong local_e0;
  long *local_d8;
  long local_d0;
  long local_c8;
  float local_bc;
  ulong local_b8;
  ulong local_b0;
  long local_a8;
  long *local_a0;
  float local_98 [2];
  ulong local_90;
  float local_88;
  undefined8 local_84;
  int local_78 [2];
  int local_70 [14];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_1 + 0xfb8870) = *(undefined8 *)(param_1 + 0xfb8868);
  *(undefined8 *)(param_1 + 0xfb8888) = *(undefined8 *)(param_1 + 0xfb8880);
  plVar12 = operator_new(0x90);
  plVar12[0xd] = 0;
  *(undefined4 *)(plVar12 + 0xe) = 0;
  plVar12[0xf] = 0;
  *(undefined4 *)(plVar12 + 0x10) = 0;
  *(undefined4 *)(plVar12 + 0x11) = 0;
  plVar12[0xb] = 0;
  plVar12[10] = 0;
  plVar12[9] = 0;
  plVar12[8] = 0;
  plVar12[7] = 0;
  plVar12[6] = 0;
  plVar12[5] = 0;
  plVar12[4] = 0;
  plVar12[3] = 0;
  plVar12[2] = 0;
  plVar12[1] = 0;
  *plVar12 = 0;
  local_d8 = operator_new(0x28);
  uVar7 = *(undefined4 *)(param_1 + 0xf9321c);
  uVar8 = *(undefined4 *)(param_1 + 0xf93220);
  uVar9 = *(undefined4 *)(param_1 + 0xf93224);
  uVar10 = *(undefined4 *)(param_1 + 0xf93228);
  uVar4 = *(undefined4 *)(param_1 + 0xf921b0);
  piVar13 = (int *)(param_1 + 0xb60);
  *local_d8 = 0;
  *(undefined4 *)(local_d8 + 1) = uVar7;
  *(undefined4 *)((long)local_d8 + 0xc) = uVar8;
  *(undefined4 *)(local_d8 + 2) = uVar9;
  *(undefined4 *)((long)local_d8 + 0x14) = uVar10;
  *(undefined4 *)(local_d8 + 4) = uVar4;
  FUN_10097c414(local_d8,piVar13);
  uVar26 = *(uint *)(param_1 + 0xb60);
  uVar28 = (ulong)uVar26;
  iVar27 = *(int *)(param_1 + 0xb64);
  if (-1 < iVar27) {
    puVar22 = (undefined4 *)(param_1 + 0xb84);
    lVar29 = 0;
    do {
      if (-1 < (int)uVar28) {
        lVar18 = *local_d8;
        lVar20 = -1;
        puVar21 = puVar22;
        do {
          *puVar21 = 0xffffffff;
          *(undefined4 *)(*(long *)(lVar18 + 8 + lVar20 * 8) + lVar29 * 0x10) = puVar21[-3];
          uVar28 = (ulong)*piVar13;
          lVar20 = lVar20 + 1;
          puVar21 = puVar21 + 0x2447;
        } while (lVar20 < (long)uVar28);
        iVar27 = *(int *)(param_1 + 0xb64);
      }
      uVar26 = (uint)uVar28;
      puVar22 = puVar22 + 0x25;
      bVar6 = lVar29 < iVar27;
      lVar29 = lVar29 + 1;
    } while (bVar6);
  }
  iVar15 = (iVar27 * 2 + 2) * (uVar26 + 1);
  local_138 = plVar12 + 3;
  local_130 = piVar13;
  local_a0 = plVar12;
  FUN_10097c4e2(local_138,(long)iVar15,iVar27 + 2,iVar15);
  plVar12 = local_a0;
  FUN_10097c5ee(local_a0,(long)(int)((uVar26 + 2) * (iVar27 + 2)));
  iVar27 = *(int *)(param_1 + 0xb64);
  if (0 < iVar27) {
    local_148 = param_1 + 0xfb8868;
    local_c8 = param_1 + 0xfb8880;
    uVar28 = (ulong)*(uint *)(param_1 + 0xb60);
    local_a8 = param_1 + 0xbf0;
    local_f8 = 0;
    do {
      lVar29 = local_f8 + 1;
      if (0 < (int)uVar28) {
        uVar25 = 0;
        local_d0 = local_f8;
        do {
          local_f8 = lVar29;
          piVar13 = (int *)0x0;
          puVar23 = &local_90;
          lVar29 = 0;
          local_e0 = uVar25;
          do {
            piVar19 = (int *)((long)local_70 + lVar29 + 8);
            local_e8 = piVar13;
            FUN_10097c6f4(param_1,local_e0,local_d0,piVar13,(long)local_78 + lVar29,
                          (long)local_70 + lVar29,piVar19);
            uVar25 = local_e0;
            lVar18 = param_1 + 0xb70 + (long)*(int *)((long)local_78 + lVar29) * 0x911c;
            lVar20 = (long)*(int *)((long)local_78 + lVar29 + 4) * 0x94;
            fVar36 = *(float *)(lVar20 + lVar18);
            uVar2 = *(undefined8 *)(lVar20 + 4 + lVar18);
            lVar18 = param_1 + 0xb70 + (long)*(int *)((long)local_70 + lVar29) * 0x911c;
            lVar16 = (long)*(int *)((long)local_70 + lVar29 + 4) * 0x94;
            uVar3 = *(undefined8 *)(lVar16 + 4 + lVar18);
            lVar20 = param_1 + 0xb70 + (long)*piVar19 * 0x911c;
            lVar17 = (long)*(int *)((long)local_70 + lVar29 + 0xc) * 0x94;
            fVar30 = *(float *)(lVar16 + lVar18) - fVar36;
            fVar34 = (float)uVar2;
            fVar31 = (float)uVar3 - fVar34;
            fVar35 = (float)((ulong)uVar2 >> 0x20);
            fVar33 = (float)((ulong)uVar3 >> 0x20) - fVar35;
            fVar34 = *(float *)(lVar17 + 4 + lVar20) - fVar34;
            fVar35 = *(float *)(lVar17 + 8 + lVar20) - fVar35;
            fVar36 = *(float *)(lVar17 + lVar20) - fVar36;
            fVar32 = fVar31 * fVar35 - fVar34 * fVar33;
            fVar33 = fVar33 * fVar36 - fVar35 * fVar30;
            fVar36 = fVar30 * fVar34 - fVar36 * fVar31;
            fVar31 = SQRT(fVar36 * fVar36 + fVar33 * fVar33 + fVar32 * fVar32);
            fVar30 = 0.0;
            uVar28 = 0x3f80000000000000;
            if (1e-10 < fVar31) {
              fVar31 = 1.0 / fVar31;
              uVar28 = CONCAT44(fVar31 * fVar33,fVar31 * fVar32);
              fVar30 = fVar36 * fVar31;
            }
            puVar23[-1] = uVar28;
            *puVar23 = (ulong)(uint)fVar30;
            lVar29 = lVar29 + 0x20;
            puVar23 = puVar23 + 2;
            piVar13 = (int *)(ulong)((int)local_e8 + 1);
          } while (lVar29 != 0x40);
          if ((float)((ulong)local_84 >> 0x20) * (float)((ulong)stack0xffffffffffffff6c >> 0x20) +
              local_98[0] * local_88 + (float)local_84 * (float)stack0xffffffffffffff6c <= 0.999) {
            piVar13 = local_78;
            uVar28 = 0;
            do {
              FUN_10097c6f4(param_1,uVar25 & 0xffffffff,local_d0,uVar28 & 0xffffffff,piVar13,
                            piVar13 + 2,piVar13 + 4);
              uVar28 = uVar28 + 1;
              piVar13 = piVar13 + 8;
            } while (uVar28 != 2);
            lVar29 = *(long *)(*local_d8 + uVar25 * 8);
            lVar18 = local_d0 * 0x10;
            uVar26 = *(uint *)(lVar29 + 4 + lVar18);
            *(uint *)(lVar29 + 4 + lVar18) = uVar26 | 1;
            local_ec = 3;
            uVar11 = 2;
            if (*(int *)(local_d0 * 0x70 + 0x8e51e4 + uVar25 * 28000 + param_1) != 0) {
              *(uint *)(lVar29 + 4 + lVar18) = uVar26 | 3;
            }
          }
          else {
            local_78[0] = (int)local_e0;
            local_78[1] = (int)local_d0;
            local_70[0] = local_78[0] + 1;
            local_70[1] = (int)local_d0;
            local_70[2] = local_78[0] + 1;
            local_70[3] = (int)local_f8;
            local_70[4] = local_78[0];
            local_70[5] = (int)local_f8;
            local_ec = 4;
            uVar11 = 1;
          }
          local_b8 = (ulong)local_ec;
          local_100 = (ulong)uVar11;
          uVar28 = 0;
          plVar12 = local_a0;
          do {
            local_140 = plVar12[4] - plVar12[3];
            local_16c = 0;
            local_150 = 0;
            local_174 = 0x3f800000;
            local_190 = 0xffffffffffffffff;
            local_188 = 0xffffffff;
            local_1b4 = 0;
            fVar36 = 0.0;
            uVar24 = 0;
            lVar29 = local_a8;
            uVar25 = local_b8;
            local_1d8 = local_ec;
            local_b0 = uVar28;
            do {
              iVar27 = local_78[uVar28 * 8 + uVar24 * 2];
              iVar15 = local_78[uVar28 * 8 + uVar24 * 2 + 1];
              lVar18 = (long)iVar27 * 0x911c + param_1;
              lVar20 = (long)iVar15 * 0x94;
              piVar13 = (int *)(lVar20 + 0xb84 + lVar18);
              if (*piVar13 == -1) {
                puVar5 = (undefined8 *)local_a0[1];
                *piVar13 = (int)((ulong)((long)puVar5 - *local_a0) >> 2) * 0x38e38e39;
                local_128 = *(undefined8 *)(lVar20 + 0xb70 + lVar18);
                local_120 = *(undefined8 *)(lVar20 + 0xb78 + lVar18);
                local_108 = 0x3f800000;
                local_e8 = piVar13;
                if ((undefined8 *)local_a0[2] == puVar5) {
                  local_bc = fVar36;
                  FUN_10097c762(local_a0,&local_128);
                  lVar29 = local_a8;
                  uVar25 = local_b8;
                  fVar36 = local_bc;
                }
                else {
                  *(undefined4 *)(puVar5 + 4) = 0x3f800000;
                  puVar5[3] = local_110;
                  puVar5[2] = local_118;
                  puVar5[1] = local_120;
                  *puVar5 = local_128;
                  local_a0[1] = local_a0[1] + 0x24;
                }
                puVar5 = *(undefined8 **)(param_1 + 0xfb8870);
                if (puVar5 == *(undefined8 **)(param_1 + 0xfb8878)) {
                  local_bc = fVar36;
                  FUN_100968122(local_148,&local_128);
                  piVar13 = local_e8;
                  uVar28 = local_b0;
                  lVar29 = local_a8;
                  uVar25 = local_b8;
                  fVar36 = local_bc;
                }
                else {
                  puVar5[1] = local_120;
                  *puVar5 = local_128;
                  *(long *)(param_1 + 0xfb8870) = *(long *)(param_1 + 0xfb8870) + 0x10;
                  piVar13 = local_e8;
                  uVar28 = local_b0;
                }
              }
              pfVar14 = (float *)(lVar29 + ((long)iVar15 * 0x25 + (long)iVar27 * 0x2447) * 4);
              lVar18 = 0x2cc;
              fVar30 = 1.0;
              do {
                lVar20 = (long)*(int *)(param_1 + lVar18 * 4);
                if ((-1 < lVar20) && ((*(byte *)(&DAT_1037df07c + lVar20 * 0x30) & 2) != 0)) {
                  fVar36 = fVar36 + *pfVar14 * fVar30;
                }
                fVar30 = fVar30 * (1.0 - *pfVar14);
                lVar18 = lVar18 + -0x30;
                pfVar14 = pfVar14 + -1;
              } while (lVar18 != -4);
              local_1d4[uVar24] = *piVar13;
              plVar12 = local_a0;
              uVar24 = uVar24 + 1;
            } while (uVar24 < uVar25);
            uVar26 = 0x10;
            if (1.5 < fVar36) {
              uVar26 = 0x4010;
            }
            local_174 = CONCAT44(local_174._4_4_ | uVar26,(undefined4)local_174);
            if ((void *)local_a0[4] == (void *)local_a0[5]) {
              FUN_10097c8fa(local_138,&local_1d8);
            }
            else {
              _memcpy((void *)local_a0[4],&local_1d8,0x90);
              plVar1 = plVar12 + 4;
              *plVar1 = *plVar1 + 0x90;
            }
            lVar29 = local_d0;
            uVar25 = local_e0;
            uVar28 = local_140;
            piVar13 = *(int **)(param_1 + 0xfb8888);
            piVar19 = *(int **)(param_1 + 0xfb8890);
            if (piVar13 == piVar19) {
              FUN_1008e56ae(local_c8,local_1d4);
              piVar13 = *(int **)(param_1 + 0xfb8888);
              piVar19 = *(int **)(param_1 + 0xfb8890);
              plVar12 = local_a0;
            }
            else {
              *piVar13 = local_1d4[0];
              piVar13 = piVar13 + 1;
              *(int **)(param_1 + 0xfb8888) = piVar13;
            }
            if (piVar13 == piVar19) {
              FUN_1008e56ae(local_c8,local_1d4 + 1);
              piVar13 = *(int **)(param_1 + 0xfb8888);
              piVar19 = *(int **)(param_1 + 0xfb8890);
              plVar12 = local_a0;
            }
            else {
              *piVar13 = local_1d4[1];
              piVar13 = piVar13 + 1;
              *(int **)(param_1 + 0xfb8888) = piVar13;
            }
            if (piVar13 == piVar19) {
              FUN_1008e56ae(local_c8,local_1d4 + 2);
              plVar12 = local_a0;
            }
            else {
              *piVar13 = local_1d4[2];
              *(int **)(param_1 + 0xfb8888) = piVar13 + 1;
            }
            iVar27 = (int)(uVar28 >> 4) * 0x38e38e39;
            if (local_1d8 == 4) {
              piVar13 = *(int **)(param_1 + 0xfb8888);
              piVar19 = *(int **)(param_1 + 0xfb8890);
              if (piVar13 == piVar19) {
                FUN_1008e56ae(local_c8,local_1d4);
                piVar13 = *(int **)(param_1 + 0xfb8888);
                piVar19 = *(int **)(param_1 + 0xfb8890);
                plVar12 = local_a0;
              }
              else {
                *piVar13 = local_1d4[0];
                piVar13 = piVar13 + 1;
                *(int **)(param_1 + 0xfb8888) = piVar13;
              }
              if (piVar13 == piVar19) {
                FUN_1008e56ae(local_c8,local_1d4 + 2);
                piVar13 = *(int **)(param_1 + 0xfb8888);
                piVar19 = *(int **)(param_1 + 0xfb8890);
                plVar12 = local_a0;
              }
              else {
                *piVar13 = local_1d4[2];
                piVar13 = piVar13 + 1;
                *(int **)(param_1 + 0xfb8888) = piVar13;
              }
              if (piVar13 == piVar19) {
                FUN_1008e56ae(local_c8,local_1d4 + 3);
                plVar12 = local_a0;
              }
              else {
                *piVar13 = local_1d4[3];
                *(int **)(param_1 + 0xfb8888) = piVar13 + 1;
              }
            }
            lVar18 = *(long *)(*local_d8 + uVar25 * 8);
            *(int *)(lVar18 + lVar29 * 0x10 + 8 + local_b0 * 4) = iVar27;
            if ((int)local_100 == 1) {
              *(int *)(lVar18 + 0xc + lVar29 * 0x10) = iVar27;
            }
            uVar28 = local_b0 + 1;
          } while (uVar28 < local_100);
          uVar25 = uVar25 + 1;
          uVar28 = (ulong)*local_130;
          lVar29 = local_f8;
        } while ((long)uVar25 < (long)uVar28);
        iVar27 = *(int *)(param_1 + 0xb64);
      }
      local_f8 = lVar29;
    } while (local_f8 < iVar27);
  }
  FUN_10097ca80(plVar12);
  FUN_10097d39e(plVar12);
  FUN_10097d424(*(undefined8 *)(param_1 + 0xf921a8),plVar12);
  FUN_10097d826(*(undefined8 *)(param_1 + 0xf921a8),local_d8);
  FUN_10097d864(*(undefined8 *)(param_1 + 0xf921a8),DAT_102822d78);
  *(long **)(param_1 + 0xfb8860) = plVar12;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

