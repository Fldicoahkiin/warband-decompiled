// Game::update_sun()  Linux 0xee96a0

/* Game::update_sun() */

void __thiscall Game::update_sun(Game *this)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 *puVar19;
  long in_FS_OFFSET;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  long local_40;
  
  fVar21 = rgl_dt * 0.9;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar22 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  if ((fVar22 < 4.0) || (20.0 <= fVar22)) {
    fVar24 = 0.24;
    fVar26 = 0.116;
    fVar22 = 0.095;
  }
  else {
    fVar22 = (3.3 - (*(float *)(this + 0x144ac) + *(float *)(this + 0x144ac))) -
             *(float *)(this + 0x144b0);
    fVar24 = fVar22 * 0.19800001;
    fVar26 = fVar22 * 0.3;
    fVar22 = fVar22 * 0.33900002;
  }
  fVar25 = 1.0 - fVar21;
  *(float *)(this + 0x178) = fVar24 * fVar21 + *(float *)(this + 0x178) * fVar25;
  *(float *)(this + 0x174) = fVar26 * fVar21 + *(float *)(this + 0x174) * fVar25;
  *(float *)(this + 0x170) = fVar22 * fVar21 + fVar25 * *(float *)(this + 0x170);
  fVar22 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  if ((fVar22 < 4.0) || (20.0 <= fVar22)) {
    fVar26 = 0.25;
    fVar24 = 0.18;
    fVar22 = 0.11;
  }
  else {
    fVar26 = 0.71;
    fVar24 = 0.68;
    fVar22 = 0.65;
  }
  if (rgl_HLSL_mode == 0) {
    fVar23 = SQRT(fVar22);
    if (NAN(SQRT(fVar22))) {
      fVar23 = sqrtf(fVar22);
    }
    fVar22 = fVar23;
    fVar23 = SQRT(fVar24);
    if (NAN(SQRT(fVar24))) {
      fVar23 = sqrtf(fVar24);
    }
    fVar24 = fVar23;
    fVar23 = SQRT(fVar26);
    if (NAN(SQRT(fVar26))) {
      fVar23 = sqrtf(fVar26);
    }
    fVar26 = fVar23;
  }
  *(float *)(this + 0x188) = *(float *)(this + 0x188) * fVar25 + fVar26 * fVar21;
  fVar26 = (float)DAT_040ff1a8;
  *(float *)(this + 0x184) = *(float *)(this + 0x184) * fVar25 + fVar24 * fVar21;
  *(float *)(this + 0x180) = fVar25 * *(float *)(this + 0x180) + fVar22 * fVar21;
  fVar22 = fmodf(fVar26 / 100000.0,24.0);
  if ((fVar22 < 4.0) || (20.0 <= fVar22)) {
    fVar24 = 0.14;
    fVar26 = 0.04;
    fVar22 = 0.035;
  }
  else {
    fVar22 = (*(float *)(this + 0x144b0) + *(float *)(this + 0x144b0) +
             *(float *)(this + 0x144ac) + *(float *)(this + 0x144ac) + 1.0) * 0.08;
    fVar24 = fVar22 + 0.44;
    fVar26 = fVar22 + 0.28;
    fVar22 = fVar22 + 0.24;
  }
  local_4c = 0x3f800000;
  bVar20 = rgl_HLSL_mode == 0;
  local_50 = fVar24 * fVar21 + *(float *)(this + 0x198) * fVar25;
  *(float *)(this + 0x198) = local_50;
  local_50 = local_50 + *(float *)(this + 0x178);
  local_54 = fVar26 * fVar21 + *(float *)(this + 0x194) * fVar25;
  local_58 = fVar22 * fVar21 + fVar25 * *(float *)(this + 400);
  *(float *)(this + 0x194) = local_54;
  local_54 = local_54 + *(float *)(this + 0x174);
  *(float *)(this + 400) = local_58;
  local_58 = local_58 + *(float *)(this + 0x170);
  if (bVar20) {
    local_58 = powf(local_58,0.45454544);
    local_54 = powf(local_54,0.45454544);
    local_50 = powf(local_50,0.45454544);
    local_5c = rgl_vec4_to_argb((rglVec3 *)&local_58);
    if (0 < (int)basic_game._31948_4_) {
      puVar19 = basic_game;
      iVar14 = 0;
      do {
        iVar18 = 0;
        puVar17 = puVar19;
        if (0 < (int)basic_game._31944_4_) {
          do {
            plVar11 = *(long **)(puVar17 + 0x78c8);
            if (plVar11 != (long *)0x0) {
              if (*(code **)(*plVar11 + 0xd8) == rglStrategic_entity::set_factor_for_all_meshes) {
                plVar4 = (long *)plVar11[0x25];
                for (plVar12 = (long *)plVar11[0x24]; plVar12 < plVar4; plVar12 = plVar12 + 1) {
                  while( true ) {
                    lVar9 = *plVar12;
                    *(undefined4 *)(lVar9 + 0x164) = local_5c;
                    if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                    plVar12 = plVar12 + 1;
                    *(undefined1 *)(lVar9 + 0x3c9) = 0;
                    if (plVar4 <= plVar12) goto LAB_00ee9c7e;
                  }
                }
LAB_00ee9c7e:
                plVar4 = (long *)plVar11[0x22];
                for (plVar12 = (long *)plVar11[0x21]; plVar12 < plVar4; plVar12 = plVar12 + 1) {
                  lVar9 = *plVar12;
                  iVar1 = *(int *)(lVar9 + 0xc0);
                  if (0 < iVar1) {
                    puVar15 = (undefined8 *)(lVar9 + 0x48);
                    do {
                      plVar13 = (long *)puVar15[1];
                      for (plVar10 = (long *)*puVar15; plVar10 < plVar13; plVar10 = plVar10 + 1) {
                        while( true ) {
                          lVar6 = *plVar10;
                          *(undefined4 *)(lVar6 + 0x164) = local_5c;
                          if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                          plVar10 = plVar10 + 1;
                          *(undefined1 *)(lVar6 + 0x3c9) = 0;
                          if (plVar13 <= plVar10) goto LAB_00ee9d0e;
                        }
                      }
LAB_00ee9d0e:
                      puVar15 = puVar15 + 3;
                    } while ((undefined8 *)(lVar9 + 0x60 + (ulong)(iVar1 - 1) * 0x18) != puVar15);
                  }
                }
                piVar5 = (int *)plVar11[0x67];
                if (piVar5 != (int *)0x0) {
                  plVar12 = *(long **)(piVar5 + 0x12);
                  for (plVar11 = *(long **)(piVar5 + 0x10); plVar11 < plVar12; plVar11 = plVar11 + 1
                      ) {
                    while( true ) {
                      lVar9 = *plVar11;
                      *(undefined4 *)(lVar9 + 0x164) = local_5c;
                      if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                      plVar11 = plVar11 + 1;
                      *(undefined1 *)(lVar9 + 0x3c9) = 0;
                      if (plVar12 <= plVar11) goto LAB_00ee9d8d;
                    }
                  }
LAB_00ee9d8d:
                  plVar12 = *(long **)(piVar5 + 0x18);
                  for (plVar11 = *(long **)(piVar5 + 0x16); plVar11 < plVar12; plVar11 = plVar11 + 1
                      ) {
                    lVar9 = *plVar11;
                    iVar1 = *(int *)(lVar9 + 0xc0);
                    if (0 < iVar1) {
                      puVar15 = (undefined8 *)(lVar9 + 0x48);
                      do {
                        plVar4 = (long *)puVar15[1];
                        for (plVar13 = (long *)*puVar15; plVar13 < plVar4; plVar13 = plVar13 + 1) {
                          while( true ) {
                            lVar6 = *plVar13;
                            *(undefined4 *)(lVar6 + 0x164) = local_5c;
                            if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700)
                            break;
                            plVar13 = plVar13 + 1;
                            *(undefined1 *)(lVar6 + 0x3c9) = 0;
                            if (plVar4 <= plVar13) goto LAB_00ee9e0d;
                          }
                        }
LAB_00ee9e0d:
                        puVar15 = puVar15 + 3;
                      } while ((undefined8 *)(lVar9 + 0x60 + (ulong)(iVar1 - 1) * 0x18) != puVar15);
                    }
                  }
                  iVar1 = *piVar5;
                  if (0 < iVar1) {
                    lVar9 = *(long *)(piVar5 + 2);
                    puVar15 = (undefined8 *)(lVar9 + 0x1f0);
                    do {
                      plVar11 = (long *)puVar15[1];
                      for (plVar12 = (long *)*puVar15; plVar12 < plVar11; plVar12 = plVar12 + 1) {
                        while( true ) {
                          lVar6 = *plVar12;
                          *(undefined4 *)(lVar6 + 0x164) = local_5c;
                          if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                          plVar12 = plVar12 + 1;
                          *(undefined1 *)(lVar6 + 0x3c9) = 0;
                          if (plVar11 <= plVar12) goto LAB_00ee9ea1;
                        }
                      }
LAB_00ee9ea1:
                      plVar11 = (long *)puVar15[4];
                      for (plVar12 = (long *)puVar15[3]; plVar12 < plVar11; plVar12 = plVar12 + 1) {
                        lVar6 = *plVar12;
                        iVar2 = *(int *)(lVar6 + 0xc0);
                        if (0 < iVar2) {
                          puVar16 = (undefined8 *)(lVar6 + 0x48);
                          do {
                            plVar4 = (long *)puVar16[1];
                            for (plVar13 = (long *)*puVar16; plVar13 < plVar4; plVar13 = plVar13 + 1
                                ) {
                              while( true ) {
                                lVar7 = *plVar13;
                                *(undefined4 *)(lVar7 + 0x164) = local_5c;
                                if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700)
                                break;
                                plVar13 = plVar13 + 1;
                                *(undefined1 *)(lVar7 + 0x3c9) = 0;
                                if (plVar4 <= plVar13) goto LAB_00ee9f1d;
                              }
                            }
LAB_00ee9f1d:
                            puVar16 = puVar16 + 3;
                          } while (puVar16 !=
                                   (undefined8 *)(lVar6 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
                        }
                      }
                      puVar15 = puVar15 + 0x49;
                    } while (puVar15 != (undefined8 *)(lVar9 + 0x438 + (ulong)(iVar1 - 1) * 0x248));
                  }
                }
              }
              else {
                (**(code **)(*plVar11 + 0xd8))(plVar11,&local_5c);
              }
            }
            iVar18 = iVar18 + 1;
            puVar17 = puVar17 + 0x40;
          } while (iVar18 < (int)basic_game._31944_4_);
        }
        iVar14 = iVar14 + 1;
        puVar19 = puVar19 + 8;
      } while (iVar14 < (int)basic_game._31948_4_);
    }
    *(undefined4 *)(*(long *)(this + 0x168) + 0x164) = local_5c;
    if (rgl_HLSL_mode == 0) {
      fVar21 = powf(*(float *)(this + 400),0.45454544);
      fVar22 = powf(*(float *)(this + 0x194),0.45454544);
      fVar24 = powf(*(float *)(this + 0x198),0.45454544);
      fVar26 = powf(*(float *)(this + 0x170),0.45454544);
      fVar25 = powf(*(float *)(this + 0x174),0.45454544);
      fVar23 = powf(*(float *)(this + 0x178),0.45454544);
      lVar9 = *(long *)(this + 0x14168);
      *(float *)(lVar9 + 4) = fVar26;
      *(float *)(lVar9 + 8) = fVar25;
      *(float *)(lVar9 + 0xc) = fVar23;
      lVar9 = basic_game._31976_8_;
      *(float *)(basic_game._31976_8_ + 0xa0) = fVar21;
      *(float *)(lVar9 + 0xa4) = fVar22;
      *(float *)(lVar9 + 0xa8) = fVar24;
      goto LAB_00ee99c9;
    }
  }
  else {
    uVar8 = rgl_vec4_to_argb((rglVec3 *)&local_58);
    plVar11 = *(long **)(this + 0x158);
    for (plVar12 = *(long **)(this + 0x150); plVar12 < plVar11; plVar12 = plVar12 + 1) {
      *(undefined4 *)(*plVar12 + 0x164) = uVar8;
    }
    *(undefined4 *)(*(long *)(this + 0x168) + 0x164) = uVar8;
  }
  lVar9 = *(long *)(this + 0x14168);
  uVar3 = *(undefined8 *)(this + 0x178);
  *(undefined8 *)(lVar9 + 4) = *(undefined8 *)(this + 0x170);
  *(undefined8 *)(lVar9 + 0xc) = uVar3;
  lVar9 = basic_game._31976_8_;
  uVar3 = *(undefined8 *)(this + 0x198);
  *(undefined8 *)(basic_game._31976_8_ + 0xa0) = *(undefined8 *)(this + 400);
  *(undefined8 *)(lVar9 + 0xa8) = uVar3;
LAB_00ee99c9:
  *(undefined4 *)(lVar9 + 0xac) = 0x3f800000;
  *(undefined8 *)(lVar9 + 0xb0) = *(undefined8 *)(lVar9 + 0xa0);
  *(undefined8 *)(lVar9 + 0xb8) = *(undefined8 *)(lVar9 + 0xa8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

