// hkpGenericConstraintData::hatchScheme(hkpGenericConstraintDataScheme*, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x1007b7e20

void FUN_1007b7e20(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  int *piVar3;
  float fVar4;
  undefined8 uVar5;
  byte bVar6;
  char cVar7;
  undefined8 uVar8;
  byte bVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 *local_260;
  undefined1 (*local_248) [16];
  int *local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 *puStack_1a0;
  undefined8 *local_198;
  undefined8 *puStack_190;
  undefined8 local_188;
  long lStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158 [12];
  undefined8 local_128;
  undefined8 *apuStack_120 [3];
  undefined1 local_108 [16];
  undefined8 local_f8;
  long alStack_f0 [3];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  int local_b8;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1c8 = param_3[0xe];
  uStack_1c0 = param_3[0xf];
  local_1d8 = param_3[0xc];
  uStack_1d0 = param_3[0xd];
  local_1e8 = param_3[10];
  uStack_1e0 = param_3[0xb];
  local_1f8 = *(undefined8 *)*(undefined1 (*) [16])(param_3 + 8);
  uStack_1f0 = param_3[9];
  local_238 = *param_3;
  uStack_230 = param_3[1];
  local_228 = param_3[2];
  uStack_220 = param_3[3];
  local_218 = param_3[4];
  uStack_210 = param_3[5];
  local_208 = param_3[6];
  uStack_200 = param_3[7];
  local_b8 = 0;
  local_c8 = *(undefined1 (*) [16])(param_3 + 8);
  local_240 = *(int **)(param_2 + 0x20);
  local_248 = *(undefined1 (**) [16])(param_2 + 0x10);
  local_260 = *(undefined8 **)(param_2 + 0x30);
  do {
    switch(*local_240) {
    case 0:
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    case 1:
      pfVar18 = &local_178;
      pfVar19 = (float *)local_c8._0_8_;
      goto LAB_1007b7f5d;
    case 2:
      pfVar18 = &local_168;
      pfVar19 = (float *)local_c8._8_8_;
LAB_1007b7f5d:
      FUN_1007faba0(pfVar18,pfVar19,local_248);
      local_248 = local_248 + 1;
      break;
    case 3:
      iVar15 = local_240[1];
      pfVar18 = (float *)local_c8._0_8_;
      goto LAB_1007b7f96;
    case 4:
      iVar15 = local_240[1];
      pfVar18 = (float *)local_c8._8_8_;
LAB_1007b7f96:
      local_240 = local_240 + 1;
      lVar12 = (long)iVar15;
      fVar22 = *(float *)*local_248;
      fVar23 = *(float *)(*local_248 + 4);
      fVar24 = *(float *)(*local_248 + 8);
      fVar25 = *pfVar18;
      local_158[lVar12 * 4] = fVar25 * fVar22;
      fVar26 = pfVar18[1];
      local_158[lVar12 * 4 + 1] = fVar26 * fVar22;
      fVar4 = pfVar18[2];
      local_158[lVar12 * 4 + 2] = fVar4 * fVar22;
      fVar27 = pfVar18[3];
      local_158[lVar12 * 4 + 3] = fVar22 * fVar27;
      fVar28 = pfVar18[4] * fVar23 + fVar25 * fVar22;
      local_158[lVar12 * 4] = fVar28;
      fVar25 = pfVar18[5] * fVar23 + fVar26 * fVar22;
      local_158[lVar12 * 4 + 1] = fVar25;
      fVar26 = pfVar18[6] * fVar23 + fVar4 * fVar22;
      local_158[lVar12 * 4 + 2] = fVar26;
      fVar22 = fVar23 * pfVar18[7] + fVar22 * fVar27;
      local_158[lVar12 * 4 + 3] = fVar22;
      local_158[lVar12 * 4] = pfVar18[8] * fVar24 + fVar28;
      local_158[lVar12 * 4 + 1] = pfVar18[9] * fVar24 + fVar25;
      local_158[lVar12 * 4 + 2] = pfVar18[10] * fVar24 + fVar26;
      local_158[lVar12 * 4 + 3] = fVar24 * pfVar18[0xb] + fVar22;
      local_248 = local_248 + 1;
      break;
    case 5:
      *(undefined1 (*) [16])(local_158 + (long)local_240[1] * 4) = *local_248;
      local_248 = local_248 + 1;
      local_240 = local_240 + 1;
      break;
    case 6:
      local_58 = *(undefined8 *)(local_158 + (long)local_240[1] * 4);
      lStack_50 = *(long *)(local_158 + (long)local_240[1] * 4 + 2);
      local_78 = (undefined8 *)CONCAT44(fStack_174,local_178);
      uStack_70 = (undefined8 *)CONCAT44(fStack_16c,fStack_170);
      local_68 = CONCAT44(fStack_164,local_168);
      uStack_60 = (undefined8 *)CONCAT44(fStack_15c,fStack_160);
      local_240 = local_240 + 1;
      FUN_10082fd00(&local_78,&local_238,param_4);
      local_b8 = local_b8 + 1;
      break;
    case 7:
      local_78 = (undefined8 *)CONCAT44(fStack_174,local_178);
      uStack_70 = (undefined8 *)CONCAT44(fStack_16c,fStack_170);
      local_68 = CONCAT44(fStack_164,local_168);
      uStack_60 = (undefined8 *)CONCAT44(fStack_15c,fStack_160);
      local_58 = 0x3f800000;
      lStack_50 = 0;
      FUN_10082fd00(&local_78,&local_238,param_4);
      local_58 = 0x3f80000000000000;
      lStack_50 = 0;
      FUN_10082fd00(&local_78,&local_238,param_4);
      local_58 = 0;
      lStack_50 = 0x3f800000;
      FUN_10082fd00(&local_78,&local_238,param_4);
      local_b8 = local_b8 + 3;
      break;
    case 8:
      local_248 = local_248 + 3;
      FUN_1007ffe00(&local_128,local_c8._0_8_);
      break;
    case 9:
      local_248 = local_248 + 3;
      FUN_1007ffe00(&local_f8,local_c8._8_8_);
      break;
    case 10:
      local_128 = *(undefined8 **)local_c8._0_8_;
      apuStack_120[0] = *(undefined8 **)(local_c8._0_8_ + 8);
      apuStack_120[1] = (undefined8 *)*(undefined8 *)(local_c8._0_8_ + 0x10);
      apuStack_120[2] = (undefined8 *)*(undefined8 *)(local_c8._0_8_ + 0x18);
      local_108 = *(undefined1 (*) [16])(local_c8._0_8_ + 0x20);
      break;
    case 0xb:
      local_f8 = *(undefined8 *)local_c8._8_8_;
      alStack_f0[0] = *(long *)(local_c8._8_8_ + 8);
      alStack_f0[1] = *(undefined8 *)(local_c8._8_8_ + 0x10);
      alStack_f0[2] = *(long *)(local_c8._8_8_ + 0x18);
      local_d8 = *(undefined1 (*) [16])(local_c8._8_8_ + 0x20);
      break;
    case 0xc:
      iVar15 = local_240[1];
      lVar12 = (long)*(int *)((long)&PTR___mh_execute_header_100b45170 + (long)(iVar15 + 1) * 4);
      local_68 = (&local_128)[lVar12 * 2];
      uStack_60 = apuStack_120[lVar12 * 2];
      lVar12 = (long)*(int *)((long)&PTR___mh_execute_header_100b45170 + (long)(iVar15 + 2) * 4);
      local_78 = (undefined8 *)(&local_128)[lVar12 * 2];
      uStack_70 = apuStack_120[lVar12 * 2];
      local_58 = *(undefined8 *)(local_108 + (long)iVar15 * 0x10 + 0x10);
      lStack_50 = alStack_f0[(long)iVar15 * 2];
      local_240 = local_240 + 1;
      FUN_10082f6a0(&local_78,&local_238,param_4);
      uVar5 = local_78;
      puVar10 = uStack_70;
      local_78 = (undefined8 *)(local_68 ^ 0x8000000080000000);
      uStack_70 = (undefined8 *)((ulong)uStack_60 ^ 0x8000000080000000);
      local_68 = uVar5;
      uStack_60 = puVar10;
      FUN_10082f6a0(&local_78,&local_238,param_4);
      local_b8 = local_b8 + 2;
      break;
    case 0xd:
      local_78 = local_128;
      uStack_70 = apuStack_120[0];
      local_58 = alStack_f0[1];
      lStack_50 = alStack_f0[2];
      local_68 = local_108._0_8_;
      uStack_60 = (undefined8 *)local_108._8_8_;
      FUN_10082f6a0(&local_78,&local_238,param_4);
      local_1a8 = apuStack_120[1];
      puStack_1a0 = apuStack_120[2];
      local_188 = local_d8._0_8_;
      lStack_180 = local_d8._8_8_;
      local_198 = local_78;
      puStack_190 = uStack_70;
      FUN_10082f6a0(&local_1a8,&local_238,param_4);
      local_188 = local_f8;
      lStack_180 = alStack_f0[0];
      local_198 = (undefined8 *)local_1a8;
      puStack_190 = puStack_1a0;
      local_1a8 = local_68;
      puStack_1a0 = uStack_60;
      FUN_10082f6a0(&local_1a8,&local_238,param_4);
      local_b8 = local_b8 + 3;
      break;
    case 0xe:
      FUN_1007b8d60(param_1,&local_240,&local_248,param_2,&local_178,&local_238,param_4);
      break;
    case 0xf:
      local_240 = local_240 + 1;
      pauVar1 = local_248 + 1;
      uVar20 = *(uint *)*local_248;
      uVar14 = uVar20 >> 0x17 & 0xff;
      cVar7 = (char)(uVar20 >> 0x17);
      iVar15 = uVar14 - 0x97;
      uVar11 = ~(iVar15 >> 0x1f);
      bVar9 = (byte)(iVar15 >> 0x1f);
      bVar6 = 0x96U - cVar7 & bVar9;
      uVar20 = ~((int)((uVar20 & 0x7fffffff) - 1) >> 0x1f) & uVar20;
      uVar21 = (uVar20 & 0x7fffff | 0x800000) &
               (-0x800000 >> ((bVar9 & 0x17) - bVar6 & 0x1f) | uVar11);
      lVar12 = *(long *)(*(long *)(param_2 + 0x40) +
                        (long)(((int)(~((int)(uVar14 - 0x7f) >> 0x1f) &
                                     (1 - uVar21) + (uVar21 * 2 - 1 | (int)uVar20 >> 0x1f)) >>
                               (bVar6 & 0x1f)) << (cVar7 + 0x6aU & (byte)uVar11 & 0x1f)) * 8);
      local_248 = pauVar1;
      if (lVar12 != 0) {
        lVar13 = param_4[1];
        uVar8 = *(undefined8 *)(local_158 + (long)*local_240 * 4);
        uStack_1b0 = *(undefined8 *)(local_158 + (long)*local_240 * 4 + 2);
        local_1b8._0_4_ = (float)uVar8;
        fVar22 = (local_178 - local_168) * (float)local_1b8;
        local_1b8._4_4_ = (float)((ulong)uVar8 >> 0x20);
        fVar23 = (fStack_174 - fStack_164) * local_1b8._4_4_;
        fVar24 = (fStack_170 - fStack_160) * (float)uStack_1b0;
        local_68 = 0;
        uVar5 = *param_4;
        local_1b8 = uVar8;
        FUN_1008303f0(&local_1b8,&local_168,&local_238,uVar5,&local_78);
        local_68 = *(undefined8 *)(lVar13 + (long)local_b8 * 8);
        uStack_60 = (undefined8 *)((ulong)(uint)-(fVar24 + fVar23 + fVar22) << 0x20);
        uStack_70 = &local_238;
        FUN_100830250(lVar12,&local_78,&local_1a8);
        FUN_100830710(&local_1a8,&local_238,uVar5,param_4);
      }
      local_b8 = local_b8 + 1;
      break;
    case 0x10:
      local_58 = *(undefined8 *)(local_158 + (long)local_240[1] * 4);
      lStack_50 = *(long *)(local_158 + (long)local_240[1] * 4 + 2);
      local_78 = (undefined8 *)CONCAT44(fStack_174,local_178);
      uStack_70 = (undefined8 *)CONCAT44(fStack_16c,fStack_170);
      local_68 = CONCAT44(fStack_164,local_168);
      uStack_60 = (undefined8 *)CONCAT44(fStack_15c,fStack_160);
      local_48 = *(undefined4 *)*local_248;
      local_44 = *(undefined4 *)(*local_248 + 4);
      local_248 = local_248 + 1;
      local_240 = local_240 + 1;
      FUN_100830150(&local_78,&local_238,param_4);
      local_b8 = local_b8 + 1;
      break;
    case 0x11:
      iVar15 = local_240[1];
      uStack_60._4_4_ = 0x3f000000;
      local_58 = CONCAT44(local_58._4_4_,0x3f800000);
      local_78 = (undefined8 *)(&local_128)[(long)iVar15 * 2];
      uStack_70 = apuStack_120[(long)iVar15 * 2];
      lVar12 = (long)*(int *)((long)&PTR___mh_execute_header_100b45170 + (long)(iVar15 + 1) * 4);
      lVar16 = (long)*(int *)((long)&PTR___mh_execute_header_100b45170 + (long)(iVar15 + 2) * 4);
      lVar17 = lVar16 * 0x10;
      lVar13 = lVar12 * 0x10;
      fVar22 = *(float *)(&local_128 + lVar12 * 2);
      fVar23 = *(float *)((long)apuStack_120 + lVar13 + -4);
      local_240 = local_240 + 1;
      fVar23 = (float)_atan2f(*(float *)(alStack_f0 + lVar16 * 2) *
                              *(float *)(apuStack_120 + lVar12 * 2) +
                              *(float *)((long)alStack_f0 + lVar17 + -4) * fVar23 +
                              *(float *)(local_108 + lVar17 + 0x10) * fVar22,
                              *(float *)(apuStack_120 + lVar12 * 2) *
                              *(float *)(alStack_f0 + lVar12 * 2) +
                              fVar23 * *(float *)((long)alStack_f0 + lVar13 + -4) +
                              fVar22 * *(float *)(local_108 + lVar13 + 0x10));
      uStack_60 = (undefined8 *)CONCAT44(uStack_60._4_4_,fVar23);
      local_68 = *(ulong *)*local_248;
      fVar22 = *(float *)(*local_248 + 8);
      if (((fVar23 < 0.0) && (0.0 < fVar22)) && (3.1415927 < fVar22 - fVar23)) {
        fVar23 = fVar23 + 6.2831855;
        uStack_60 = (undefined8 *)CONCAT44(uStack_60._4_4_,fVar23);
      }
      if (((0.0 < fVar23) && (fVar22 < 0.0)) && (3.1415927 < fVar23 - fVar22)) {
        fVar23 = fVar23 + -6.2831855;
        uStack_60 = (undefined8 *)CONCAT44(uStack_60._4_4_,fVar23);
      }
      *(float *)(*local_248 + 8) = fVar23;
      pfVar18 = (float *)&local_78;
      goto LAB_1007b8c90;
    case 0x12:
      lVar12 = (long)local_240[1];
      local_8c = 0x3f000000;
      local_88 = 0x3f800000;
      lVar13 = lVar12 * 0x10;
      fVar22 = *(float *)(&local_128 + lVar12 * 2);
      fVar23 = *(float *)((long)apuStack_120 + lVar13 + -4);
      fVar24 = *(float *)(apuStack_120 + lVar12 * 2);
      fVar25 = *(float *)(local_108 + lVar13 + 0x10);
      fVar26 = *(float *)((long)alStack_f0 + lVar13 + -4);
      fVar4 = *(float *)(alStack_f0 + lVar12 * 2);
      local_a8 = fVar23 * fVar4 - fVar24 * fVar26;
      fStack_a4 = fVar24 * fVar25 - fVar22 * fVar4;
      fStack_a0 = fVar22 * fVar26 - fVar23 * fVar25;
      fStack_9c = 0.0;
      fVar27 = fStack_a0 * fStack_a0 + fStack_a4 * fStack_a4 + local_a8 * local_a8;
      if (1.1920929e-07 <= fVar27) {
        fStack_9c = 0.0;
        if (0.0 < fVar27) {
          fVar28 = fVar27 * 0.5;
          fVar27 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
          fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
          fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
          fStack_9c = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
        }
        local_a8 = fStack_9c * local_a8;
        fStack_a4 = fStack_9c * fStack_a4;
        fStack_a0 = fStack_9c * fStack_a0;
        fStack_9c = fStack_9c * 0.0;
        local_90 = fVar23 * fVar26 + fVar22 * fVar25 + fVar24 * fVar4;
        local_98 = *(undefined4 *)*local_248;
        local_94 = *(undefined4 *)(*local_248 + 4);
        pfVar18 = &local_a8;
        local_240 = local_240 + 1;
        goto LAB_1007b8c90;
      }
      local_248 = local_248 + 1;
      local_240 = local_240 + 1;
      break;
    case 0x13:
      piVar2 = local_240 + 1;
      piVar3 = local_240 + 2;
      uStack_60 = (undefined8 *)CONCAT44(0x3f000000,(undefined4)uStack_60);
      local_58 = CONCAT44(local_58._4_4_,0x3f800000);
      pfVar18 = (float *)&local_78;
      local_240 = local_240 + 2;
      FUN_10082ad30(&local_128 + (long)*piVar2 * 2,local_108 + (long)*piVar2 * 0x10 + 0x10,
                    &local_128 + (long)*piVar3 * 2,local_108 + (long)*piVar3 * 0x10 + 0x10,pfVar18,
                    &uStack_60);
      local_68 = *(ulong *)*local_248;
LAB_1007b8c90:
      local_248 = local_248 + 1;
      FUN_10075fc70(pfVar18,&local_238,param_4);
      local_b8 = local_b8 + 1;
      break;
    case 0x14:
      local_78 = &local_128 + (long)local_240[1] * 2;
      local_68 = CONCAT44(1,*(undefined4 *)*local_248);
      uStack_70 = (undefined8 *)(param_4[1] + (long)local_b8 * 8);
      local_248 = local_248 + 1;
      local_240 = local_240 + 1;
      FUN_100760220(&local_78,&local_238);
      local_b8 = local_b8 + 1;
      break;
    case 0x15:
      local_68 = *(ulong *)(local_158 + (long)local_240[1] * 4);
      uStack_60 = *(undefined8 **)(local_158 + (long)local_240[1] * 4 + 2);
      local_78 = (undefined8 *)CONCAT44(fStack_174 - fStack_164,local_178 - local_168);
      uStack_70 = (undefined8 *)CONCAT44(fStack_16c - fStack_15c,fStack_170 - fStack_160);
      local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)*local_248);
      lStack_50 = param_4[1] + (long)local_b8 * 8;
      local_248 = local_248 + 1;
      local_240 = local_240 + 1;
      FUN_10082f980(&local_78,&local_238);
      local_b8 = local_b8 + 1;
      break;
    case 0x16:
      local_218 = CONCAT44(local_218._4_4_ * *(float *)*local_248,(undefined4)local_218);
      local_248 = local_248 + 1;
      break;
    case 0x17:
      local_218 = CONCAT44(*(undefined4 *)((long)param_3 + 0x24),(undefined4)local_218);
      break;
    case 0x18:
      piVar2 = local_240 + 1;
      local_240 = local_240 + 1;
      (**(code **)(*(long *)*local_260 + 0x10))((long *)*local_260,&local_178,*piVar2);
      local_260 = local_260 + 1;
    }
    local_240 = local_240 + 1;
  } while( true );
}

