// hkpTreeBroadPhase::optimize(float, int)  macOS 0x100788a70

void FUN_100788a70(float param_1,long param_2,int param_3)

{
  long *plVar1;
  ushort *puVar2;
  uint *puVar3;
  long *plVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined4 uVar14;
  uint uVar15;
  ushort uVar16;
  ushort uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long *plVar27;
  ushort *puVar28;
  float *pfVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  ushort local_8c [2];
  long local_88;
  undefined4 local_80;
  long local_78;
  undefined4 local_70;
  long local_68;
  undefined4 local_60;
  long local_58;
  long lStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0.0 < param_1) {
    lVar18 = 1;
    do {
      uVar21 = *(uint *)(param_2 + 0x3c + lVar18 * 0x28);
      if (uVar21 != 0) {
        iVar33 = (int)((float)uVar21 * param_1 + 0.5);
        if (iVar33 < 1) {
          iVar33 = 1;
        }
        if ((0 < iVar33) &&
           (uVar24 = (ulong)*(ushort *)(param_2 + 0x44 + lVar18 * 0x28), uVar24 != 0)) {
          plVar1 = (long *)(param_2 + 0x28 + lVar18 * 0x28);
          lVar19 = *plVar1;
          if (*(short *)(lVar19 + 0x1c + uVar24 * 0x20) != 0) {
            puVar2 = (ushort *)(param_2 + 0x44 + lVar18 * 0x28);
            puVar3 = (uint *)(param_2 + 0x40 + lVar18 * 0x28);
            puVar28 = (ushort *)(param_2 + 0x38 + lVar18 * 0x28);
            do {
              uVar21 = *puVar3;
              *puVar3 = uVar21 + 1;
              do {
                uVar17 = *(ushort *)(uVar24 * 0x20 + lVar19 + 0x1c + (ulong)(uVar21 & 1) * 2);
                uVar24 = (ulong)uVar17;
                uVar21 = uVar21 << 0x1f | uVar21 >> 1;
                lVar32 = uVar24 * 0x20;
              } while (*(short *)(lVar19 + 0x1c + lVar32) != 0);
              local_48 = *(undefined4 *)(lVar19 + 0x10 + lVar32);
              local_44 = *(undefined4 *)(lVar19 + 0x14 + lVar32);
              local_40 = *(undefined4 *)(lVar19 + 0x18 + lVar32);
              local_3c = 0;
              local_58 = *(long *)(lVar19 + lVar32);
              lStack_50 = ((long *)(lVar19 + lVar32))[1];
              uVar16 = FUN_100792520(plVar1,uVar24,&local_58);
              if (uVar16 == 0) {
                uVar24 = 0;
              }
              else {
                iVar22 = -3;
                do {
                  uVar24 = (ulong)uVar16;
                  iVar22 = iVar22 + 1;
                  if (iVar22 == 0) break;
                  uVar16 = *(ushort *)(*plVar1 + 0xc + uVar24 * 0x20);
                } while (uVar16 != 0);
              }
              lVar19 = *plVar1;
              if ((short)uVar24 == 0) {
                *puVar2 = uVar17;
                *(undefined4 *)(lVar19 + 0xc + lVar32) = 0x3f000000;
              }
              else {
                fVar38 = *(float *)(lVar19 + 0x10 + lVar32);
                fVar42 = *(float *)(lVar19 + 0x14 + lVar32);
                fVar6 = *(float *)(lVar19 + 0x18 + lVar32);
                fVar47 = *(float *)(lVar19 + lVar32);
                fVar48 = *(float *)(lVar19 + 4 + lVar32);
                fVar35 = *(float *)(lVar19 + 8 + lVar32);
                uVar16 = *puVar28;
                if (uVar16 == 0) {
                  iVar22 = FUN_100792740(plVar1,1);
                  if (iVar22 != 0) goto LAB_100788ffa;
                  uVar16 = *puVar28;
                  lVar19 = *plVar1;
                }
                lVar31 = (ulong)uVar16 * 0x20;
                *puVar28 = *(ushort *)(lVar19 + lVar31);
                pfVar29 = (float *)(lVar19 + uVar24 * 0x20);
                uVar11 = *(ushort *)(lVar19 + 0x1c + uVar24 * 0x20);
                if (uVar11 != 0) {
                  lVar20 = lVar19;
                  while( true ) {
                    lVar26 = (ulong)uVar11 * 0x20;
                    local_58 = lVar20 + lVar26;
                    lVar25 = (ulong)*(ushort *)((long)pfVar29 + 0x1e) * 0x20;
                    lStack_50 = lVar20 + lVar25;
                    fVar34 = fVar47;
                    if (*pfVar29 <= fVar47) {
                      fVar34 = *pfVar29;
                    }
                    fVar49 = fVar48;
                    if (pfVar29[1] <= fVar48) {
                      fVar49 = pfVar29[1];
                    }
                    fVar50 = fVar35;
                    if (pfVar29[2] <= fVar35) {
                      fVar50 = pfVar29[2];
                    }
                    fVar36 = fVar38;
                    if (fVar38 <= pfVar29[4]) {
                      fVar36 = pfVar29[4];
                    }
                    fVar40 = fVar42;
                    if (fVar42 <= pfVar29[5]) {
                      fVar40 = pfVar29[5];
                    }
                    fVar44 = fVar6;
                    if (fVar6 <= pfVar29[6]) {
                      fVar44 = pfVar29[6];
                    }
                    *pfVar29 = fVar34;
                    pfVar29[1] = fVar49;
                    pfVar29[2] = fVar50;
                    pfVar29[4] = fVar36;
                    pfVar29[5] = fVar40;
                    pfVar29[6] = fVar44;
                    fVar34 = *(float *)(lVar20 + 0x10 + lVar25);
                    fVar49 = *(float *)(lVar20 + 0x10 + lVar26);
                    fVar50 = *(float *)(lVar20 + 4 + lVar25);
                    fVar36 = *(float *)(lVar20 + 4 + lVar26);
                    fVar40 = *(float *)(lVar20 + 0x14 + lVar25);
                    fVar44 = *(float *)(lVar20 + 0x14 + lVar26);
                    fVar7 = *(float *)(lVar20 + 0x18 + lVar25);
                    fVar8 = *(float *)(lVar20 + 0x18 + lVar26);
                    fVar9 = *(float *)(lVar20 + 8 + lVar25);
                    fVar10 = *(float *)(lVar20 + 8 + lVar26);
                    fVar37 = (fVar49 + *(float *)(lVar20 + lVar26)) - (fVar38 + fVar47);
                    fVar39 = (fVar34 + *(float *)(lVar20 + lVar25)) - (fVar38 + fVar47);
                    fVar41 = (fVar44 + fVar36) - (fVar42 + fVar48);
                    fVar43 = (fVar40 + fVar50) - (fVar42 + fVar48);
                    fVar45 = (fVar8 + fVar10) - (fVar6 + fVar35);
                    fVar46 = (fVar7 + fVar9) - (fVar6 + fVar35);
                    pfVar29 = *(float **)
                               ((ulong)(((fVar40 - fVar50) + (fVar42 - fVar48) +
                                         (fVar34 - *(float *)(lVar20 + lVar25)) + (fVar38 - fVar47)
                                        + (fVar7 - fVar9) + (fVar6 - fVar35)) *
                                        (fVar46 * fVar46 + fVar43 * fVar43 + fVar39 * fVar39) <
                                       ((fVar44 - fVar36) + (fVar42 - fVar48) +
                                        (fVar49 - *(float *)(lVar20 + lVar26)) + (fVar38 - fVar47) +
                                       (fVar8 - fVar10) + (fVar6 - fVar35)) *
                                       (fVar45 * fVar45 + fVar41 * fVar41 + fVar37 * fVar37)) << 3 |
                               (ulong)&local_58);
                    uVar11 = *(ushort *)(pfVar29 + 7);
                    if (uVar11 == 0) break;
                    lVar20 = *plVar1;
                  }
                }
                if (SUB42(pfVar29[3],0) == 0) {
                  *puVar2 = uVar16;
                }
                else {
                  lVar20 = *plVar1;
                  lVar25 = (ulong)((uint)pfVar29[3] & 0xffff) * 0x20;
                  *(ushort *)
                   (lVar20 + lVar25 + 0x1c +
                   (ulong)((uint)*(ushort *)(lVar20 + 0x1e + lVar25) ==
                          ((uint)((int)pfVar29 - (int)lVar20) >> 5 & 0xffff)) * 2) = uVar16;
                }
                *(uint *)(lVar19 + 0xc + lVar31) = *(ushort *)(pfVar29 + 3) | 0x3f000000;
                *(short *)(lVar19 + 0x1c + lVar31) =
                     (short)((uint)((int)pfVar29 - (int)*plVar1) >> 5);
                *(ushort *)(lVar19 + 0x1e + lVar31) = uVar17;
                pfVar29[3] = (float)(uVar16 | 0x3f000000);
                *(uint *)(*plVar1 + 0xc + lVar32) = uVar16 | 0x3f000000;
                fVar34 = *pfVar29;
                if (fVar47 <= *pfVar29) {
                  fVar34 = fVar47;
                }
                fVar47 = pfVar29[1];
                if (fVar48 <= pfVar29[1]) {
                  fVar47 = fVar48;
                }
                fVar48 = pfVar29[2];
                if (fVar35 <= pfVar29[2]) {
                  fVar48 = fVar35;
                }
                fVar35 = pfVar29[4];
                if (pfVar29[4] <= fVar38) {
                  fVar35 = fVar38;
                }
                fVar38 = pfVar29[5];
                if (pfVar29[5] <= fVar42) {
                  fVar38 = fVar42;
                }
                fVar42 = pfVar29[6];
                if (pfVar29[6] <= fVar6) {
                  fVar42 = fVar6;
                }
                *(float *)(lVar19 + lVar31) = fVar34;
                *(float *)(lVar19 + 4 + lVar31) = fVar47;
                *(float *)(lVar19 + 8 + lVar31) = fVar48;
                *(float *)(lVar19 + 0x10 + lVar31) = fVar35;
                *(float *)(lVar19 + 0x14 + lVar31) = fVar38;
                *(float *)(lVar19 + 0x18 + lVar31) = fVar42;
              }
LAB_100788ffa:
              iVar33 = iVar33 + -1;
              if (iVar33 == 0) break;
              uVar24 = (ulong)*puVar2;
              lVar19 = *plVar1;
            } while( true );
          }
        }
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 5);
  }
  if (0 < param_3) {
    lVar18 = 1;
    do {
      if (*(int *)(param_2 + 0x3c + lVar18 * 0x28) != 0) {
        lVar19 = *(long *)(param_2 + 0x118 + (ulong)((int)lVar18 == 4) * 0x10);
        plVar1 = (long *)(param_2 + 0x28 + lVar18 * 0x28);
        puVar3 = (uint *)(param_2 + 0x48 + lVar18 * 0x28);
        puVar2 = (ushort *)(param_2 + 0x44 + lVar18 * 0x28);
        iVar33 = 0;
        do {
          uVar21 = *puVar3;
          *puVar3 = uVar21 + 1;
          uVar24 = (ulong)*puVar2;
          if (uVar24 != 0) {
            lVar32 = *plVar1;
            lVar31 = uVar24 * 0x20;
            uVar17 = *(ushort *)(lVar32 + 0x1c + lVar31);
            if (uVar17 != 0) {
              puVar28 = (ushort *)(lVar32 + 0x1c + lVar31);
              plVar27 = (long *)(lVar32 + lVar31);
              iVar22 = -0x10000;
              do {
                uVar23 = (uint)uVar24;
                iVar22 = iVar22 + 1;
                if (iVar22 == 0) break;
                local_8c[0] = uVar17;
                local_8c[0] = puVar28[1];
                local_8c[1] = local_8c[0];
                if (local_8c[0] < uVar17) {
                  local_8c[1] = uVar17;
                  *puVar28 = local_8c[0];
                  puVar28[1] = uVar17;
                  uVar16 = uVar17;
                  uVar17 = local_8c[0];
                }
                else {
                  uVar16 = local_8c[0];
                }
                if (uVar17 < uVar23) {
                  lVar32 = *plVar1;
                  lVar25 = (ulong)uVar17 * 0x20;
                  plVar5 = (long *)(lVar32 + lVar25);
                  uVar14 = *(undefined4 *)(lVar32 + 8 + lVar25);
                  lStack_50 = CONCAT44(lStack_50._4_4_,uVar14);
                  local_58 = *(long *)(lVar32 + lVar25);
                  plVar4 = (long *)(lVar32 + 0x10 + lVar25);
                  local_60 = *(undefined4 *)(lVar32 + 0x18 + lVar25);
                  local_68 = *(long *)(lVar32 + 0x10 + lVar25);
                  uVar11 = *(ushort *)(lVar32 + 0x1c + lVar25);
                  uVar12 = *(ushort *)(lVar32 + 0x1e + lVar25);
                  lVar31 = plVar27[1];
                  local_70 = (int)lVar31;
                  local_78 = *plVar27;
                  uVar15 = *(uint *)((long)plVar27 + 0xc);
                  lVar20 = plVar27[3];
                  local_80 = (int)lVar20;
                  local_88 = plVar27[2];
                  uVar13 = *(ushort *)((long)plVar27 + 0x1e);
                  if ((ulong)uVar11 == 0) {
                    lVar26 = (ulong)uVar12 * 0x10;
                    *(uint *)(lVar19 + 8 + lVar26) =
                         *(uint *)(lVar19 + 8 + lVar26) & 0xffe00000 | uVar23;
                  }
                  else {
                    *(uint *)(lVar32 + 0xc + (ulong)uVar11 * 0x20) = uVar23 + 0x3f000000;
                    *(uint *)(*plVar1 + 0xc + (ulong)uVar12 * 0x20) = uVar23 + 0x3f000000;
                  }
                  uVar30 = uVar17 | 0x3f000000;
                  if ((short)uVar15 == 0) {
                    *puVar2 = uVar17;
                  }
                  else {
                    lVar26 = (ulong)(uVar15 & 0xffff) * 0x20;
                    *(ushort *)
                     (*plVar1 + lVar26 + 0x1c +
                     (ulong)(*(ushort *)(*plVar1 + 0x1e + lVar26) == uVar23) * 2) = uVar17;
                  }
                  *(uint *)(*plVar1 + 0xc + (ulong)uVar13 * 0x20) = uVar30;
                  *(undefined4 *)(plVar27 + 1) = uVar14;
                  *plVar27 = local_58;
                  *(uint *)((long)plVar27 + 0xc) = uVar30;
                  *(undefined4 *)(plVar27 + 3) = local_60;
                  plVar27[2] = local_68;
                  *(ushort *)((long)plVar27 + 0x1c) = uVar11;
                  *(ushort *)((long)plVar27 + 0x1e) = uVar12;
                  *(int *)(plVar5 + 1) = (int)lVar31;
                  *plVar5 = local_78;
                  *(uint *)(lVar32 + 0xc + lVar25) = uVar15;
                  *(int *)(plVar4 + 1) = (int)lVar20;
                  *plVar4 = local_88;
                  *(ushort *)(lVar32 + 0x1c + lVar25) = (ushort)uVar24;
                  *(ushort *)((long)plVar4 + 0xe) = uVar13;
                  local_8c[0] = (ushort)uVar24;
                  plVar27 = plVar5;
                }
                else {
                  uVar23 = (uint)uVar17;
                  local_8c[0] = uVar17;
                }
                local_8c[1] = uVar16;
                if (uVar16 < uVar23) {
                  local_8c[0] = uVar16;
                  local_8c[1] = (ushort)uVar23;
                  *(ushort *)((long)plVar27 + 0x1c) = uVar16;
                  *(ushort *)((long)plVar27 + 0x1e) = (ushort)uVar23;
                }
                uVar24 = (ulong)local_8c[uVar21 & 1];
                lVar32 = *plVar1;
                lVar31 = uVar24 * 0x20;
                plVar27 = (long *)(lVar32 + lVar31);
                uVar21 = uVar21 >> 1;
                puVar28 = (ushort *)(lVar32 + 0x1c + lVar31);
                uVar17 = *(ushort *)(lVar32 + 0x1c + lVar31);
              } while (uVar17 != 0);
            }
          }
          iVar33 = iVar33 + 1;
        } while (iVar33 != param_3);
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 5);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

