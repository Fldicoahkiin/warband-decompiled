// hkpSimpleCollisionResponse::solveSingleContact2(hkpSimpleContactConstraintData*, hkContactPoint const&, hkpSimpleConstraintUtilCollideParams&, hkpRigidBody*, hkpRigidBody*, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSimpleCollisionResponse::SolveSingleOutput2&)  macOS 0x1007e1640

/* WARNING: Removing unreachable block (ram,0x0001007e18e0) */

void FUN_1007e1640(long *param_1,float *param_2,float *param_3,long param_4,long param_5,
                  long param_6,long param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  float local_138 [4];
  undefined1 local_128 [48];
  long alStack_f8 [4];
  undefined1 local_d8 [96];
  undefined8 local_78 [2];
  float local_68 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar10 = local_78;
  lVar9 = 0;
  lVar7 = param_4;
  lVar11 = param_6;
  do {
    uVar3 = *(undefined8 *)(lVar11 + 0x38);
    *(undefined8 *)((long)alStack_f8 + lVar9) = *(undefined8 *)(lVar11 + 0x30);
    *(undefined8 *)((long)alStack_f8 + lVar9 + 8) = uVar3;
    fVar12 = param_2[1];
    fVar1 = param_2[2];
    fVar2 = param_2[3];
    fVar13 = *(float *)(lVar11 + 0x74);
    fVar14 = *(float *)(lVar11 + 0x78);
    fVar15 = *(float *)(lVar11 + 0x7c);
    *(float *)((long)local_138 + lVar9) = *param_2 - *(float *)(lVar11 + 0x70);
    *(float *)((long)local_138 + lVar9 + 4) = fVar12 - fVar13;
    *(float *)((long)local_138 + lVar9 + 8) = fVar1 - fVar14;
    *(float *)((long)local_138 + lVar9 + 0xc) = fVar2 - fVar15;
    uVar3 = *(undefined8 *)(lVar11 + 0x18);
    *puVar10 = *(undefined8 *)(lVar11 + 0x10);
    puVar10[1] = uVar3;
    uVar3 = *(undefined8 *)(lVar11 + 0x40);
    uStack_300 = *(undefined8 *)(lVar11 + 0x48);
    uVar4 = *(undefined8 *)(lVar11 + 0x50);
    uStack_2f0 = *(undefined8 *)(lVar11 + 0x58);
    uVar5 = *(undefined8 *)(lVar11 + 0x60);
    uStack_2e0 = *(undefined8 *)(lVar11 + 0x68);
    fVar12 = *(float *)(lVar11 + 0x20);
    fVar1 = *(float *)(lVar11 + 0x24);
    local_308._0_4_ = (float)uVar3;
    local_308._4_4_ = (float)((ulong)uVar3 >> 0x20);
    fVar2 = *(float *)(lVar11 + 0x28);
    local_2f8._0_4_ = (float)uVar4;
    local_2f8._4_4_ = (float)((ulong)uVar4 >> 0x20);
    local_2e8._0_4_ = (float)uVar5;
    local_2e8._4_4_ = (float)((ulong)uVar5 >> 0x20);
    fVar13 = fVar2 * (float)uStack_2e0 + fVar1 * local_2e8._4_4_ + fVar12 * (float)local_2e8;
    *(float *)(puVar10 + 2) =
         (float)uStack_300 * fVar2 + local_308._4_4_ * fVar1 + (float)local_308 * fVar12;
    *(float *)((long)puVar10 + 0x14) =
         (float)uStack_2f0 * fVar2 + local_2f8._4_4_ * fVar1 + (float)local_2f8 * fVar12;
    *(float *)(puVar10 + 3) = fVar13;
    *(float *)((long)puVar10 + 0x1c) = fVar13;
    local_308 = uVar3;
    local_2f8 = uVar4;
    local_2e8 = uVar5;
    FUN_1007ff970(&local_308);
    fVar12 = *(float *)(lVar11 + 0x30);
    local_178 = CONCAT44(fVar12 * local_308._4_4_,fVar12 * (float)local_308);
    uStack_170 = CONCAT44(fVar12 * uStack_300._4_4_,fVar12 * (float)uStack_300);
    fStack_15c = *(float *)(lVar11 + 0x34);
    local_168 = fStack_15c * (float)local_2f8;
    fStack_164 = fStack_15c * local_2f8._4_4_;
    fStack_160 = fStack_15c * (float)uStack_2f0;
    fStack_15c = fStack_15c * uStack_2f0._4_4_;
    fStack_14c = *(float *)(lVar11 + 0x38);
    local_158 = fStack_14c * (float)local_2e8;
    fStack_154 = fStack_14c * local_2e8._4_4_;
    fStack_150 = fStack_14c * (float)uStack_2e0;
    fStack_14c = fStack_14c * uStack_2e0._4_4_;
    FUN_1007ffe00(local_128 + lVar9,&local_178,lVar11 + 0x40);
    *(long *)((long)alStack_f8 + lVar9 + 0x10) = lVar7 + 0x170;
    lVar9 = lVar9 + 0x60;
    puVar10 = puVar10 + 4;
    lVar7 = param_5;
    lVar11 = param_7;
  } while (lVar9 != 0xc0);
  fVar12 = param_2[4];
  fVar1 = param_2[5];
  fVar14 = ABS(fVar12);
  fVar15 = ABS(fVar1);
  fVar2 = param_2[6];
  fVar13 = fVar15;
  if (fVar14 <= fVar15) {
    fVar13 = fVar14;
  }
  uVar6 = (ulong)(fVar15 < fVar14) ^ 1;
  uVar8 = 2;
  if (ABS(fVar2) < fVar13) {
    uVar8 = (ulong)(fVar15 < fVar14);
  }
  *(float *)(uVar6 * 4 | (ulong)&local_148) = param_2[uVar8 + 4];
  *(float *)(uVar8 << 2 | (ulong)&local_148) = -param_2[uVar6 + 4];
  local_168 = 0.0;
  fStack_164 = 0.0;
  fStack_160 = 0.0;
  fStack_15c = 0.0;
  local_148 = 0;
  uStack_140 = 0;
  local_158 = fVar1 * 0.0 - fVar2 * 0.0;
  fStack_154 = fVar2 * 0.0 - fVar12 * 0.0;
  fStack_150 = fVar12 * 0.0 - fVar1 * 0.0;
  local_178 = *(undefined8 *)(param_2 + 4);
  uStack_170 = *(undefined8 *)(param_2 + 6);
  fStack_14c = 0.0;
  (**(code **)(*param_1 + 0xd8))(param_1,param_2,local_138,local_78);
  FUN_100744770(local_138,local_d8,&local_178);
  fVar12 = FUN_1007453f0((float *)&local_308,param_3,(float *)local_78,(float *)&local_58);
  *param_8 = fVar12;
  (**(code **)(*param_1 + 0xe0))(param_1,param_2,local_138,local_78,local_d8,&local_58);
  *(undefined8 *)(param_6 + 0x10) = local_78[0];
  *(undefined8 *)(param_6 + 0x18) = local_78[1];
  if (*(char *)(param_4 + 0x15c) != '\x05') {
    *(undefined8 *)(param_4 + 0x230) = local_78[0];
    *(undefined8 *)(param_4 + 0x238) = local_78[1];
    *(ulong *)(param_4 + 0x240) = CONCAT44(local_68[1],local_68[0]);
    *(ulong *)(param_4 + 0x248) = CONCAT44(local_68[3],local_68[2]);
  }
  *(undefined8 *)(param_7 + 0x10) = local_58;
  *(undefined8 *)(param_7 + 0x18) = uStack_50;
  if (*(char *)(param_5 + 0x15c) != '\x05') {
    *(undefined8 *)(param_5 + 0x230) = local_58;
    *(undefined8 *)(param_5 + 0x238) = uStack_50;
    *(ulong *)(param_5 + 0x240) = CONCAT44(fStack_44,local_48);
    *(ulong *)(param_5 + 0x248) = CONCAT44(uStack_3c,fStack_40);
  }
  *(float *)(param_6 + 0x20) =
       local_68[2] * *(float *)(param_6 + 0x60) +
       local_68[1] * *(float *)(param_6 + 0x50) + *(float *)(param_6 + 0x40) * local_68[0];
  *(float *)(param_6 + 0x24) =
       local_68[2] * *(float *)(param_6 + 100) +
       local_68[1] * *(float *)(param_6 + 0x54) + *(float *)(param_6 + 0x44) * local_68[0];
  *(float *)(param_6 + 0x28) =
       local_68[2] * *(float *)(param_6 + 0x68) +
       local_68[1] * *(float *)(param_6 + 0x58) + *(float *)(param_6 + 0x48) * local_68[0];
  *(float *)(param_6 + 0x2c) =
       local_68[2] * *(float *)(param_6 + 0x6c) +
       local_68[1] * *(float *)(param_6 + 0x5c) + *(float *)(param_6 + 0x4c) * local_68[0];
  *(float *)(param_7 + 0x20) =
       fStack_40 * *(float *)(param_7 + 0x60) +
       fStack_44 * *(float *)(param_7 + 0x50) + *(float *)(param_7 + 0x40) * local_48;
  *(float *)(param_7 + 0x24) =
       fStack_40 * *(float *)(param_7 + 100) +
       fStack_44 * *(float *)(param_7 + 0x54) + *(float *)(param_7 + 0x44) * local_48;
  *(float *)(param_7 + 0x28) =
       fStack_40 * *(float *)(param_7 + 0x68) +
       fStack_44 * *(float *)(param_7 + 0x58) + *(float *)(param_7 + 0x48) * local_48;
  *(float *)(param_7 + 0x2c) =
       fStack_40 * *(float *)(param_7 + 0x6c) +
       fStack_44 * *(float *)(param_7 + 0x5c) + *(float *)(param_7 + 0x4c) * local_48;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

