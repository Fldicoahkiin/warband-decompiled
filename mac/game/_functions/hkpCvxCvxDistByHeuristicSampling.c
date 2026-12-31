// _hkpCvxCvxDistByHeuristicSampling  macOS 0x10075e2d0

void FUN_10075e2d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88 [4];
  ulong local_78;
  ulong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uStack_40 = 0xff7fffee00000000;
  local_78 = 0x3f800000;
  uStack_70 = 0;
  FUN_10075e960();
  local_78 = local_78 ^ 0x8000000080000000;
  uStack_70 = uStack_70 ^ 0x8000000080000000;
  FUN_10075e960(param_1,param_2,param_3,&local_78,&local_68);
  local_78 = 0x3f80000000000000;
  uStack_70 = 0;
  FUN_10075e960(param_1,param_2,param_3,&local_78,&local_68);
  local_78 = local_78 ^ 0x8000000080000000;
  uStack_70 = uStack_70 ^ 0x8000000080000000;
  FUN_10075e960(param_1,param_2,param_3,&local_78,&local_68);
  local_78 = 0;
  uStack_70 = 0x3f800000;
  FUN_10075e960(param_1,param_2,param_3,&local_78,&local_68);
  local_78 = local_78 ^ 0x8000000080000000;
  uStack_70 = uStack_70 ^ 0x8000000080000000;
  FUN_10075e960(param_1,param_2,param_3,&local_78,&local_68);
  fVar10 = 1.0;
  do {
    fVar10 = fVar10 * 0.99;
    fVar1 = (float)local_48;
    fVar2 = local_48._4_4_;
    fVar6 = ABS((float)local_48);
    fVar9 = ABS(local_48._4_4_);
    fVar3 = (float)uStack_40;
    fVar7 = fVar9;
    if (fVar6 <= fVar9) {
      fVar7 = fVar6;
    }
    uVar4 = (ulong)(fVar9 < fVar6);
    uVar5 = uVar4 ^ 1;
    local_88[0] = 0.0;
    local_88[1] = 0.0;
    local_88[2] = 0.0;
    local_88[3] = 0.0;
    if (fVar7 <= ABS((float)uStack_40)) {
      uVar4 = 2;
    }
    local_88[uVar5] = *(float *)((ulong)&local_48 | uVar4 << 2);
    *(uint *)(uVar4 << 2 | (ulong)local_88) = *(uint *)(uVar5 * 4 | (ulong)&local_48) ^ 0x80000000;
    fVar7 = local_88[2] * local_88[2] + local_88[1] * local_88[1] + local_88[0] * local_88[0];
    fStack_bc = 0.0;
    fVar6 = 0.0;
    if (0.0 < fVar7) {
      fVar6 = fVar7 * 0.5;
      fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar6 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar6 * fVar7;
      fVar6 = fVar7 * 1.5 - fVar7 * fVar7 * fVar6 * fVar7;
    }
    fVar7 = fVar6 * local_88[0];
    fVar9 = fVar6 * local_88[1];
    fVar8 = fVar6 * local_88[2];
    local_88[0] = fVar7 * fVar10;
    local_88[1] = fVar9 * fVar10;
    local_88[2] = fVar8 * fVar10;
    local_88[3] = fVar6 * local_88[3] * fVar10;
    fVar6 = (fVar2 * fVar8 - fVar3 * fVar9) * fVar10;
    fVar8 = (fVar3 * fVar7 - fVar8 * fVar1) * fVar10;
    fVar9 = (fVar9 * fVar1 - fVar2 * fVar7) * fVar10;
    local_98 = fVar1 + local_88[0];
    fStack_94 = fVar2 + local_88[1];
    fStack_90 = fVar3 + local_88[2];
    fVar7 = fStack_90 * fStack_90 + fStack_94 * fStack_94 + local_98 * local_98;
    if (0.0 < fVar7) {
      fVar11 = fVar7 * 0.5;
      fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar11 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar11 * fVar7;
      fStack_bc = fVar7 * 1.5 - fVar7 * fVar7 * fVar11 * fVar7;
    }
    local_98 = local_98 * fStack_bc;
    fStack_94 = fStack_94 * fStack_bc;
    fStack_90 = fStack_90 * fStack_bc;
    fStack_8c = (uStack_40._4_4_ + local_88[3]) * fStack_bc;
    local_a8 = (fVar1 - local_88[0]) * fStack_bc;
    fStack_a4 = (fVar2 - local_88[1]) * fStack_bc;
    fStack_a0 = (fVar3 - local_88[2]) * fStack_bc;
    fStack_9c = (uStack_40._4_4_ - local_88[3]) * fStack_bc;
    local_b8 = (fVar6 + fVar1) * fStack_bc;
    fStack_b4 = (fVar2 + fVar8) * fStack_bc;
    fStack_b0 = (fVar3 + fVar9) * fStack_bc;
    fStack_ac = (fVar10 * 0.0 + uStack_40._4_4_) * fStack_bc;
    local_c8 = fStack_bc * (fVar1 - fVar6);
    fStack_c4 = fStack_bc * (local_48._4_4_ - fVar8);
    fStack_c0 = fStack_bc * ((float)uStack_40 - fVar9);
    fStack_bc = fStack_bc * (uStack_40._4_4_ - fVar10 * 0.0);
    FUN_10075e960(param_1,param_2,param_3,&local_98,&local_68);
    FUN_10075e960(param_1,param_2,param_3,&local_a8,&local_68);
    FUN_10075e960(param_1,param_2,param_3,&local_b8,&local_68);
    FUN_10075e960(param_1,param_2,param_3,&local_c8,&local_68);
    fVar10 = fVar10 * 0.5;
  } while (0.001 < fVar10);
  *param_4 = local_68;
  param_4[1] = uStack_60;
  *param_5 = local_58;
  param_5[1] = uStack_50;
  *(float *)(param_6 + 4) = uStack_40._4_4_;
  *param_6 = local_48;
  param_6[1] = uStack_40;
  param_6[2] = local_68;
  param_6[3] = uStack_60;
  return;
}

