// Terrain_generator::add_flora(Placed_flora_set&, int)  Linux 0xef08f0

/* Terrain_generator::add_flora(Placed_flora_set&, int) */

void Terrain_generator::add_flora(Placed_flora_set *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  Placed_flora_set *pPVar11;
  Placed_flora_set *pPVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  undefined4 in_register_00000034;
  int *piVar20;
  long lVar21;
  Placed_flora_set *pPVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong unaff_R12;
  Placed_flora_set *pPVar28;
  ulong unaff_R15;
  long lVar29;
  long in_FS_OFFSET;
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
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  int local_16c;
  float local_15c;
  int local_158;
  int local_154;
  int local_11c;
  float *local_f8;
  int local_ec;
  Placed_flora_set *local_e8;
  Placed_flora_set *local_e0;
  Placed_flora_set *local_d8;
  Placed_flora_set *local_c8;
  Placed_flora_set *local_b0;
  Placed_flora_set *local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  long local_40;
  
  piVar20 = (int *)CONCAT44(in_register_00000034,param_2);
  *piVar20 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar8 = DAT_019dc778 - 1;
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar1 = DAT_019dc750 - 1;
  uVar4 = *(uint *)(param_1 + 0x14);
  fVar30 = *(float *)(param_1 + 0xf921b0);
  iVar9 = (int)(fVar30 * fVar30 * 0.8);
  fVar30 = powf(fVar30,1.7);
  local_a8 = param_1 + 0xb78;
  local_ec = 1;
  local_b0 = param_1 + 0x8e5210;
  fVar31 = (float)(int)rgl_config._56_4_;
  if (0 < *(int *)(param_1 + 0xb64)) {
    do {
      iVar10 = local_ec + -1;
      if (0 < *(int *)(param_1 + 0xb60)) {
        local_11c = 1;
        local_d8 = param_1 + (long)local_ec * 0x94 + 0xb78;
        local_e8 = local_a8;
        pPVar28 = local_b0;
        do {
          iVar2 = local_11c + -1;
          if ((((-0.3 < *(float *)local_e8) && (-0.3 < *(float *)(local_e8 + 0x911c))) &&
              (-0.3 < *(float *)local_d8)) && (-0.3 < *(float *)(local_d8 + 0x911c))) {
            local_e0 = pPVar28 + -0x20;
            local_158 = 0;
            local_c8 = pPVar28;
            do {
              *(undefined4 *)local_c8 = 0xffffffff;
              if (((piVar20[5] != 0) && (*(int *)(local_c8 + -0x28) - 1U < 2)) && (0 < piVar20[5]))
              {
                local_f8 = (float *)(piVar20 + 9);
                local_16c = 0;
                do {
                  lVar18 = (long)local_16c;
                  iVar5 = piVar20[lVar18 * 8 + 6];
                  fStack_84 = (float)iVar10 + local_f8[1];
                  local_88 = (float)iVar2 + *local_f8;
                  local_80 = CONCAT44(local_80._4_4_,local_f8[2] + 0.0);
                  rgl_recursive_turbulance
                            ((float)piVar20[lVar18 * 8 + 7],0.6,3,0,(rglVec3 *)&local_88,
                             (rglVec3 *)&local_98);
                  fVar32 = local_98 + local_94 + local_90;
                  if (0.5 <= fVar32) {
                    fVar32 = 0.5;
                  }
                  lVar29 = (long)iVar5 * 0xb8;
                  uVar25 = *(ulong *)(flora_kinds + 0x98 + lVar29);
                  fVar32 = (fVar32 - (float)piVar20[lVar18 * 8 + 8]) *
                           (float)piVar20[(lVar18 + 1) * 8 + 5] * fVar30 * 0.3;
                  if ((uVar25 & 0x80000) == 0) {
                    fVar33 = fVar32 * ((float)(uVar8 & (uVar8 * 0x200000 & uVar3) >> 0x15) / 100.0);
LAB_00ef0d12:
                    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                    if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar33) {
                      if (0 < iVar9) {
                        local_154 = 0;
                        do {
                          lVar18 = flora_kinds + lVar29;
                          if ((uVar25 & 0x100000) != 0) {
                            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                            if (*(float *)(pPVar28 + 0x10) - 0.2 <=
                                (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) break;
                          }
                          if ((uVar25 & 0x80000) != 0) {
                            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                            if (*(float *)(pPVar28 + 0x10) + 0.3 <=
                                (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) break;
                          }
                          iVar6 = *piVar20;
                          iVar16 = piVar20[4];
                          if (iVar16 <= iVar6) break;
                          pvVar13 = *(void **)(piVar20 + 2);
                          local_154 = local_154 + 1;
                          fVar33 = fVar33 - 1.0;
                          lVar26 = flora_kinds;
                          if (pvVar13 == (void *)0x0) {
                            if (0xb2000000000000 < (ulong)(long)iVar16) {
                    /* WARNING: Subroutine does not return */
                              __cxa_throw_bad_array_new_length();
                            }
                            pvVar13 = operator_new__((long)iVar16 * 0xb8);
                            lVar26 = flora_kinds;
                            *(void **)(piVar20 + 2) = pvVar13;
                            lVar18 = lVar26 + lVar29;
                            uVar25 = *(ulong *)(lVar18 + 0x98);
                          }
                          uVar14 = vc_rand_seed;
                          iVar16 = 0;
                          piVar19 = (int *)((long)iVar6 * 0xb8 + (long)pvVar13);
                          piVar19[0x2c] = 0;
                          *piVar19 = iVar5;
                          piVar19[1] = iVar2;
                          piVar19[2] = iVar10;
                          piVar19[3] = local_158;
                          if (1 < *(int *)(lVar18 + 0xa0)) {
                            uVar14 = vc_rand_seed * 0x343fd + 0x269ec3;
                            iVar16 = (int)((long)(ulong)(uVar14 >> 0x10 & 0x7fff) %
                                          (long)*(int *)(lVar18 + 0xa0));
                          }
                          piVar19[0x19] = iVar16;
                          iVar6 = *(int *)(pPVar28 + -0x2c);
                          *(undefined1 *)(piVar19 + 0x2d) = 0;
                          if (iVar6 == 0) {
                            if (local_158 == 0) {
                              lVar18 = (long)iVar2;
                              lVar24 = (long)iVar10;
                              lVar17 = (long)local_ec;
                              lVar27 = (long)local_11c;
                              lVar21 = (long)iVar2;
                            }
                            else {
                              lVar17 = (long)local_ec;
                              lVar27 = (long)local_11c;
                              lVar21 = (long)iVar2;
                              lVar24 = (long)local_ec;
                              lVar18 = (long)local_11c;
                            }
                          }
                          else if (local_158 == 0) {
                            lVar18 = (long)local_11c;
                            lVar24 = (long)local_ec;
                            lVar17 = (long)iVar10;
                            lVar27 = (long)iVar2;
                            lVar21 = (long)local_11c;
                          }
                          else {
                            lVar17 = (long)local_ec;
                            lVar27 = (long)iVar2;
                            lVar18 = (long)local_11c;
                            lVar24 = (long)local_ec;
                            lVar21 = (long)iVar2;
                          }
                          pPVar22 = param_1 + lVar21 * 0x911c + 0xb70 + lVar24 * 0x94;
                          uVar14 = uVar14 * -0x2200afaf + 0x98520c4;
                          pPVar11 = param_1 + lVar18 * 0x911c + 0xb70 + lVar17 * 0x94;
                          pPVar12 = param_1 + lVar27 * 0x911c + 0xb70 + (long)iVar10 * 0x94;
                          uVar15 = uVar14 * 0x343fd + 0x269ec3;
                          local_50 = *(float *)(pPVar12 + 8) * 0.3333 +
                                     *(float *)(pPVar11 + 8) * 0.3333 +
                                     *(float *)(pPVar22 + 8) * 0.3333;
                          fStack_54 = *(float *)(pPVar12 + 4) * 0.3333 +
                                      *(float *)(pPVar11 + 4) * 0.3333 +
                                      *(float *)(pPVar22 + 4) * 0.3333;
                          local_58 = *(float *)pPVar22 * 0.3333 +
                                     *(float *)pPVar11 * 0.3333 + *(float *)pPVar12 * 0.3333;
                          vc_rand_seed = uVar15 * 0x343fd + 0x269ec3;
                          fVar36 = (float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fVar38 = (float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fVar32 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fVar43 = (*(float *)pPVar22 - local_58) * fVar32 +
                                   (*(float *)pPVar12 - local_58) * fVar36 +
                                   (*(float *)pPVar11 - local_58) * fVar38 + local_58;
                          fVar40 = (*(float *)(pPVar22 + 4) - fStack_54) * fVar32 +
                                   (*(float *)(pPVar11 + 4) - fStack_54) * fVar38 +
                                   (*(float *)(pPVar12 + 4) - fStack_54) * fVar36 + fStack_54;
                          local_15c = fVar32 * (*(float *)(pPVar22 + 8) - local_50) +
                                      fVar36 * (*(float *)(pPVar12 + 8) - local_50) +
                                      fVar38 * (*(float *)(pPVar11 + 8) - local_50) + local_50;
                          if ((uVar25 & 0x40000) == 0) {
                            fVar32 = 0.0;
                            fVar36 = 1.0;
                            fVar37 = 1.0;
                            fVar44 = 1.0;
                            fVar38 = 0.0;
                            fVar35 = 0.0;
                            fVar39 = 0.0;
                            fVar34 = 0.0;
                            fVar42 = 0.0;
                          }
                          else {
                            fVar32 = *(float *)(local_e0 + 4);
                            local_60 = *(undefined8 *)(local_e0 + 8);
                            fVar44 = fVar32 * 0.0;
                            fVar36 = *(float *)(local_e0 + 8);
                            fVar38 = *(float *)local_e0;
                            fVar45 = fVar36 * 0.0;
                            fVar42 = fVar38 * 0.0;
                            local_68 = *(undefined8 *)local_e0;
                            fVar37 = fVar36 - fVar42;
                            fVar39 = fVar44 - fVar45;
                            fVar35 = fVar42 - fVar32;
                            fVar34 = fVar37 * fVar37 + fVar39 * fVar39 + fVar35 * fVar35;
                            fVar41 = SQRT(fVar34);
                            if (NAN(fVar41)) {
                              fVar41 = sqrtf(fVar34);
                              lVar26 = flora_kinds;
                            }
                            if (1e-10 < fVar41) {
                              fVar41 = 1.0 / fVar41;
                              fVar39 = fVar39 * fVar41;
                              fVar35 = fVar35 * fVar41;
                              fVar37 = fVar37 * fVar41;
                              fVar34 = fVar32 * fVar39;
                              fVar42 = fVar38 * fVar35;
                              fVar45 = fVar36 * fVar39;
                              fVar44 = fVar32 * fVar35;
                            }
                            else {
                              fVar35 = 0.0;
                              fVar37 = 1.0;
                              fVar39 = 0.0;
                              fVar34 = fVar44;
                            }
                            fVar42 = fVar42 - fVar45;
                            fVar34 = fVar34 - fVar38 * fVar37;
                            fVar44 = fVar36 * fVar37 - fVar44;
                            if ((*(byte *)(lVar26 + 0x9a + lVar29) & 0x20) != 0) {
                              lVar18 = lVar27 * 0x911c + (long)iVar10 * 0x94;
                              local_15c = (*(float *)(param_1 + lVar18 + 0xb78) -
                                          ((fVar40 - *(float *)(param_1 + lVar18 + 0xb74)) *
                                           *(float *)(local_e0 + 4) +
                                          *(float *)local_e0 *
                                          (fVar43 - *(float *)(param_1 + lVar18 + 0xb70))) /
                                          *(float *)(local_e0 + 8)) + 0.015;
                            }
                          }
                          uVar14 = vc_rand_seed * 0x343fd + 0x269ec3;
                          sincosf(((float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                  6.2831855,&local_9c,&local_a0);
                          unaff_R12 = unaff_R12 & 0xffffffff00000000;
                          unaff_R15 = unaff_R15 & 0xffffffff00000000;
                          fStack_84 = local_a0 * fVar42 + local_9c * fVar37;
                          local_68 = CONCAT44(fVar32,fVar38);
                          fStack_74 = fVar37 * local_a0 - fVar42 * local_9c;
                          local_78 = fVar39 * local_a0 - local_9c * fVar44;
                          local_88 = local_a0 * fVar44 + local_9c * fVar39;
                          local_80._4_4_ = (undefined4)(unaff_R12 >> 0x20);
                          local_80 = CONCAT44(local_80._4_4_,local_a0 * fVar34 + local_9c * fVar35);
                          local_70 = CONCAT44((int)(unaff_R15 >> 0x20),
                                              fVar35 * local_a0 - fVar34 * local_9c);
                          local_60 = CONCAT44(local_60._4_4_,fVar36);
                          local_50 = local_15c;
                          *(ulong *)(piVar19 + 5) = CONCAT44(fStack_84,local_88);
                          *(undefined8 *)(piVar19 + 7) = local_80;
                          *(ulong *)(piVar19 + 9) = CONCAT44(fStack_74,local_78);
                          *(undefined8 *)(piVar19 + 0xb) = local_70;
                          uVar14 = uVar14 * 0x343fd + 0x269ec3;
                          *(undefined8 *)(piVar19 + 0xd) = local_68;
                          *(undefined8 *)(piVar19 + 0xf) = local_60;
                          uVar15 = uVar14 * 0x343fd + 0x269ec3;
                          *(ulong *)(piVar19 + 0x11) = CONCAT44(fVar40,fVar43);
                          *(ulong *)(piVar19 + 0x13) = CONCAT44(uStack_4c,local_15c);
                          uVar23 = uVar15 * 0x343fd + 0x269ec3;
                          vc_rand_seed = uVar23 * 0x343fd + 0x269ec3;
                          fVar32 = ((float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 +
                                   0.65;
                          piVar19[0x15] =
                               (int)((((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
                                      * 0.2 + 0.9) * fVar32);
                          piVar19[0x16] =
                               (int)((((float)((uVar23 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2
                                     + 0.9) * fVar32);
                          piVar19[0x17] =
                               (int)(fVar32 * (((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) /
                                               15817.0) * 0.3 + 0.85));
                          *piVar20 = *piVar20 + 1;
                          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                          local_58 = fVar43;
                          fStack_54 = fVar40;
                          if ((fVar33 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0
                              ) || (iVar9 <= local_154)) break;
                          uVar25 = *(ulong *)(flora_kinds + 0x98 + lVar29);
                        } while( true );
                      }
                    }
                  }
                  else {
                    fVar33 = 0.0;
                    if (((uVar1 * 4 & uVar4) >> 2 & uVar1) == 0) {
                      fVar33 = fVar32 * fVar31 * 0.02;
                    }
                    if (0.9 < *(float *)(pPVar28 + 0xc) + *(float *)(pPVar28 + 0x10))
                    goto LAB_00ef0d12;
                  }
                  local_16c = local_16c + 1;
                  local_f8 = local_f8 + 8;
                } while (local_16c < piVar20[5]);
              }
              local_158 = local_158 + 1;
              local_c8 = local_c8 + 4;
              local_e0 = local_e0 + 0x10;
            } while (local_158 != 2);
          }
          local_e8 = local_e8 + 0x911c;
          pPVar28 = pPVar28 + 28000;
          local_d8 = local_d8 + 0x911c;
          bVar7 = local_11c < *(int *)(param_1 + 0xb60);
          local_11c = local_11c + 1;
        } while (bVar7);
      }
      local_a8 = local_a8 + 0x94;
      local_b0 = local_b0 + 0x70;
      bVar7 = local_ec < *(int *)(param_1 + 0xb64);
      local_ec = local_ec + 1;
    } while (bVar7);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

