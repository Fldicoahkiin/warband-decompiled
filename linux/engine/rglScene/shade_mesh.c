// rglScene::shade_mesh(rglMesh*, rglMatrix_frame const&, int)  Linux 0xf7cc40

/* rglScene::shade_mesh(rglMesh*, rglMatrix_frame const&, int) */

void __thiscall
rglScene::shade_mesh(rglScene *this,rglMesh *param_1,rglMatrix_frame *param_2,int param_3)

{
  float *pfVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  float *pfVar9;
  ulong unaff_RBX;
  ulong unaff_RBP;
  float *pfVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long in_FS_OFFSET;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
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
  float local_178;
  float local_174;
  float local_160;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  ulong local_b0;
  float local_a8;
  float fStack_a4;
  ulong local_a0;
  float local_98;
  float fStack_94;
  ulong local_90;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  ulong local_60;
  undefined1 local_58 [8];
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1[0x231] == (rglMesh)0x0) {
    FUN_00ecdf90(param_1);
  }
  _local_58 = rglMatrix_frame::transform_to_parent(param_2,(rglVec3 *)(param_1 + 0x2a8));
  fVar22 = *(float *)(param_2 + 8);
  fVar24 = *(float *)(param_2 + 0x18);
  fVar30 = *(float *)(param_1 + 0x298);
  fVar37 = *(float *)(param_1 + 0x29c);
  fVar21 = *(float *)(param_2 + 0x28);
  fVar23 = *(float *)(param_1 + 0x2a0);
  fVar27 = *(float *)(param_2 + 4);
  fVar29 = *(float *)(param_2 + 0x24);
  fVar28 = *(float *)param_2;
  fVar19 = fVar24 * fVar37 + fVar22 * fVar30 + fVar21 * fVar23;
  fVar31 = *(float *)(param_2 + 0x14);
  fVar20 = fVar37 * fVar31 + fVar30 * fVar27 + fVar23 * fVar29;
  fVar25 = *(float *)(param_2 + 0x20);
  fVar32 = *(float *)(param_2 + 0x10);
  fVar33 = *(float *)(param_1 + 0x288);
  fVar26 = fVar37 * fVar32 + fVar30 * fVar28 + fVar23 * fVar25;
  fVar30 = *(float *)(param_1 + 0x290);
  fVar37 = *(float *)(param_1 + 0x28c);
  fVar36 = fVar37 * fVar24 + fVar33 * fVar22 + fVar30 * fVar21;
  fVar23 = *(float *)(param_1 + 0x280);
  fVar35 = fVar37 * fVar32 + fVar33 * fVar28 + fVar30 * fVar25;
  fVar34 = *(float *)(param_1 + 0x27c);
  fVar37 = fVar37 * fVar31 + fVar33 * fVar27 + fVar30 * fVar29;
  fVar30 = *(float *)(param_1 + 0x278);
  fVar24 = fVar24 * fVar34 + fVar22 * fVar30 + fVar21 * fVar23;
  fVar22 = fVar31 * fVar34 + fVar27 * fVar30 + fVar29 * fVar23;
  fVar30 = fVar32 * fVar34 + fVar28 * fVar30 + fVar25 * fVar23;
  lVar12 = *(long *)(param_1 + 0x150);
  local_88 = CONCAT44(fVar22,fVar30);
  local_b0 = (ulong)(uint)fVar24;
  local_a0 = (ulong)(uint)fVar36;
  local_80 = local_b0;
  local_78 = CONCAT44(fVar37,fVar35);
  local_90 = (ulong)(uint)fVar19;
  local_70 = local_a0;
  local_68 = CONCAT44(fVar20,fVar26);
  local_60 = local_90;
  uVar13 = *(uint *)(*(long *)(lVar12 + 0x168) + 0x324) & 0x1f;
  local_b8 = fVar30;
  fStack_b4 = fVar22;
  local_a8 = fVar35;
  fStack_a4 = fVar37;
  local_98 = fVar26;
  fStack_94 = fVar20;
  if ((uVar13 == 0x18) && ((*(byte *)(*(long *)(lVar12 + 0x168) + 0xac) & 0x40) != 0)) {
    uVar7 = *(undefined8 *)(this + 0xa0);
    local_114 = (float)*(undefined8 *)(this + 0xa8);
    local_10c = (float)uVar7;
    local_110 = (float)((ulong)uVar7 >> 0x20);
    if ((*(byte *)(lVar12 + 0xb0) & 0x40) == 0) {
      if (rgl_HLSL_mode == 0) {
        bVar2 = true;
        local_c8 = uVar7;
        local_c0 = *(undefined8 *)(this + 0xa8);
        fVar21 = powf(local_10c,0.45454544);
        local_c8 = CONCAT44(local_c8._4_4_,fVar21);
        fVar21 = powf(local_c8._4_4_,0.45454544);
        local_c8 = CONCAT44(fVar21,(undefined4)local_c8);
        fVar21 = powf((float)local_c0,0.45454544);
        local_c0 = CONCAT44(local_c0._4_4_,fVar21);
        uVar3 = rgl_vec4_to_argb((rglVec3 *)&local_c8);
        *(uint *)(param_1 + 0x164) = uVar3 | 0xff000000;
      }
      else {
        bVar2 = true;
      }
      goto LAB_00f7d31a;
    }
  }
  else {
    bVar2 = false;
    local_10c = (float)*(undefined8 *)(this + 0xa0);
    local_110 = (float)((ulong)*(undefined8 *)(this + 0xa0) >> 0x20);
    local_114 = (float)*(undefined8 *)(this + 0xa8);
    if ((*(byte *)(lVar12 + 0xb0) & 0x40) == 0) {
LAB_00f7d31a:
      lVar12 = *(long *)(param_1 + 0x1b8);
      iVar4 = (int)(*(long *)(param_1 + 0x1c0) - lVar12 >> 3) * 0x38e38e39;
      if (0 < iVar4) {
        bVar17 = uVar13 != 0x18;
        lVar15 = 0;
        iVar16 = rgl_HLSL_mode;
        do {
          pfVar1 = (float *)(lVar12 + lVar15);
          pfVar9 = (float *)(*(long *)(param_1 + 0x1e8) + (ulong)*(ushort *)(pfVar1 + 0xe) * 0x18);
          fVar21 = *pfVar9;
          fVar23 = pfVar9[1];
          fVar27 = pfVar9[2];
          fVar29 = *pfVar1;
          fVar28 = pfVar1[1];
          fVar31 = pfVar1[2];
          uVar7 = CONCAT44(fVar37 * fVar23 + fVar22 * fVar21 + fVar20 * fVar27 +
                           (float)local_58._4_4_,
                           fVar27 * fVar26 + fVar23 * fVar35 + fVar21 * fVar30 +
                           (float)local_58._0_4_);
          unaff_RBP = unaff_RBP & 0xffffffff00000000 |
                      (ulong)(uint)(fVar24 * fVar21 + fVar36 * fVar23 + fVar19 * fVar27 + local_50);
          uVar11 = CONCAT44(fVar20 * fVar31 + fVar22 * fVar29 + fVar37 * fVar28,
                            fVar30 * fVar29 + fVar35 * fVar28 + fVar26 * fVar31);
          unaff_RBX = unaff_RBX & 0xffffffff00000000 |
                      (ulong)(uint)(fVar31 * fVar19 + fVar28 * fVar36 + fVar29 * fVar24);
          if (iVar16 == 0) {
            pfVar9 = &local_f8;
            pfVar10 = &local_108;
            uVar3 = param_3;
          }
          else {
            get_lighting_at_point
                      (uVar7,unaff_RBP,uVar11,unaff_RBX,this,&local_108,&local_f8,param_3 | 2);
            pfVar9 = &local_d8;
            pfVar10 = &local_e8;
            uVar3 = param_3 | 4;
          }
          get_lighting_at_point(uVar7,unaff_RBP,uVar11,unaff_RBX,this,pfVar10,pfVar9,uVar3);
          iVar16 = rgl_HLSL_mode;
          if ((bool)(uVar13 == 0x18 | bVar2)) {
            fVar21 = *pfVar1;
            fVar23 = pfVar1[1];
            fVar27 = pfVar1[2];
            fVar29 = pfVar1[3];
            fVar25 = fVar36 * fVar23 + fVar24 * fVar21 + fVar19 * fVar27;
            fVar28 = pfVar1[6];
            fVar33 = -local_108;
            fVar31 = pfVar1[5];
            fVar40 = fVar22 * fVar21 + fVar37 * fVar23 + fVar20 * fVar27;
            fVar32 = fVar26 * fVar27 + fVar23 * fVar35 + fVar21 * fVar30;
            fVar21 = pfVar1[4];
            fVar34 = fVar24 * fVar29 + fVar36 * fVar21 + fVar19 * fVar31;
            fVar39 = fVar22 * fVar29 + fVar37 * fVar21 + fVar20 * fVar31;
            fVar27 = -local_104;
            fVar23 = pfVar1[8];
            fVar31 = fVar31 * fVar26 + fVar21 * fVar35 + fVar29 * fVar30;
            fVar21 = pfVar1[7];
            fVar41 = fVar36 * fVar21 + fVar24 * fVar28 + fVar19 * fVar23;
            fVar38 = fVar22 * fVar28 + fVar37 * fVar21 + fVar20 * fVar23;
            fVar29 = fVar26 * fVar23 + fVar21 * fVar35 + fVar28 * fVar30;
            fVar21 = -local_100;
            fVar23 = (local_f4 + local_f8 + local_f0) * 0.33;
            uVar3 = (uint)(long)((fVar27 * fVar39 + fVar33 * fVar31 + fVar21 * fVar34) * fVar23 *
                                 128.0 + 128.0);
            if (0xff < uVar3) {
              uVar3 = 0xff;
            }
            uVar8 = (uint)(long)((fVar25 * fVar21 + fVar33 * fVar32 + fVar27 * fVar40) * fVar23 *
                                 128.0 + 128.0);
            if (0xff < uVar8) {
              uVar8 = 0xff;
            }
            uVar5 = (uint)(long)(fVar23 * (fVar33 * fVar29 + fVar27 * fVar38 + fVar21 * fVar41) *
                                 128.0 + 128.0);
            if (0xff < uVar5) {
              uVar5 = 0xff;
            }
            uVar3 = uVar5 << 8 | uVar8 | uVar3 << 0x10;
            if (bVar2) {
              bVar18 = rgl_HLSL_mode != 0;
              pfVar1[0x10] = (float)(uVar3 & 0xffffff | (uint)pfVar1[0x10] & 0xff000000);
              if (bVar18) {
                fVar27 = -local_e4;
                fVar28 = -local_e8;
                fVar23 = -local_e0;
                fVar21 = (local_d8 + local_d4 + local_d0) * 0.33;
                uVar3 = (uint)(long)((fVar32 * fVar28 + fVar40 * fVar27 + fVar25 * fVar23) * fVar21
                                     * 128.0 + 128.0);
                if (0xff < uVar3) {
                  uVar3 = 0xff;
                }
                uVar8 = (uint)(long)((fVar31 * fVar28 + fVar39 * fVar27 + fVar34 * fVar23) * fVar21
                                     * 128.0 + 128.0);
                if (0xff < uVar8) {
                  uVar8 = 0xff;
                }
                uVar6 = (uint)(long)(-(fVar21 * (fVar23 * fVar41 + fVar38 * fVar27 + fVar29 * fVar28
                                                )) * 128.0 + 128.0);
                uVar5 = 0xff;
                if (uVar6 < 0x100) {
                  uVar5 = uVar6;
                }
                pfVar1[0x11] = (float)((uVar8 << 0x10 | uVar3 | uVar5 << 8) & 0xffffff);
              }
            }
            else {
              pfVar1[0x11] = (float)(uVar3 & 0xffffff | (uint)pfVar1[0x11] & 0xff000000);
            }
          }
          if (bVar2 < bVar17) {
            if (iVar16 == 0) {
              local_f8 = local_f8 + local_10c;
              local_f4 = local_110 + local_f4;
              local_f0 = local_114 + local_f0;
              goto LAB_00f7d4d4;
            }
          }
          else if (iVar16 == 0) {
LAB_00f7d4d4:
            local_f8 = powf(local_f8,0.45454544);
            local_f4 = powf(local_f4,0.45454544);
            local_f0 = powf(local_f0,0.45454544);
            iVar16 = rgl_HLSL_mode;
          }
          fVar21 = pfVar1[0xf];
          local_c8 = CONCAT44(((float)((uint)fVar21 >> 8 & 0xff) / 255.0) * local_f4,
                              local_f8 * ((float)((uint)fVar21 >> 0x10 & 0xff) / 255.0));
          local_c0 = CONCAT44((float)((uint)fVar21 >> 0x18) / 255.0,
                              local_f0 * ((float)((uint)fVar21 & 0xff) / 255.0));
          uVar3 = rgl_vec4_to_argb((rglVec3 *)&local_c8);
          if ((iVar16 == 0) || (!bVar17)) {
            if ((bVar2) || (bVar17)) {
              pfVar1[0xf] = (float)((uint)fVar21 & 0xff000000 | uVar3 & 0xffffff);
            }
          }
          else {
            pfVar1[0x11] = (float)(uVar3 & 0xffffff);
          }
          lVar15 = lVar15 + 0x48;
          if (lVar15 == ((ulong)(iVar4 - 1) * 9 + 9) * 8) break;
          lVar12 = *(long *)(param_1 + 0x1b8);
        } while( true );
      }
      goto LAB_00f7d1b1;
    }
  }
  local_68 = CONCAT44(fVar20,fVar26);
  local_60 = (ulong)(uint)fVar19;
  get_lighting_at_point(local_58,local_58._8_8_,local_68,local_60,this,&local_108,&local_f8,param_3)
  ;
  local_160 = local_f8 * 0.7 + local_10c;
  local_174 = local_f4 * 0.7 + local_110;
  local_178 = local_f0 * 0.7 + local_114;
  if (rgl_HLSL_mode == 0) {
    local_160 = powf(local_160,0.45454544);
    local_174 = powf(local_174,0.45454544);
    local_178 = powf(local_178,0.45454544);
  }
  if (param_1[0x231] == (rglMesh)0x0) {
    FUN_00ecdf90(param_1);
  }
  lVar12 = *(long *)(param_1 + 0x1c0);
  if ((lVar12 - *(long *)(param_1 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    lVar15 = *(long *)(param_1 + 0x1b8);
    do {
      uVar13 = *(uint *)(lVar15 + 0x3c);
      lVar14 = lVar15 + 0x48;
      local_c8 = CONCAT44(((float)(uVar13 >> 8 & 0xff) / 255.0) * local_174,
                          ((float)(uVar13 >> 0x10 & 0xff) / 255.0) * local_160);
      local_c0 = CONCAT44((float)(uVar13 >> 0x18) / 255.0,
                          ((float)(uVar13 & 0xff) / 255.0) * local_178);
      uVar3 = rgl_vec4_to_argb((rglVec3 *)&local_c8);
      *(uint *)(lVar15 + 0x3c) = uVar13 & 0xff000000 | uVar3 & 0xffffff;
      lVar15 = lVar14;
    } while (lVar14 != lVar12);
  }
  param_1[0x2cc] = (rglMesh)0x1;
LAB_00f7d1b1:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

