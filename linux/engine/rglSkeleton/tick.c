// rglSkeleton::tick(rglEntity*, float, rglMatrix_frame const&)  Linux 0xe1e420

/* rglSkeleton::tick(rglEntity*, float, rglMatrix_frame const&) */

void __thiscall
rglSkeleton::tick(rglSkeleton *this,rglEntity *param_1,float param_2,rglMatrix_frame *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  rglMesh *prVar16;
  int iVar17;
  ulong in_RAX;
  long lVar18;
  float *pfVar19;
  long lVar20;
  ulong unaff_RBX;
  ulong unaff_RBP;
  int iVar21;
  ulong unaff_R12;
  long *plVar22;
  ulong unaff_R13;
  ulong unaff_R14;
  long lVar23;
  undefined8 *puVar24;
  long in_FS_OFFSET;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulong local_1e0;
  ulong local_1c0;
  ulong local_1b8;
  ulong local_1b0;
  ulong local_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong local_170;
  ulong local_168;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 uStack_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 uStack_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  float local_118;
  float fStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ulong local_90;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_15c = param_2;
  if (this[0x98] == (rglSkeleton)0x0) {
    if (*(int *)(this + 0xa4) == 0) {
      if (*(int *)(this + 0x78) < 1) {
        fVar28 = 1.0;
      }
      else {
        lVar23 = 0;
        lVar20 = *(long *)(this + 0x70);
        fVar28 = 1.0;
        iVar17 = 0;
        do {
          while( true ) {
            pfVar19 = (float *)(lVar20 + lVar23);
            fVar26 = param_2 / pfVar19[0x2b];
            pfVar19[9] = fVar26;
            if (*(char *)(pfVar19 + 7) != '\0') {
              fVar26 = fVar26 * (*pfVar19 * 0.5 + 0.5);
              pfVar19[9] = fVar26;
            }
            fVar26 = fVar26 + pfVar19[8];
            pfVar19[8] = fVar26;
            if ((pfVar19[0x2d] == 2.8026e-44) && (1.0 < fVar26)) {
              if (2.0 <= fVar26) {
                fVar26 = fmodf(fVar26,1.0);
                lVar20 = *(long *)(this + 0x70);
                pfVar19[8] = fVar26;
                pfVar19 = (float *)(lVar20 + lVar23);
                param_2 = local_15c;
              }
              else {
                pfVar19[8] = fVar26 - 1.0;
              }
            }
            fVar26 = pfVar19[10];
            if (0.5 < fVar26) {
              fVar28 = pfVar19[0xc];
            }
            fVar27 = *pfVar19;
            if (fVar26 <= fVar27) break;
            fVar27 = fVar27 + param_2 / pfVar19[0xc];
            if (fVar27 <= fVar26) {
              fVar26 = fVar27;
            }
            *pfVar19 = fVar26;
LAB_00e1ed8a:
            iVar17 = iVar17 + 1;
            lVar23 = lVar23 + 0xe0;
            if (*(int *)(this + 0x78) <= iVar17) goto LAB_00e1ee63;
          }
          if (fVar27 <= fVar26) goto LAB_00e1ed8a;
          iVar17 = iVar17 + 1;
          lVar23 = lVar23 + 0xe0;
          iVar21 = *(int *)(this + 0x78);
          fVar27 = fVar27 - param_2 / pfVar19[0xb];
          if (fVar26 <= fVar27) {
            fVar26 = fVar27;
          }
          *pfVar19 = fVar26;
        } while (iVar17 < iVar21);
      }
LAB_00e1ee63:
      iVar17 = *(int *)this;
      if (0 < iVar17) {
        lVar20 = *(long *)(this + 8);
        fVar28 = 1.0 / (fVar28 + 0.5);
        pfVar19 = (float *)(lVar20 + 0x238);
        uVar25 = -(uint)(fVar28 < 1.0);
        do {
          fVar26 = *pfVar19 +
                   (1.0 - *pfVar19) *
                   pfVar19[1] * (float)(~uVar25 & (uint)fVar28 | uVar25 & 0x3f800000) * param_2;
          if (1.0 < fVar26) {
            *pfVar19 = 1.0;
          }
          else {
            *pfVar19 = (float)(~-(uint)(fVar26 < 0.0) & (uint)fVar26);
          }
          pfVar19 = pfVar19 + 0x92;
        } while (pfVar19 != (float *)(lVar20 + 0x480 + (ulong)(iVar17 - 1) * 0x248));
      }
    }
    fVar28 = *(float *)(this + 0x90);
    *(float *)(this + 0x90) = param_2 + fVar28;
    if (0.0 < param_2 + fVar28) {
      this[0x8c] = (rglSkeleton)0x0;
      if (*(int *)(this + 0xa4) == 0) {
        setup_frames_dynamic(this);
        iVar17 = *(int *)this;
      }
      else {
        iVar17 = *(int *)this;
        if (0 < iVar17) {
          lVar23 = 0;
          iVar21 = 0;
          lVar20 = *(long *)(this + 8);
          do {
            lVar18 = lVar20 + lVar23;
            if (*(int *)(lVar18 + 0x220) == -1) {
              *(undefined8 *)(lVar18 + 0x88) = *(undefined8 *)(lVar18 + 0x48);
              *(undefined8 *)(lVar18 + 0x90) = *(undefined8 *)(lVar18 + 0x50);
              *(undefined8 *)(lVar18 + 0x98) = *(undefined8 *)(lVar18 + 0x58);
              *(undefined8 *)(lVar18 + 0xa0) = *(undefined8 *)(lVar18 + 0x60);
              *(undefined8 *)(lVar18 + 0xa8) = *(undefined8 *)(lVar18 + 0x68);
              *(undefined8 *)(lVar18 + 0xb0) = *(undefined8 *)(lVar18 + 0x70);
              *(undefined8 *)(lVar18 + 0xb8) = *(undefined8 *)(lVar18 + 0x78);
              *(undefined8 *)(lVar18 + 0xc0) = *(undefined8 *)(lVar18 + 0x80);
            }
            else {
              fVar28 = *(float *)(lVar18 + 0x78);
              fVar26 = *(float *)(lVar18 + 0x7c);
              unaff_R14 = unaff_R14 & 0xffffffff00000000;
              fVar27 = *(float *)(lVar18 + 0x80);
              in_RAX = in_RAX & 0xffffffff00000000;
              lVar1 = lVar20 + (long)*(int *)(lVar18 + 0x220) * 0x248;
              local_170 = local_170 & 0xffffffff00000000;
              local_168 = local_168 & 0xffffffff00000000;
              fVar2 = *(float *)(lVar1 + 0x90);
              fVar3 = *(float *)(lVar1 + 0xa0);
              fVar4 = *(float *)(lVar1 + 0xb0);
              fVar5 = *(float *)(lVar1 + 0x8c);
              fVar6 = *(float *)(lVar1 + 0x88);
              fVar7 = *(float *)(lVar1 + 0x98);
              fVar8 = *(float *)(lVar1 + 0xa8);
              fVar9 = *(float *)(lVar18 + 0x68);
              fVar10 = *(float *)(lVar1 + 0x9c);
              fVar11 = *(float *)(lVar1 + 0xc0);
              fVar12 = *(float *)(lVar1 + 0xac);
              fVar29 = *(float *)(lVar18 + 0x70);
              local_58 = fVar27 * fVar8 + fVar26 * fVar7 + fVar28 * fVar6 + *(float *)(lVar1 + 0xb8)
              ;
              fStack_54 = fVar27 * fVar12 + fVar28 * fVar5 + fVar26 * fVar10 +
                          *(float *)(lVar1 + 0xbc);
              fVar13 = *(float *)(lVar18 + 0x6c);
              fVar30 = fVar3 * fVar13 + fVar2 * fVar9 + fVar4 * fVar29;
              fVar14 = *(float *)(lVar18 + 0x58);
              local_134 = fVar10 * fVar13 + fVar5 * fVar9 + fVar12 * fVar29;
              local_138 = fVar9 * fVar6 + fVar13 * fVar7 + fVar29 * fVar8;
              fVar9 = *(float *)(lVar18 + 0x5c);
              fVar29 = *(float *)(lVar18 + 0x60);
              fVar31 = fVar3 * fVar9 + fVar2 * fVar14 + fVar4 * fVar29;
              fVar13 = *(float *)(lVar18 + 0x50);
              local_144 = fVar12 * fVar29 + fVar10 * fVar9 + fVar5 * fVar14;
              fVar15 = *(float *)(lVar18 + 0x48);
              local_148 = fVar14 * fVar6 + fVar9 * fVar7 + fVar29 * fVar8;
              fVar9 = *(float *)(lVar18 + 0x4c);
              fVar29 = fVar3 * fVar9 + fVar2 * fVar15 + fVar4 * fVar13;
              local_154 = fVar5 * fVar15 + fVar10 * fVar9 + fVar12 * fVar13;
              local_158 = fVar13 * fVar8 + fVar9 * fVar7 + fVar15 * fVar6;
              uStack_14c = (undefined4)(local_168 >> 0x20);
              _local_150 = CONCAT44(uStack_14c,fVar29);
              uStack_13c = (undefined4)(local_170 >> 0x20);
              _local_140 = CONCAT44(uStack_13c,fVar31);
              uStack_12c = (undefined4)(in_RAX >> 0x20);
              _local_130 = CONCAT44(uStack_12c,fVar30);
              local_80 = CONCAT44(uStack_14c,fVar29);
              *(ulong *)(lVar18 + 0x88) = CONCAT44(local_154,local_158);
              local_70 = CONCAT44(uStack_13c,fVar31);
              *(undefined8 *)(lVar18 + 0x90) = local_80;
              local_60 = CONCAT44(uStack_12c,fVar30);
              local_50 = CONCAT44((int)(unaff_R14 >> 0x20),
                                  fVar4 * fVar27 + fVar2 * fVar28 + fVar3 * fVar26 + fVar11);
              *(ulong *)(lVar18 + 0x98) = CONCAT44(local_144,local_148);
              *(undefined8 *)(lVar18 + 0xa0) = local_70;
              *(ulong *)(lVar18 + 0xa8) = CONCAT44(local_134,local_138);
              *(undefined8 *)(lVar18 + 0xb0) = local_60;
              *(ulong *)(lVar18 + 0xb8) = CONCAT44(fStack_54,local_58);
              *(undefined8 *)(lVar18 + 0xc0) = local_50;
              local_88 = local_158;
              fStack_84 = local_154;
              local_78 = local_148;
              fStack_74 = local_144;
              local_68 = local_138;
              fStack_64 = local_134;
            }
            iVar21 = iVar21 + 1;
            lVar23 = lVar23 + 0x248;
          } while (iVar21 < iVar17);
        }
        *(undefined4 *)(this + 0x90) = 0;
        this[0x8c] = (rglSkeleton)0x1;
      }
      if (0 < iVar17) {
        iVar17 = 0;
        lVar23 = 0;
        lVar20 = *(long *)(this + 8);
        local_1e0 = unaff_R12;
        local_1b0 = unaff_RBX;
        local_1a8 = unaff_RBP;
        do {
          lVar18 = lVar20 + lVar23;
          puVar24 = *(undefined8 **)(lVar18 + 0x1f0);
          if (puVar24 < *(undefined8 **)(lVar18 + 0x1f8)) {
            do {
              prVar16 = (rglMesh *)*puVar24;
              if (*(long *)(prVar16 + 0x240) - *(long *)(prVar16 + 0x238) >> 3 != 0) {
                fVar28 = *(float *)(param_3 + 8);
                fVar26 = *(float *)(param_3 + 0x18);
                local_1a8 = local_1a8 & 0xffffffff00000000;
                local_1e0 = local_1e0 & 0xffffffff00000000;
                fVar27 = *(float *)(lVar18 + 0xb8);
                fVar2 = *(float *)(lVar18 + 0xbc);
                unaff_R13 = unaff_R13 & 0xffffffff00000000;
                fVar3 = *(float *)(param_3 + 0x28);
                fVar4 = *(float *)(param_3 + 4);
                fVar5 = *(float *)(param_3 + 0x14);
                fVar6 = *(float *)(lVar18 + 0xc0);
                fVar7 = *(float *)param_3;
                fVar8 = *(float *)(param_3 + 0x10);
                fVar9 = *(float *)(param_3 + 0x20);
                fVar10 = *(float *)(param_3 + 0x24);
                local_98 = CONCAT44(fVar2 * fVar5 + fVar27 * fVar4 + fVar6 * fVar10 +
                                    *(float *)(param_3 + 0x34),
                                    fVar6 * fVar9 + fVar2 * fVar8 + fVar27 * fVar7 +
                                    *(float *)(param_3 + 0x30));
                local_1b0 = local_1b0 & 0xffffffff00000000 |
                            (ulong)(uint)(fVar28 * fVar27 + fVar26 * fVar2 + fVar3 * fVar6 +
                                         *(float *)(param_3 + 0x38));
                fVar27 = *(float *)(lVar18 + 0xa8);
                fVar2 = *(float *)(lVar18 + 0xac);
                fVar6 = *(float *)(lVar18 + 0xb0);
                fVar11 = *(float *)(lVar18 + 0xa0);
                fStack_104 = fVar5 * fVar2 + fVar4 * fVar27 + fVar10 * fVar6;
                local_108 = fVar2 * fVar8 + fVar27 * fVar7 + fVar6 * fVar9;
                fVar12 = *(float *)(lVar18 + 0x9c);
                fVar29 = *(float *)(lVar18 + 0x98);
                fVar13 = *(float *)(lVar18 + 0x90);
                fStack_114 = fVar4 * fVar29 + fVar5 * fVar12 + fVar10 * fVar11;
                fVar14 = *(float *)(lVar18 + 0x88);
                local_118 = fVar29 * fVar7 + fVar12 * fVar8 + fVar11 * fVar9;
                fVar15 = *(float *)(lVar18 + 0x8c);
                fStack_124 = fVar10 * fVar13 + fVar5 * fVar15 + fVar4 * fVar14;
                local_128 = fVar13 * fVar9 + fVar15 * fVar8 + fVar14 * fVar7;
                local_c8 = CONCAT44(fStack_124,local_128);
                local_120 = CONCAT44((int)(unaff_R13 >> 0x20),
                                     fVar26 * fVar15 + fVar28 * fVar14 + fVar3 * fVar13);
                local_110 = CONCAT44((int)(local_1e0 >> 0x20),
                                     fVar28 * fVar29 + fVar26 * fVar12 + fVar3 * fVar11);
                local_100 = CONCAT44((int)(local_1a8 >> 0x20),
                                     fVar28 * fVar27 + fVar26 * fVar2 + fVar3 * fVar6);
                local_c0 = local_120;
                local_b8 = CONCAT44(fStack_114,local_118);
                local_b0 = local_110;
                local_a8 = CONCAT44(fStack_104,local_108);
                local_a0 = local_100;
                local_90 = local_1b0;
                rglMesh::tick_particle_systems
                          (prVar16,param_1,&local_15c,(rglMatrix_frame *)&local_c8);
                lVar20 = *(long *)(this + 8);
              }
              lVar18 = lVar20 + lVar23;
              puVar24 = puVar24 + 1;
            } while (puVar24 < *(undefined8 **)(lVar18 + 0x1f8));
          }
          plVar22 = *(long **)(lVar18 + 0x208);
          if (plVar22 < *(long **)(lVar18 + 0x210)) {
            do {
              puVar24 = *(undefined8 **)(*plVar22 + 0x48);
              if ((*(long *)(*plVar22 + 0x50) - (long)puVar24 >> 3 != 0) &&
                 (prVar16 = (rglMesh *)*puVar24,
                 *(long *)(prVar16 + 0x240) - *(long *)(prVar16 + 0x238) >> 3 != 0)) {
                fVar28 = *(float *)(param_3 + 8);
                local_198 = local_198 & 0xffffffff00000000;
                fVar26 = *(float *)(param_3 + 0x18);
                fVar27 = *(float *)(lVar18 + 0xb8);
                fVar2 = *(float *)(lVar18 + 0xbc);
                fVar3 = *(float *)(param_3 + 0x28);
                fVar4 = *(float *)(param_3 + 4);
                fVar5 = *(float *)(param_3 + 0x14);
                fVar6 = *(float *)(lVar18 + 0xc0);
                fVar7 = *(float *)param_3;
                fVar8 = *(float *)(param_3 + 0x10);
                fVar9 = *(float *)(param_3 + 0x20);
                fVar10 = *(float *)(param_3 + 0x24);
                local_98 = CONCAT44(fVar2 * fVar5 + fVar27 * fVar4 + fVar6 * fVar10 +
                                    *(float *)(param_3 + 0x34),
                                    fVar6 * fVar9 + fVar2 * fVar8 + fVar27 * fVar7 +
                                    *(float *)(param_3 + 0x30));
                local_1a0 = local_1a0 & 0xffffffff00000000 |
                            (ulong)(uint)(fVar28 * fVar27 + fVar26 * fVar2 + fVar3 * fVar6 +
                                         *(float *)(param_3 + 0x38));
                fVar27 = *(float *)(lVar18 + 0xa8);
                fVar2 = *(float *)(lVar18 + 0xac);
                local_1c0 = local_1c0 & 0xffffffff00000000;
                fVar6 = *(float *)(lVar18 + 0xb0);
                fVar11 = *(float *)(lVar18 + 0xa0);
                fStack_d4 = fVar5 * fVar2 + fVar4 * fVar27 + fVar10 * fVar6;
                local_d8 = fVar2 * fVar8 + fVar27 * fVar7 + fVar6 * fVar9;
                fVar12 = *(float *)(lVar18 + 0x9c);
                local_1b8 = local_1b8 & 0xffffffff00000000;
                fVar29 = *(float *)(lVar18 + 0x98);
                fVar13 = *(float *)(lVar18 + 0x90);
                fStack_e4 = fVar4 * fVar29 + fVar5 * fVar12 + fVar10 * fVar11;
                fVar14 = *(float *)(lVar18 + 0x88);
                local_e8 = fVar29 * fVar7 + fVar12 * fVar8 + fVar11 * fVar9;
                fVar15 = *(float *)(lVar18 + 0x8c);
                fStack_f4 = fVar10 * fVar13 + fVar5 * fVar15 + fVar4 * fVar14;
                local_f8 = fVar13 * fVar9 + fVar15 * fVar8 + fVar14 * fVar7;
                local_c8 = CONCAT44(fStack_f4,local_f8);
                local_f0 = CONCAT44((int)(local_198 >> 0x20),
                                    fVar26 * fVar15 + fVar28 * fVar14 + fVar3 * fVar13);
                local_e0 = CONCAT44((int)(local_1b8 >> 0x20),
                                    fVar28 * fVar29 + fVar26 * fVar12 + fVar3 * fVar11);
                local_d0 = CONCAT44((int)(local_1c0 >> 0x20),
                                    fVar28 * fVar27 + fVar26 * fVar2 + fVar3 * fVar6);
                local_c0 = local_f0;
                local_b8 = CONCAT44(fStack_e4,local_e8);
                local_b0 = local_e0;
                local_a8 = CONCAT44(fStack_d4,local_d8);
                local_a0 = local_d0;
                local_90 = local_1a0;
                rglMesh::tick_particle_systems
                          (prVar16,param_1,&local_15c,(rglMatrix_frame *)&local_c8);
                lVar20 = *(long *)(this + 8);
              }
              lVar18 = lVar20 + lVar23;
              plVar22 = plVar22 + 1;
            } while (plVar22 < *(long **)(lVar18 + 0x210));
          }
          iVar17 = iVar17 + 1;
          lVar23 = lVar23 + 0x248;
        } while (iVar17 < *(int *)this);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

