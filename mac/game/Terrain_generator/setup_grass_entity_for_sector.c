// Terrain_generator::setup_grass_entity_for_sector(int, int)  macOS 0x100975f40

void FUN_100975f40(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  undefined8 uVar27;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 local_90;
  ulong local_88;
  undefined8 local_80;
  ulong local_78;
  undefined8 local_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 *local_48;
  long local_40;
  long local_38;
  
  if (0 < DAT_1037dd9d8) {
    uVar8 = (ulong)DAT_1037dd9d4;
    local_38 = 0;
    iVar20 = DAT_1037dd9d8;
    local_48 = param_1;
    do {
      if (0 < (int)uVar8) {
        local_50 = (long)(int)local_38;
        lVar21 = 0;
        do {
          lVar5 = lVar21 * 3;
          if ((*(int *)(&DAT_1037be1d0 + local_38 * 4 + lVar21 * 0xc0) == 0) &&
             (uVar27 = *(undefined8 *)(&DAT_102826728 + lVar21 * 0x270 + local_38 * 0xd + 0x3e67b2),
             fVar24 = (float)uVar27 - (float)param_1[6],
             fVar28 = (float)((ulong)uVar27 >> 0x20) - (float)((ulong)param_1[6] >> 0x20),
             fVar30 = (float)(&DAT_102826728)[lVar21 * 0x270 + local_38 * 0xd + 0x3e67b6] + 40.0,
             uVar8 = (ulong)(uint)fVar30, SQRT(fVar28 * fVar28 + fVar24 * fVar24) < fVar30)) {
            iVar20 = (int)lVar21;
            *(undefined4 *)(&DAT_1037be1d0 + local_50 * 4 + (long)iVar20 * 0xc0) = 1;
            local_40 = lVar5;
            if (DAT_1037b9110 < 1) {
              iVar22 = 0;
              iVar19 = 0;
              iVar23 = 0;
            }
            else {
              iVar23 = 0;
              iVar19 = 0;
              iVar22 = 0;
              iVar14 = 0;
              do {
                piVar4 = (int *)FUN_100948e84(&DAT_1037b9110,iVar14);
                iVar11 = (int)((float)piVar4[0x11] / 20.0);
                iVar9 = 0;
                if ((-1 < iVar11) && (iVar9 = DAT_1037dd9d4 - 1, iVar11 < (int)DAT_1037dd9d4)) {
                  iVar9 = iVar11;
                }
                iVar11 = (int)((float)piVar4[0x12] / 20.0);
                if (iVar11 < 0) {
                  iVar12 = 0;
                }
                else {
                  iVar12 = DAT_1037dd9d8 + -1;
                  if (iVar11 < DAT_1037dd9d8) {
                    iVar12 = iVar11;
                  }
                }
                if ((iVar9 == iVar20) && (iVar12 == (int)local_38)) {
                  lVar5 = **(long **)(*(long *)(*(long *)(DAT_102826718 + 0xb0 +
                                                         (long)*piVar4 * 0xb8) + 0x98 +
                                               (long)piVar4[0x19] * 0xd0) + 0x48);
                  lVar6 = lVar5;
                  if (*(char *)(lVar5 + 0x231) == '\0') {
                    do {
                      lVar6 = *(long *)(lVar6 + 0xb0);
                    } while (*(char *)(lVar6 + 0x231) == '\0');
                  }
                  lVar15 = lVar5;
                  if (*(char *)(lVar5 + 0x231) == '\0') {
                    do {
                      lVar15 = *(long *)(lVar15 + 0xb0);
                    } while (*(char *)(lVar15 + 0x231) == '\0');
                  }
                  for (; *(char *)(lVar5 + 0x230) == '\0'; lVar5 = *(long *)(lVar5 + 0xb0)) {
                  }
                  iVar23 = iVar23 + (int)((ulong)(*(long *)(lVar6 + 0x1c0) -
                                                 *(long *)(lVar6 + 0x1b8)) >> 3) * 0x38e38e39;
                  iVar19 = iVar19 + (int)((ulong)(*(long *)(lVar15 + 0x1f0) -
                                                 *(long *)(lVar15 + 0x1e8)) >> 3) * -0x55555555;
                  iVar22 = iVar22 + (int)((ulong)(*(long *)(lVar5 + 0x220) -
                                                 *(long *)(lVar5 + 0x218)) >> 1) * -0x55555555;
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < DAT_1037b9110);
            }
            plVar1 = (long *)(&DAT_1037b99d0 + local_50 * 8 + (long)iVar20 * 0x180);
            lVar5 = *plVar1;
            if (*(long **)(lVar5 + 0x128) != *(long **)(lVar5 + 0x120)) {
              lVar6 = **(long **)(lVar5 + 0x120);
              if ((ulong)((*(long *)(lVar6 + 0x1f8) - *(long *)(lVar6 + 0x1e8) >> 3) *
                         -0x5555555555555555) < (ulong)(long)iVar19) {
                FUN_100932fce(lVar6 + 0x1e8);
                lVar5 = *plVar1;
              }
              lVar5 = **(long **)(lVar5 + 0x120);
              if ((ulong)((*(long *)(lVar5 + 0x1c8) - *(long *)(lVar5 + 0x1b8) >> 3) *
                         -0x71c71c71c71c71c7) < (ulong)(long)iVar23) {
                FUN_100932ec8(lVar5 + 0x1b8);
                lVar5 = **(long **)(*plVar1 + 0x120);
              }
              if ((ulong)((*(long *)(lVar5 + 0x228) - *(long *)(lVar5 + 0x218) >> 1) *
                         -0x5555555555555555) < (ulong)(long)iVar22) {
                FUN_100932dce(lVar5 + 0x218);
              }
            }
            if (0 < DAT_1037b9110) {
              iVar19 = 0;
              do {
                piVar4 = (int *)FUN_100948e84(&DAT_1037b9110,iVar19);
                fVar24 = (float)uVar8;
                iVar23 = (int)((float)piVar4[0x11] / 20.0);
                iVar22 = 0;
                if ((-1 < iVar23) && (iVar22 = DAT_1037dd9d4 - 1, iVar23 < (int)DAT_1037dd9d4)) {
                  iVar22 = iVar23;
                }
                iVar23 = (int)((float)piVar4[0x12] / 20.0);
                if (iVar23 < 0) {
                  iVar14 = 0;
                }
                else {
                  iVar14 = DAT_1037dd9d8 + -1;
                  if (iVar23 < DAT_1037dd9d8) {
                    iVar14 = iVar23;
                  }
                }
                if (((iVar22 == iVar20) && (iVar14 == (int)local_38)) &&
                   (*(long *)(*plVar1 + 0x128) != *(long *)(*plVar1 + 0x120))) {
                  uVar27 = FUN_1009034e2(&DAT_102826728,piVar4 + 0x11,0);
                  lVar5 = DAT_102826718;
                  fVar28 = (float)piVar4[0x15];
                  fVar30 = (float)piVar4[0x16];
                  fVar35 = (float)piVar4[0x17];
                  fVar34 = (float)*(undefined8 *)(piVar4 + 5);
                  fVar36 = (float)((ulong)*(undefined8 *)(piVar4 + 5) >> 0x20);
                  fVar26 = (float)*(undefined8 *)(piVar4 + 9);
                  fVar41 = (float)((ulong)*(undefined8 *)(piVar4 + 9) >> 0x20);
                  fVar37 = fVar26 * 0.0;
                  fVar39 = fVar41 * 0.0;
                  fVar40 = (float)*(undefined8 *)(piVar4 + 0xd);
                  fVar38 = (float)((ulong)*(undefined8 *)(piVar4 + 0xd) >> 0x20);
                  fVar25 = fVar40 * 0.0;
                  fVar29 = fVar38 * 0.0;
                  fVar31 = fVar28 * fVar34 + fVar37 + fVar25;
                  fVar32 = fVar28 * fVar36 + fVar39 + fVar29;
                  fVar33 = (float)piVar4[0xb] * 0.0;
                  fVar34 = fVar34 * 0.0;
                  fVar36 = fVar36 * 0.0;
                  fVar25 = fVar30 * fVar26 + fVar34 + fVar25;
                  fVar29 = fVar30 * fVar41 + fVar36 + fVar29;
                  fVar26 = (float)piVar4[0xf] * 0.0;
                  fVar41 = fVar28 * (float)piVar4[7] + fVar33 + fVar26;
                  fVar28 = (float)piVar4[7] * 0.0;
                  fVar26 = fVar30 * (float)piVar4[0xb] + fVar28 + fVar26;
                  fVar30 = fVar35 * fVar40 + fVar34 + fVar37;
                  fVar40 = fVar35 * fVar38 + fVar36 + fVar39;
                  fVar28 = fVar28 + fVar33;
                  uVar8 = (ulong)(uint)fVar28;
                  fVar28 = fVar35 * (float)piVar4[0xf] + fVar28;
                  uVar18 = (uint)(long)((float)uVar27 * 256.0);
                  if (0xfe < uVar18) {
                    uVar18 = 0xff;
                  }
                  uVar10 = (uint)(long)((float)((ulong)uVar27 >> 0x20) * 256.0);
                  if (0xfe < uVar10) {
                    uVar10 = 0xff;
                  }
                  uVar17 = (uint)(long)(fVar24 * 256.0);
                  if (0xfe < uVar17) {
                    uVar17 = 0xff;
                  }
                  local_90 = CONCAT44(fVar32,fVar31);
                  local_80 = CONCAT44(fVar29,fVar25);
                  local_70 = CONCAT44(fVar40,fVar30);
                  local_60 = *(undefined8 *)(piVar4 + 0x11);
                  local_58 = *(undefined8 *)(piVar4 + 0x13);
                  iVar22 = *piVar4;
                  uVar16 = *(ulong *)(DAT_102826718 + 0x98 + (long)iVar22 * 0xb8);
                  if ((uVar16 & 0x200000) != 0) {
                    uVar13 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                    uVar3 = uVar13 * 0x343fd + 0x269ec3;
                    DAT_1012c4b10 = uVar3 * 0x343fd + 0x269ec3;
                    uVar8 = 0x3fc00000;
                    fVar24 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1.5 +
                             0.5;
                    fVar38 = ((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1.5 + 0.5;
                    fVar35 = (float)((uVar13 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5;
                    local_90 = CONCAT44(fVar32 * fVar24,fVar31 * fVar24);
                    fVar41 = fVar41 * fVar24;
                    local_80 = CONCAT44(fVar29 * fVar38,fVar25 * fVar38);
                    fVar26 = fVar38 * fVar26;
                    local_70 = CONCAT44(fVar40 * fVar35,fVar30 * fVar35);
                    fVar28 = fVar35 * fVar28;
                    iVar22 = *piVar4;
                    uVar16 = *(ulong *)(DAT_102826718 + 0x98 + (long)iVar22 * 0xb8);
                  }
                  local_68 = (ulong)(uint)fVar28;
                  local_78 = (ulong)(uint)fVar26;
                  local_88 = (ulong)(uint)fVar41;
                  uVar18 = uVar17 | uVar18 << 0x10 | uVar10 << 8 | 0xff000000;
                  piVar4[0x2c] = 1;
                  lVar6 = **(long **)(*plVar1 + 0x120);
                  *(long *)(piVar4 + 0x1c) = lVar6;
                  piVar4[0x24] = (int)((ulong)(*(long *)(lVar6 + 0x1c0) - *(long *)(lVar6 + 0x1b8))
                                      >> 3) * 0x38e38e39;
                  iVar23 = piVar4[0x19] % *(int *)(lVar5 + 0xa0 + (long)iVar22 * 0xb8);
                  piVar4[0x19] = iVar23;
                  uVar27 = **(undefined8 **)
                             (*(long *)(*(long *)(lVar5 + 0xb0 + (long)iVar22 * 0xb8) + 0x98 +
                                       (long)iVar23 * 0xd0) + 0x48);
                  if ((uVar16 & 0x20000) == 0) {
                    FUN_10092c536(lVar6,uVar27,&local_90,0xffffffff,uVar18,0);
                  }
                  else {
                    FUN_100976a5e(lVar6,uVar27,&local_90,uVar18);
                  }
                  piVar4[0x28] = (int)((ulong)(*(long *)(lVar6 + 0x1c0) - *(long *)(lVar6 + 0x1b8))
                                      >> 3) * 0x38e38e39;
                }
                iVar19 = iVar19 + 1;
              } while (iVar19 < DAT_1037b9110);
            }
            lVar5 = local_40;
            plVar2 = *(long **)(*plVar1 + 0x120);
            if (*(long **)(*plVar1 + 0x128) != plVar2) {
              lVar6 = *plVar2;
              FUN_1008dcff0(lVar6);
              (**(code **)(*(long *)*plVar1 + 0x28))();
              *(undefined8 *)(lVar6 + 0x33c) = 0x3f800000;
              *(undefined8 *)(lVar6 + 0x344) = 0;
              *(undefined8 *)(lVar6 + 0x34c) = 0x3f80000000000000;
              *(undefined8 *)(lVar6 + 0x354) = 0;
              *(undefined8 *)(lVar6 + 0x35c) = 0;
              *(undefined4 *)(lVar6 + 0x364) = 0x3f800000;
              *(undefined8 *)(lVar6 + 0x370) = 0;
              *(undefined8 *)(lVar6 + 0x368) = 0;
              *(undefined4 *)(lVar6 + 0x378) = 0x3f800000;
              if (*(int *)(lVar6 + 0x2e4) != 0) {
                *(undefined4 *)(lVar6 + 0x2e4) = 0;
                *(undefined1 *)(lVar6 + 0x3c9) = 0;
              }
              if (*(int *)(lVar6 + 0x2c4) != 0) {
                *(undefined4 *)(lVar6 + 0x2c4) = 0;
                *(undefined1 *)(lVar6 + 0x3c9) = 0;
              }
            }
            param_1 = local_48;
            if ((0 < DAT_1037b9110) && ((DAT_1014651cc == 2 & DAT_102822d78) == 0)) {
              iVar19 = 0;
              do {
                lVar6 = FUN_100948e84(&DAT_1037b9110,iVar19);
                iVar23 = (int)(*(float *)(lVar6 + 0x44) / 20.0);
                iVar22 = 0;
                if ((-1 < iVar23) && (iVar22 = DAT_1037dd9d4 - 1, iVar23 < (int)DAT_1037dd9d4)) {
                  iVar22 = iVar23;
                }
                iVar23 = (int)(*(float *)(lVar6 + 0x48) / 20.0);
                if (iVar23 < 0) {
                  iVar14 = 0;
                }
                else {
                  iVar14 = DAT_1037dd9d8 + -1;
                  if (iVar23 < DAT_1037dd9d8) {
                    iVar14 = iVar23;
                  }
                }
                if ((iVar22 == iVar20) && (iVar14 == (int)local_38)) {
                  FUN_100948ed0(&DAT_102826728,&DAT_1037b9110,iVar19,0);
                }
                iVar19 = iVar19 + 1;
              } while (iVar19 < DAT_1037b9110);
            }
          }
          plVar1 = *(long **)(&DAT_1037b99d0 + local_38 * 8 + lVar5 * 0x80);
          if (plVar1[0x25] != plVar1[0x24]) {
            lVar6 = local_38 * 8;
            fVar24 = (float)*(undefined8 *)((long)plVar1 + 0xf4) - (float)param_1[6];
            fVar28 = (float)((ulong)*(undefined8 *)((long)plVar1 + 0xf4) >> 0x20) -
                     (float)((ulong)param_1[6] >> 0x20);
            local_40 = CONCAT44(local_40._4_4_,SQRT(fVar28 * fVar28 + fVar24 * fVar24));
            pfVar7 = (float *)(**(code **)(*plVar1 + 0x30))();
            lVar5 = *(long *)(&DAT_1037b99d0 + lVar6 + lVar5 * 0x80);
            if ((float)local_40 <= *pfVar7 + 40.0) {
              *(undefined1 *)(lVar5 + 0x170) = 1;
              if (DAT_102822d78 == 0) {
                lVar5 = **(long **)(lVar5 + 0x120);
                *(undefined4 *)(lVar5 + 0x348) = 0;
                *(undefined4 *)(lVar5 + 0x358) = 0;
                *(undefined4 *)(lVar5 + 0x368) = 0;
                *(undefined4 *)(lVar5 + 0x378) = 0x3f800000;
                uVar27 = *param_1;
                *(undefined8 *)(lVar5 + 0x344) = param_1[1];
                *(undefined8 *)(lVar5 + 0x33c) = uVar27;
                uVar27 = param_1[3];
                *(undefined8 *)(lVar5 + 0x34c) = param_1[2];
                *(undefined8 *)(lVar5 + 0x354) = uVar27;
                uVar27 = param_1[5];
                *(undefined8 *)(lVar5 + 0x35c) = param_1[4];
                *(undefined8 *)(lVar5 + 0x364) = uVar27;
                *(float *)(lVar5 + 0x33c) = *(float *)(lVar5 + 0x33c) * 0.0125;
                *(float *)(lVar5 + 0x340) = *(float *)(lVar5 + 0x340) * 0.0125;
                *(float *)(lVar5 + 0x344) = *(float *)(lVar5 + 0x344) * 0.0125;
                *(float *)(lVar5 + 0x34c) = *(float *)(lVar5 + 0x34c) * 0.0125;
                *(float *)(lVar5 + 0x350) = *(float *)(lVar5 + 0x350) * 0.0125;
                *(float *)(lVar5 + 0x354) = *(float *)(lVar5 + 0x354) * 0.0125;
                *(float *)(lVar5 + 0x35c) = *(float *)(lVar5 + 0x35c) * 0.0125;
                *(float *)(lVar5 + 0x360) = *(float *)(lVar5 + 0x360) * 0.0125;
                *(float *)(lVar5 + 0x364) = *(float *)(lVar5 + 0x364) * 0.0125;
                *(undefined4 *)(lVar5 + 0x36c) = 0x3f000000;
                *(undefined4 *)(lVar5 + 0x370) = 0x3f000000;
                *(undefined4 *)(lVar5 + 0x374) = 0x3f000000;
              }
            }
            else {
              *(undefined1 *)(lVar5 + 0x170) = 0;
            }
          }
          lVar21 = lVar21 + 1;
          uVar8 = (ulong)(int)DAT_1037dd9d4;
        } while (lVar21 < (long)uVar8);
        iVar20 = DAT_1037dd9d8;
      }
      local_38 = local_38 + 1;
    } while (local_38 < iVar20);
  }
  return;
}

