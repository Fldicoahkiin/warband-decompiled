// hkpPoweredChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x1007e35b0

void FUN_1007e35b0(long *param_1,undefined4 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  long lVar21;
  undefined1 *puVar22;
  int iVar23;
  long lVar24;
  long *plVar25;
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
  long *local_b08;
  long local_ae0;
  long local_ad8;
  long local_ad0;
  long local_ac8;
  long *local_ac0;
  long local_a98;
  float local_a80;
  undefined4 local_a7c;
  float local_a78;
  float local_a74;
  undefined4 local_a70;
  undefined4 local_a6c;
  undefined1 local_a68 [8];
  undefined4 *local_a60;
  undefined8 local_a58;
  undefined4 local_a50;
  undefined4 local_a4c;
  undefined4 local_a48;
  undefined4 uStack_a44;
  undefined4 uStack_a40;
  undefined4 uStack_a3c;
  undefined4 local_a38 [12];
  float local_a08 [4];
  float local_9f8 [4];
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  float local_9c8;
  float local_9c4;
  float local_9c0;
  float local_9bc;
  float local_9b8;
  float local_9b4;
  float local_9b0;
  float local_9ac;
  undefined1 *local_9a8;
  int local_9a0;
  int local_99c;
  undefined1 local_998 [2048];
  undefined1 *local_198;
  uint local_190;
  uint uStack_18c;
  undefined1 local_188 [128];
  undefined4 local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  long local_d8;
  long lStack_d0;
  float *local_c8;
  float *pfStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  int local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 *local_68;
  long local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 *local_48;
  long local_40;
  long local_38;
  
  plVar25 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(param_2 + 0x1e))(param_2,param_3,param_3[1]);
  lVar14 = param_3[1];
  local_98 = *(undefined8 *)(param_2 + 0x1c);
  uStack_90 = *(undefined8 *)(param_2 + 0x1e);
  uStack_a0 = *(undefined8 *)(param_2 + 0x1a);
  local_b8 = *(undefined8 *)(param_2 + 0x14);
  uStack_b0 = *(undefined8 *)(param_2 + 0x16);
  local_c8 = *(float **)(param_2 + 0x10);
  pfStack_c0 = *(float **)(param_2 + 0x12);
  local_108 = *param_2;
  fStack_104 = (float)param_2[1];
  fStack_100 = (float)param_2[2];
  uStack_fc = param_2[3];
  local_f8 = param_2[4];
  uStack_f4 = param_2[5];
  uStack_f0 = param_2[6];
  uStack_ec = param_2[7];
  local_e8 = (float)param_2[8];
  uStack_e4 = param_2[9];
  uStack_e0 = param_2[10];
  uStack_dc = param_2[0xb];
  local_d8 = *(long *)(param_2 + 0xc);
  lStack_d0 = *(long *)(param_2 + 0xe);
  local_a8 = 0;
  param_3[1] = 0;
  local_198 = local_188;
  local_190 = 0;
  uStack_18c = 0x80000020;
  lVar4 = *(long *)(param_2 + 0x18);
  lVar12 = 0;
  lVar17 = (long)-*(int *)(*(long *)(lVar4 + 0x28) + 0xf0) + *(long *)(param_2 + 0xc);
  iVar16 = *(int *)(lVar4 + 0x78);
  iVar23 = iVar16 + -1;
  local_9a8 = local_998;
  local_9a0 = 0;
  local_99c = -0x7fffffe0;
  if (0x20 < iVar23) {
    iVar15 = iVar23;
    if (iVar23 < 0x40) {
      iVar15 = 0x40;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_9a8,iVar15,0x40);
    lVar12 = (long)(int)local_190;
  }
  lVar24 = **(long **)(lVar4 + 0x70);
  uVar3 = *(uint *)(lVar24 + 0xf0);
  lStack_d0 = (ulong)uVar3 + lVar17;
  *(uint *)(local_198 + lVar12 * 4) = uVar3;
  local_190 = local_190 + 1;
  pfVar19 = (float *)(lVar24 + 0x170);
  local_e8 = fStack_100;
  uStack_e4 = 0x3f800000;
  local_9a0 = iVar23;
  pfStack_c0 = pfVar19;
  local_ac8 = FUN_100833780(*param_3);
  lVar12 = FUN_100833790(*param_3,iVar23);
  if (0 < iVar23) {
    local_ad0 = 0x10;
    local_ad8 = 5;
    local_c8 = pfVar19;
    lVar24 = 0;
    local_ae0 = lVar12;
    while( true ) {
      local_b08 = param_1 + 9;
      local_d8 = lStack_d0;
      lVar10 = *(long *)(*(long *)(lVar4 + 0x70) + 8 + lVar24 * 8);
      uVar3 = *(uint *)(lVar10 + 0xf0);
      lStack_d0 = (ulong)uVar3 + lVar17;
      if (local_190 == (uStack_18c & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_198,4);
      }
      *(uint *)(local_198 + (long)(int)local_190 * 4) = uVar3;
      local_190 = local_190 + 1;
      pfStack_c0 = (float *)(lVar10 + 0x170);
      lVar18 = param_1[8];
      lVar20 = lVar24 * 0x60;
      fVar27 = *(float *)(lVar18 + lVar20);
      fVar30 = *(float *)(lVar18 + 4 + lVar20);
      fVar31 = *(float *)(lVar18 + 8 + lVar20);
      local_9b8 = local_c8[8] * fVar31 + local_c8[4] * fVar30 + *local_c8 * fVar27 + local_c8[0xc];
      local_9b4 = local_c8[9] * fVar31 + local_c8[5] * fVar30 + local_c8[1] * fVar27 + local_c8[0xd]
      ;
      local_9b0 = local_c8[10] * fVar31 + local_c8[6] * fVar30 + local_c8[2] * fVar27 +
                  local_c8[0xe];
      local_9ac = fVar31 * local_c8[0xb] + fVar30 * local_c8[7] + fVar27 * local_c8[3] +
                  local_c8[0xf];
      fVar27 = *(float *)(lVar18 + 0x10 + lVar20);
      fVar30 = *(float *)(lVar18 + 0x14 + lVar20);
      fVar31 = *(float *)(lVar18 + 0x18 + lVar20);
      local_9c8 = *(float *)(lVar10 + 400) * fVar31 +
                  *(float *)(lVar10 + 0x180) * fVar30 + *(float *)(lVar10 + 0x170) * fVar27 +
                  *(float *)(lVar10 + 0x1a0);
      local_9c4 = *(float *)(lVar10 + 0x194) * fVar31 +
                  *(float *)(lVar10 + 0x184) * fVar30 + *(float *)(lVar10 + 0x174) * fVar27 +
                  *(float *)(lVar10 + 0x1a4);
      local_9c0 = *(float *)(lVar10 + 0x198) * fVar31 +
                  *(float *)(lVar10 + 0x188) * fVar30 + *(float *)(lVar10 + 0x178) * fVar27 +
                  *(float *)(lVar10 + 0x1a8);
      local_9bc = fVar31 * *(float *)(lVar10 + 0x19c) +
                  fVar30 * *(float *)(lVar10 + 0x18c) + fVar27 * *(float *)(lVar10 + 0x17c) +
                  *(float *)(lVar10 + 0x1ac);
      FUN_10082c480((int)param_1[0xd],&local_9b8,&local_9c8,&local_108,local_ac8);
      FUN_1008171d0(&local_9d8,local_c8);
      FUN_1008171d0(&local_9e8,pfStack_c0);
      uVar9 = uStack_9d0;
      uVar8 = local_9d8;
      lVar10 = param_1[8];
      if (*(char *)(lVar10 + 0x58 + lVar20) != '\0') {
        local_88 = (int)local_9d8;
        uStack_84 = (undefined4)((ulong)local_9d8 >> 0x20);
        uStack_80 = (undefined4)uStack_9d0;
        uStack_7c = (undefined4)((ulong)uStack_9d0 >> 0x20);
        local_9d8 = local_9e8;
        uStack_9d0 = uStack_9e0;
        local_9e8 = uVar8;
        uStack_9e0 = uVar9;
      }
      local_ac8 = local_ac8 + 0x90;
      lVar20 = lVar24 * 0x60;
      fVar27 = *(float *)(lVar10 + 0x30 + lVar20);
      fVar30 = *(float *)(lVar10 + 0x34 + lVar20);
      fVar31 = *(float *)(lVar10 + 0x38 + lVar20);
      fVar33 = *(float *)(lVar10 + 0x3c + lVar20);
      fVar28 = (float)local_9e8 * fVar33 +
               uStack_9e0._4_4_ * fVar27 + (local_9e8._4_4_ * fVar31 - (float)uStack_9e0 * fVar30);
      fVar32 = local_9e8._4_4_ * fVar33 +
               uStack_9e0._4_4_ * fVar30 + ((float)uStack_9e0 * fVar27 - (float)local_9e8 * fVar31);
      fVar29 = fVar33 * (float)uStack_9e0 +
               uStack_9e0._4_4_ * fVar31 + ((float)local_9e8 * fVar30 - local_9e8._4_4_ * fVar27);
      fVar26 = uStack_9e0._4_4_ * fVar33 -
               ((float)uStack_9e0 * fVar31 + local_9e8._4_4_ * fVar30 + (float)local_9e8 * fVar27);
      local_9e8 = CONCAT44(fVar32,fVar28);
      uStack_9e0 = CONCAT44(fVar26,fVar29);
      lVar18 = (long)((int)lVar24 << 2);
      lVar21 = ((long)(int)*local_b08 + 3U & 0xfffffffffffffffc) +
               lVar14 + (long)((int)*local_b08 * 6) * 8;
      fVar27 = *(float *)(lVar21 + lVar18 * 4);
      fVar30 = *(float *)(lVar21 + 4 + lVar18 * 4);
      fVar31 = *(float *)(lVar21 + 8 + lVar18 * 4);
      fVar33 = *(float *)(lVar21 + 0xc + lVar18 * 4);
      fVar1 = *(float *)(lVar10 + 0x20 + lVar20);
      fVar34 = *(float *)(lVar10 + 0x24 + lVar20);
      fVar37 = *(float *)(lVar10 + 0x28 + lVar20);
      fVar38 = *(float *)(lVar10 + 0x2c + lVar20);
      fVar2 = fVar1;
      fVar5 = fVar34;
      fVar6 = fVar37;
      fVar7 = fVar38;
      if (fVar33 * fVar33 + fVar31 * fVar31 + fVar30 * fVar30 + fVar27 * fVar27 != 0.0) {
        fVar2 = fVar27;
        fVar5 = fVar30;
        fVar6 = fVar31;
        fVar7 = fVar33;
      }
      fVar35 = (float)local_9d8 * fVar38 +
               uStack_9d0._4_4_ * fVar1 + (local_9d8._4_4_ * fVar37 - (float)uStack_9d0 * fVar34);
      fVar27 = local_9d8._4_4_ * fVar38 +
               uStack_9d0._4_4_ * fVar34 + ((float)uStack_9d0 * fVar1 - (float)local_9d8 * fVar37);
      fVar36 = fVar38 * (float)uStack_9d0 +
               uStack_9d0._4_4_ * fVar37 + ((float)local_9d8 * fVar34 - local_9d8._4_4_ * fVar1);
      fVar33 = uStack_9d0._4_4_ * fVar38 -
               (fVar37 * (float)uStack_9d0 + fVar34 * local_9d8._4_4_ + (float)local_9d8 * fVar1);
      fVar34 = fVar7 * (float)local_9d8 +
               fVar2 * uStack_9d0._4_4_ + (fVar6 * local_9d8._4_4_ - fVar5 * (float)uStack_9d0);
      fVar38 = fVar7 * local_9d8._4_4_ +
               fVar5 * uStack_9d0._4_4_ + (fVar2 * (float)uStack_9d0 - fVar6 * (float)local_9d8);
      fVar37 = fVar7 * (float)uStack_9d0 +
               fVar6 * uStack_9d0._4_4_ + (fVar5 * (float)local_9d8 - fVar2 * local_9d8._4_4_);
      fVar30 = uStack_9d0._4_4_ * fVar7 -
               (fVar6 * (float)uStack_9d0 + fVar5 * local_9d8._4_4_ + fVar2 * (float)local_9d8);
      *(float *)(lVar21 + lVar18 * 4) = fVar1;
      *(undefined4 *)(lVar21 + 4 + lVar18 * 4) = *(undefined4 *)(lVar10 + 0x24 + lVar20);
      *(undefined4 *)(lVar21 + 8 + lVar18 * 4) = *(undefined4 *)(lVar10 + 0x28 + lVar20);
      *(undefined4 *)(lVar21 + 0xc + lVar18 * 4) = *(undefined4 *)(lVar10 + 0x2c + lVar20);
      fVar31 = fVar33 * fVar26;
      local_9f8[0] = ((fVar36 * fVar32 - fVar27 * fVar29) + fVar33 * fVar28) - fVar35 * fVar26;
      local_9f8[1] = ((fVar35 * fVar29 - fVar36 * fVar28) + fVar33 * fVar32) - fVar27 * fVar26;
      local_9f8[2] = ((fVar27 * fVar28 - fVar35 * fVar32) + fVar33 * fVar29) - fVar36 * fVar26;
      local_9f8[3] = (fVar31 + 0.0) - fVar31;
      local_9f8[0] = local_9f8[0] + local_9f8[0];
      local_9f8[1] = local_9f8[1] + local_9f8[1];
      local_9f8[2] = local_9f8[2] + local_9f8[2];
      local_9f8[3] = local_9f8[3] + local_9f8[3];
      if ((int)(fVar36 * fVar29 + fVar27 * fVar32 + fVar35 * fVar28 + fVar31) < 0) {
        local_9f8[0] = -local_9f8[0];
        local_9f8[1] = -local_9f8[1];
        local_9f8[2] = -local_9f8[2];
        local_9f8[3] = -local_9f8[3];
      }
      fVar27 = fVar30 * fVar26;
      local_a08[0] = ((fVar37 * fVar32 - fVar38 * fVar29) + fVar30 * fVar28) - fVar34 * fVar26;
      local_a08[1] = ((fVar34 * fVar29 - fVar37 * fVar28) + fVar30 * fVar32) - fVar38 * fVar26;
      local_a08[2] = ((fVar38 * fVar28 - fVar34 * fVar32) + fVar30 * fVar29) - fVar26 * fVar37;
      local_a08[3] = (fVar27 + 0.0) - fVar27;
      local_a08[0] = local_a08[0] + local_a08[0];
      local_a08[1] = local_a08[1] + local_a08[1];
      local_a08[2] = local_a08[2] + local_a08[2];
      local_a08[3] = local_a08[3] + local_a08[3];
      if ((int)(fVar37 * fVar29 + fVar38 * fVar32 + fVar34 * fVar28 + fVar27) < 0) {
        local_a08[0] = -local_a08[0];
        local_a08[1] = -local_a08[1];
        local_a08[2] = -local_a08[2];
        local_a08[3] = -local_a08[3];
      }
      local_9f8[0] = local_9f8[0] - local_a08[0];
      local_9f8[1] = local_9f8[1] - local_a08[1];
      local_9f8[2] = local_9f8[2] - local_a08[2];
      local_9f8[3] = local_9f8[3] - local_a08[3];
      if (*(char *)(param_1[8] + 0x58 + lVar20) != '\0') {
        local_9f8[0] = -local_9f8[0];
        local_9f8[1] = -local_9f8[1];
        local_9f8[2] = -local_9f8[2];
        local_a08[0] = -local_a08[0];
        local_a08[1] = -local_a08[1];
        local_a08[2] = -local_a08[2];
      }
      puVar13 = local_a38;
      FUN_1008061a0(puVar13,&local_9e8);
      local_a98 = local_ad0;
      lVar20 = 0;
      lVar10 = local_ae0;
      lVar18 = local_ad8;
      do {
        local_ac0 = (long *)(lVar4 + 0x60);
        local_a48 = *puVar13;
        uStack_a44 = puVar13[1];
        uStack_a40 = puVar13[2];
        uStack_a3c = puVar13[3];
        lVar21 = (**(code **)(*param_1 + 0xa8))(param_1,*(undefined8 *)(*local_ac0 + 0x38));
        local_a58 = 0;
        FUN_10075ff50(&local_a48,&local_108,lVar10,local_a68);
        local_a58 = *(undefined8 *)
                     (lVar21 + ((lVar24 * 3 << 0x21) + 0x300000000 >> 0x20) * 8 + lVar20 * 2);
        local_a50 = *(undefined4 *)((long)local_9f8 + lVar20);
        local_a4c = *(undefined4 *)((long)local_a08 + lVar20);
        local_a60 = &local_108;
        FUN_100830250(*(undefined8 *)(param_1[8] + local_a98 * 4),local_a68,&local_a80);
        *(float *)(local_9a8 + lVar18 * 4 + -0x10) = local_a78 * fStack_104;
        *(float *)(local_9a8 + lVar18 * 4 + -0xc) = local_a74 * fStack_104;
        *(undefined4 *)(local_9a8 + lVar18 * 4 + -8) = local_a7c;
        *(undefined4 *)(local_9a8 + lVar18 * 4 + -4) = local_a70;
        *(undefined4 *)(local_9a8 + lVar18 * 4) = local_a6c;
        *(float *)(lVar10 + 0x1c) = local_a80 * fStack_100;
        lVar20 = lVar20 + 4;
        puVar13 = puVar13 + 4;
        local_a98 = local_a98 + 2;
        lVar18 = lVar18 + 5;
        lVar10 = lVar10 + 0x20;
      } while (lVar20 != 0xc);
      if ((int)(lVar24 + 1) == iVar23) break;
      local_ae0 = local_ae0 + 0x60;
      local_ad0 = local_ad0 + 0x18;
      local_ad8 = local_ad8 + 0x10;
      local_c8 = pfStack_c0;
      lVar24 = lVar24 + 1;
    }
    lVar12 = lVar12 + ((ulong)(iVar16 - 2) * 3 + 3) * 0x20;
    plVar25 = (long *)PTR____stack_chk_guard_100c10798;
  }
  puVar11 = (undefined1 *)
            ((long)((int)param_1[9] * 6) * 8 + *(long *)(*(long *)(lVar4 + 0x60) + 0x38));
  if (0 < iVar23) {
    lVar14 = 0;
    puVar22 = puVar11;
    iVar16 = iVar23;
    do {
      local_9a8[lVar14] = *puVar22;
      puVar22 = puVar22 + 1;
      lVar14 = lVar14 + 0x40;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  uStack_84 = (undefined4)param_1[10];
  uStack_80 = (undefined4)((ulong)param_1[10] >> 0x20);
  uStack_7c = (undefined4)param_1[0xb];
  uStack_78 = (undefined4)((ulong)param_1[0xb] >> 0x20);
  local_74 = (undefined4)param_1[0xc];
  local_70 = *(undefined4 *)((long)param_1 + 100);
  local_68 = local_198;
  local_58 = local_9a8;
  local_50 = 0;
  local_88 = iVar23;
  local_60 = lVar17;
  local_48 = puVar11;
  local_40 = lVar12;
  FUN_100830770(&local_88,param_2,param_3);
  local_9a0 = 0;
  if (-1 < local_99c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_9a8,local_99c << 6);
  }
  local_190 = 0;
  if (-1 < (int)uStack_18c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_198,uStack_18c << 2);
  }
  if (*plVar25 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

