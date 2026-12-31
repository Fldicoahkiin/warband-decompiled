// FUN_100014790  macOS 0x100014790

void FUN_100014790(undefined8 *param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  uVar9 = *param_1;
  local_68 = uVar9;
  uStack_60 = param_1[1];
  local_58 = param_1[2];
  uVar10 = local_58;
  uStack_50 = param_1[3];
  uVar11 = uStack_50;
  local_48 = param_1[4];
  uVar12 = local_48;
  uStack_40 = param_1[5];
  uVar13 = uStack_40;
  local_38 = param_1[6];
  uVar14 = local_38;
  uStack_30 = param_1[7];
  uVar15 = uStack_30;
  local_68._4_4_ = (float)((ulong)uVar9 >> 0x20);
  local_68._0_4_ = (float)uVar9;
  local_58._4_4_ = (float)((ulong)local_58 >> 0x20);
  local_38._4_4_ = (float)((ulong)local_38 >> 0x20);
  local_48._4_4_ = (float)((ulong)local_48 >> 0x20);
  uStack_50._0_4_ = (float)param_1[3];
  uStack_30._0_4_ = (float)param_1[7];
  uStack_60._0_4_ = (float)param_1[1];
  uStack_40._0_4_ = (float)param_1[5];
  fVar23 = (float)uStack_40 * fVar3 + local_48._4_4_ * fVar2 + (float)local_48 * fVar1;
  fVar24 = (float)uStack_30 * fVar3 + local_38._4_4_ * fVar2 + (float)local_38 * fVar1;
  fVar25 = (float)uStack_60 * fVar3 + local_68._4_4_ * fVar2 + (float)local_68 * fVar1;
  fVar26 = (float)uStack_50 * fVar3 + local_58._4_4_ * fVar2 + (float)local_58 * fVar1;
  param_2 = param_2 + -4;
  if (0 < param_2) {
    local_58 = uVar10;
    uStack_50 = uVar11;
    local_48 = uVar12;
    uStack_40 = uVar13;
    local_38 = uVar14;
    uStack_30 = uVar15;
    do {
      uVar9 = param_1[8];
      local_a8 = uVar9;
      uStack_a0 = param_1[9];
      local_98 = param_1[10];
      uStack_90 = param_1[0xb];
      local_88 = param_1[0xc];
      uStack_80 = param_1[0xd];
      local_78 = param_1[0xe];
      uStack_70 = param_1[0xf];
      local_a8._4_4_ = (float)((ulong)uVar9 >> 0x20);
      local_a8._0_4_ = (float)uVar9;
      local_98._4_4_ = (float)((ulong)local_98 >> 0x20);
      local_78._4_4_ = (float)((ulong)local_78 >> 0x20);
      local_88._4_4_ = (float)((ulong)local_88 >> 0x20);
      uStack_90._0_4_ = (float)param_1[0xb];
      uStack_70._0_4_ = (float)param_1[0xf];
      uStack_a0._0_4_ = (float)param_1[9];
      uStack_80._0_4_ = (float)param_1[0xd];
      fVar31 = (float)uStack_80 * fVar3 + local_88._4_4_ * fVar2 + (float)local_88 * fVar1;
      fVar32 = (float)uStack_70 * fVar3 + local_78._4_4_ * fVar2 + (float)local_78 * fVar1;
      fVar33 = (float)uStack_a0 * fVar3 + local_a8._4_4_ * fVar2 + (float)local_a8 * fVar1;
      fVar34 = (float)uStack_90 * fVar3 + local_98._4_4_ * fVar2 + (float)local_98 * fVar1;
      bVar19 = -(fVar23 < fVar31);
      bVar20 = -(fVar24 < fVar32);
      bVar21 = -(fVar25 < fVar33);
      bVar22 = -(fVar26 < fVar34);
      uVar27 = -(uint)((bVar19 & 0xf) == 0);
      uVar28 = -(uint)((bVar20 & 0xf) == 0);
      uVar29 = -(uint)((bVar21 & 0xf) == 0);
      uVar30 = -(uint)((bVar22 & 0xf) == 0);
      puVar16 = &local_68;
      if ((bVar21 & 1) != 0) {
        puVar16 = &local_a8;
      }
      local_68 = CONCAT44(*(undefined4 *)((ulong)puVar16 | 4),*(undefined4 *)puVar16);
      uStack_60 = CONCAT44(*(undefined4 *)((ulong)puVar16 | 0xc),*(undefined4 *)((ulong)puVar16 | 8)
                          );
      puVar16 = &local_58;
      if ((bVar22 & 1) != 0) {
        puVar16 = &local_98;
      }
      local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)puVar16);
      local_58 = *puVar16;
      uStack_50 = CONCAT44(uStack_50._4_4_,*(undefined4 *)(puVar16 + 1));
      uStack_50 = puVar16[1];
      puVar16 = &local_48;
      if ((bVar19 & 1) != 0) {
        puVar16 = &local_88;
      }
      local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)puVar16);
      local_48 = *puVar16;
      uStack_40 = CONCAT44(uStack_40._4_4_,*(undefined4 *)(puVar16 + 1));
      uStack_40 = puVar16[1];
      fVar23 = (float)(~uVar27 & (uint)fVar31 | (uint)fVar23 & uVar27);
      fVar24 = (float)(~uVar28 & (uint)fVar32 | (uint)fVar24 & uVar28);
      fVar25 = (float)(~uVar29 & (uint)fVar33 | (uint)fVar25 & uVar29);
      fVar26 = (float)(~uVar30 & (uint)fVar34 | (uint)fVar26 & uVar30);
      puVar16 = &local_38;
      if ((bVar20 & 1) != 0) {
        puVar16 = &local_78;
      }
      local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)puVar16);
      local_38 = *puVar16;
      uStack_30 = CONCAT44(uStack_30._4_4_,*(undefined4 *)(puVar16 + 1));
      uStack_30 = puVar16[1];
      param_2 = param_2 + -4;
      param_1 = param_1 + 8;
    } while (0 < param_2);
  }
  bVar7 = fVar26 <= fVar25;
  bVar8 = fVar24 <= fVar23;
  puVar16 = &local_58;
  if (fVar26 <= fVar25) {
    puVar16 = &local_68;
    fVar26 = fVar25;
  }
  local_b8 = *(undefined4 *)puVar16;
  puVar16 = &local_58;
  if (bVar7) {
    puVar16 = &local_68;
  }
  local_b4 = *(undefined4 *)((long)puVar16 + 4);
  puVar16 = &local_58;
  if (bVar7) {
    puVar16 = &local_68;
  }
  local_b0 = *(undefined4 *)(puVar16 + 1);
  puVar16 = &local_58;
  if (bVar7) {
    puVar16 = &local_68;
  }
  local_ac = *(undefined4 *)((long)puVar16 + 0xc);
  puVar16 = &local_38;
  if (fVar24 <= fVar23) {
    puVar16 = &local_48;
    fVar24 = fVar23;
  }
  local_c8 = *(undefined4 *)puVar16;
  puVar16 = &local_38;
  if (bVar8) {
    puVar16 = &local_48;
  }
  local_c4 = *(undefined4 *)((long)puVar16 + 4);
  puVar16 = &local_38;
  if (bVar8) {
    puVar16 = &local_48;
  }
  local_c0 = *(undefined4 *)(puVar16 + 1);
  puVar16 = &local_38;
  if (bVar8) {
    puVar16 = &local_48;
  }
  local_bc = *(undefined4 *)((long)puVar16 + 0xc);
  bVar7 = fVar26 <= fVar24;
  puVar18 = &local_b8;
  if (bVar7) {
    puVar18 = &local_c8;
  }
  puVar17 = &local_b8;
  if (bVar7) {
    puVar17 = &local_c8;
  }
  uVar4 = *(undefined4 *)((ulong)puVar17 | 4);
  puVar17 = &local_b8;
  if (bVar7) {
    puVar17 = &local_c8;
  }
  uVar5 = *(undefined4 *)((ulong)puVar17 | 8);
  puVar17 = &local_b8;
  if (bVar7) {
    puVar17 = &local_c8;
  }
  uVar6 = *(undefined4 *)((ulong)puVar17 | 0xc);
  *param_4 = *puVar18;
  param_4[1] = uVar4;
  param_4[2] = uVar5;
  param_4[3] = uVar6;
  return;
}

