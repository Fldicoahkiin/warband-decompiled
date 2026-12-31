// rglParticle_system::tick(float const&, rglMatrix_frame const&)  Linux 0xe631d0

/* rglParticle_system::tick(float const&, rglMatrix_frame const&) */

void __thiscall
rglParticle_system::tick(rglParticle_system *this,float *param_1,rglMatrix_frame *param_2)

{
  undefined8 *puVar1;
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
  long lVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  long in_FS_OFFSET;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  ulong local_100;
  float local_f8;
  float local_f4;
  ulong local_f0;
  float local_e8;
  float local_e4;
  ulong local_e0;
  float local_d8;
  float fStack_d4;
  ulong local_d0;
  float local_c8;
  float fStack_c4;
  ulong local_c0;
  float local_b8;
  float fStack_b4;
  ulong local_b0;
  float local_a8;
  float fStack_a4;
  ulong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_30;
  
  fVar25 = *(float *)(param_2 + 8);
  fVar23 = *(float *)(param_2 + 0x18);
  fVar21 = *(float *)(this + 0x178);
  fVar24 = *(float *)(this + 0x17c);
  fVar26 = *(float *)(param_2 + 0x28);
  fVar2 = *(float *)(this + 0x180);
  fVar22 = *(float *)(param_2 + 4);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_2 + 0x20);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  fVar6 = *(float *)(param_2 + 0x14);
  fVar7 = *(float *)(this + 0x168);
  fVar8 = *(float *)(param_2 + 0x24);
  fVar27 = *(float *)(this + 0x170);
  local_a8 = fVar2 * fVar5 + fVar24 * fVar4 + fVar21 * fVar3 + *(float *)(param_2 + 0x30);
  fStack_a4 = fVar24 * fVar6 + fVar21 * fVar22 + fVar2 * fVar8 + *(float *)(param_2 + 0x34);
  fVar9 = *(float *)(this + 0x16c);
  fVar28 = fVar23 * fVar9 + fVar25 * fVar7 + fVar26 * fVar27;
  fVar10 = *(float *)(this + 0x158);
  local_e4 = fVar6 * fVar9 + fVar22 * fVar7 + fVar8 * fVar27;
  local_e8 = fVar7 * fVar3 + fVar9 * fVar4 + fVar27 * fVar5;
  fVar7 = *(float *)(this + 0x15c);
  fVar27 = *(float *)(this + 0x160);
  local_e0 = (ulong)(uint)fVar28;
  fVar29 = fVar23 * fVar7 + fVar25 * fVar10 + fVar26 * fVar27;
  fVar9 = *(float *)(this + 0x150);
  local_f4 = fVar22 * fVar10 + fVar6 * fVar7 + fVar8 * fVar27;
  fVar11 = *(float *)(this + 0x148);
  local_f8 = fVar10 * fVar3 + fVar7 * fVar4 + fVar27 * fVar5;
  fVar7 = *(float *)(this + 0x14c);
  fVar27 = fVar23 * fVar7 + fVar25 * fVar11 + fVar26 * fVar9;
  local_104 = fVar22 * fVar11 + fVar6 * fVar7 + fVar8 * fVar9;
  local_108 = fVar9 * fVar5 + fVar7 * fVar4 + fVar11 * fVar3;
  local_100 = (ulong)(uint)fVar27;
  local_f0 = (ulong)(uint)fVar29;
  local_d0 = (ulong)(uint)fVar27;
  local_c0 = (ulong)(uint)fVar29;
  local_b0 = (ulong)(uint)fVar28;
  local_a0 = (ulong)(uint)(fVar23 * fVar24 + fVar25 * fVar21 + fVar26 * fVar2 +
                          *(float *)(param_2 + 0x38));
  *(ulong *)(this + 0x108) = CONCAT44(local_104,local_108);
  *(ulong *)(this + 0x110) = local_d0;
  *(ulong *)(this + 0x118) = CONCAT44(local_f4,local_f8);
  *(ulong *)(this + 0x120) = local_c0;
  *(ulong *)(this + 0x128) = CONCAT44(local_e4,local_e8);
  *(ulong *)(this + 0x130) = local_b0;
  *(ulong *)(this + 0x138) = CONCAT44(fStack_a4,local_a8);
  *(ulong *)(this + 0x140) = local_a0;
  local_d8 = local_108;
  fStack_d4 = local_104;
  local_c8 = local_f8;
  fStack_c4 = local_f4;
  local_b8 = local_e8;
  fStack_b4 = local_e4;
  if (*(long *)(this + 0x18) == *(long *)(this + 0x20)) {
    fVar25 = 0.0;
  }
  else {
    fVar25 = 0.0;
    lVar12 = *(long *)(this + 0x18);
    do {
      lVar16 = lVar12 + 100;
      fVar23 = *(float *)(this + 0xe8);
      fVar21 = *param_1;
      fVar24 = *(float *)(this + 0xdc) * fVar23 * fVar21 + *(float *)(lVar12 + 0x44);
      fVar26 = *(float *)(lVar12 + 0x48) + *(float *)(this + 0xe0) * fVar23 * fVar21;
      fVar23 = fVar21 * fVar23 * *(float *)(this + 0xd8) + *(float *)(lVar12 + 0x40);
      *(float *)(lVar12 + 0x48) = fVar26;
      *(float *)(lVar12 + 0x44) = fVar24;
      *(float *)(lVar12 + 0x40) = fVar23;
      if (0.01 < *(float *)(this + 0x34)) {
        local_98 = *(undefined8 *)(lVar12 + 0x30);
        local_90 = *(undefined8 *)(lVar12 + 0x38);
        fVar23 = *(float *)(this + 0x30);
        fVar21 = fmodf((float)(long)(&rgl_cur_msec)[*(int *)(this + 0x1cc)] / 100000.0,4000.0);
        local_90 = CONCAT44(local_90._4_4_,fVar21 * fVar23 * 0.2 + (float)local_90);
        rgl_turbulance(*(float *)(this + 0x30),(rglVec3 *)&local_98,(rglVec3 *)&local_118);
        if (((byte)this[0xfe] & 1) != 0) {
          local_110 = 0.0;
        }
        fVar21 = *(float *)(this + 0x34) * *param_1;
        fVar24 = local_114 * fVar21 + *(float *)(lVar12 + 0x44);
        fVar23 = local_118 * fVar21 + *(float *)(lVar12 + 0x40);
        fVar26 = *(float *)(lVar12 + 0x48) + fVar21 * local_110;
        *(float *)(lVar12 + 0x44) = fVar24;
        *(float *)(lVar12 + 0x40) = fVar23;
        *(float *)(lVar12 + 0x48) = fVar26;
      }
      fVar21 = 0.0;
      if (*(float *)(this + 0x38) * *param_1 <= 1.0) {
        fVar21 = 1.0 - *(float *)(this + 0x38) * *param_1;
      }
      *(float *)(lVar12 + 0x40) = fVar23 * fVar21;
      *(float *)(lVar12 + 0x44) = fVar24 * fVar21;
      *(float *)(lVar12 + 0x48) = fVar21 * fVar26;
      fVar2 = *param_1;
      fVar22 = fVar23 * fVar21 * fVar2 + *(float *)(lVar12 + 0x30);
      fVar24 = fVar24 * fVar21 * fVar2 + *(float *)(lVar12 + 0x34);
      fVar21 = fVar21 * fVar26 * fVar2 + *(float *)(lVar12 + 0x38);
      *(float *)(lVar12 + 0x30) = fVar22;
      *(float *)(lVar12 + 0x34) = fVar24;
      *(float *)(lVar12 + 0x38) = fVar21;
      fVar23 = 0.0;
      if (*(float *)(this + 0x1c8) * *param_1 <= 1.0) {
        fVar23 = 1.0 - *(float *)(this + 0x1c8) * *param_1;
      }
      fVar23 = fVar23 * *(float *)(lVar12 + 0x5c);
      *(float *)(lVar12 + 0x5c) = fVar23;
      *(float *)(lVar12 + 0x58) = fVar23 * *param_1 + *(float *)(lVar12 + 0x58);
      *(float *)(lVar12 + 0x50) = *param_1 / *(float *)(this + 0xb4) + *(float *)(lVar12 + 0x50);
      fVar24 = fVar24 - *(float *)(this + 0x13c);
      fVar22 = fVar22 - *(float *)(this + 0x138);
      fVar21 = fVar21 - *(float *)(this + 0x140);
      fVar23 = fVar21 * fVar21 + fVar24 * fVar24 + fVar22 * fVar22;
      if (fVar23 <= fVar25) {
        fVar23 = fVar25;
      }
      fVar25 = fVar23;
      lVar12 = lVar16;
    } while (*(long *)(this + 0x20) != lVar16);
  }
  fVar23 = SQRT(fVar25);
  if (NAN(fVar23)) {
    fVar23 = sqrtf(fVar25);
  }
  lVar16 = *(long *)(this + 0x20);
  lVar12 = *(long *)(this + 0x18);
  *(float *)(this + 0x1c0) = fVar23;
  uVar20 = (lVar16 - lVar12 >> 2) * -0x70a3d70a3d70a3d7;
  uVar19 = (uint)uVar20;
  uVar15 = uVar20 & 0xffffffff;
  if (0 < (int)uVar19) {
    iVar17 = 0;
    do {
      while( true ) {
        puVar14 = (undefined8 *)(lVar12 + (long)iVar17 * 100);
        uVar19 = (uint)uVar15;
        if (1.0 <= *(float *)(puVar14 + 10)) break;
        iVar17 = iVar17 + 1;
        if ((int)uVar19 <= iVar17) goto LAB_00e63966;
      }
      uVar19 = uVar19 - 1;
      uVar15 = (ulong)uVar19;
      puVar1 = (undefined8 *)(lVar12 + (long)(int)uVar19 * 100);
      *puVar14 = *puVar1;
      puVar14[1] = puVar1[1];
      puVar14[2] = puVar1[2];
      puVar14[3] = puVar1[3];
      puVar14[4] = puVar1[4];
      puVar14[5] = puVar1[5];
      puVar14[6] = puVar1[6];
      puVar14[7] = puVar1[7];
      puVar14[8] = puVar1[8];
      puVar14[9] = puVar1[9];
      puVar14[10] = puVar1[10];
      puVar14[0xb] = puVar1[0xb];
      *(undefined4 *)(puVar14 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
    } while (iVar17 < (int)uVar19);
  }
LAB_00e63966:
  if (((ulong)(long)(int)uVar19 < uVar20) &&
     (lVar12 = lVar12 + (long)(int)uVar19 * 100, lVar16 != lVar12)) {
    *(long *)(this + 0x20) = lVar12;
  }
  iVar17 = *(int *)(this + 0x1b0);
  if (0 < iVar17) {
    fVar25 = 0.0;
    fVar23 = ((float)iVar17 + 10.0) / ((float)*(int *)(this + 0x1b4) + 10.0);
    if (0.0 <= fVar23) {
      fVar25 = (float)(~-(uint)(1.0 <= fVar23) & (uint)fVar23 | -(uint)(1.0 <= fVar23) & 0x3f800000)
      ;
    }
    uVar18 = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar19 = uVar18 * 0x343fd + 0x269ec3;
    fVar25 = *(float *)(this + 0x1ac) * fVar25 * *param_1 + *(float *)(this + 0x1b8);
    vc_rand_seed = uVar19;
    *(float *)(this + 0x1b8) = fVar25;
    fVar23 = (float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
             (float)((uVar19 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    if (fVar23 < fVar25) {
      do {
        uVar13 = rgl_config._40_4_;
        fVar25 = fVar25 - fVar23;
        iVar17 = iVar17 + -1;
        *(int *)(this + 0x1b0) = iVar17;
        *(float *)(this + 0x1b8) = fVar25;
        if ((uVar13 != 0) || ((module_ini_options._432_4_ != 0 && (iVar17 == (iVar17 / 3) * 3)))) {
          if (*(int *)(this + 0x104) == 0) {
            FUN_00e62850(this,&local_98);
            puVar14 = *(undefined8 **)(this + 0x20);
            if (puVar14 != *(undefined8 **)(this + 0x28)) goto LAB_00e63ab0;
LAB_00e63c81:
            std::vector<rglParticle,std::allocator<rglParticle>>::
            _M_emplace_back_aux<rglParticle_const&>
                      ((vector<rglParticle,std::allocator<rglParticle>> *)(this + 0x18),
                       (rglParticle *)&local_98);
          }
          else {
            puVar14 = *(undefined8 **)(this + 0x20);
            if (puVar14 == *(undefined8 **)(this + 0x28)) goto LAB_00e63c81;
LAB_00e63ab0:
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = local_98;
              puVar14[1] = local_90;
              puVar14[2] = local_88;
              puVar14[3] = local_80;
              puVar14[4] = local_78;
              puVar14[5] = local_70;
              puVar14[6] = local_68;
              puVar14[7] = local_60;
              puVar14[8] = local_58;
              puVar14[9] = local_50;
              puVar14[10] = local_48;
              puVar14[0xb] = local_40;
              *(undefined4 *)(puVar14 + 0xc) = local_38;
            }
            *(long *)(this + 0x20) = (long)puVar14 + 100;
          }
          fVar25 = *(float *)(this + 0x1b8);
          uVar19 = vc_rand_seed;
        }
        uVar19 = uVar19 * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar19 * 0x343fd + 0x269ec3;
        fVar23 = (float)((uVar19 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                 (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      } while ((fVar23 < fVar25) &&
              (iVar17 = *(int *)(this + 0x1b0), uVar19 = vc_rand_seed, 0 < iVar17));
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

