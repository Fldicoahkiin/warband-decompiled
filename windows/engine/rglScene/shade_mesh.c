// rglScene::shade_mesh(rglMesh*, rglMatrix_frame const&, int)  Windows 0x5130b0

void __thiscall FUN_005130b0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  float *pfVar7;
  bool bVar8;
  float10 fVar9;
  float local_190;
  int local_188;
  float local_184;
  float local_180;
  float local_17c;
  undefined4 local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_168;
  float local_164;
  float local_160;
  float local_15c;
  int local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0041c530();
  FUN_00417920(&local_140,param_2 + 0x218);
  iVar2 = *(int *)(*(int *)(param_2 + 0x134) + 0x14c);
  uVar6 = *(uint *)(iVar2 + 0x2f4) & 0x1f;
  if ((uVar6 != 0x18) || (bVar5 = true, (*(byte *)(iVar2 + 0xa0) & 0x40) == 0)) {
    bVar5 = false;
  }
  local_b0 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar4 = *(float *)(param_1 + 0x70);
  local_a4 = *(undefined4 *)(param_1 + 0x74);
  bVar8 = uVar6 == 0x18;
  local_ac = fVar3;
  local_a8 = fVar4;
  if ((*(byte *)(*(int *)(param_2 + 0x134) + 0xa4) & 0x40) != 0) {
    FUN_00507bf0(local_110,local_10c,local_108,local_104,local_120,local_11c,local_118,local_114,
                 &local_50,&local_164,param_4,0x3f800000);
    local_150 = local_164 * 0.7;
    local_14c = local_160 * 0.7;
    local_148 = local_15c * 0.7;
    local_184 = local_b0 + local_150;
    local_180 = local_14c + fVar3;
    local_17c = local_148 + fVar4;
    local_178 = 0x3f800000;
    if (DAT_008b8270 == 0) {
      fVar9 = (float10)FUN_006271c0();
      local_184 = (float)fVar9;
      fVar9 = (float10)FUN_006271c0();
      local_180 = (float)fVar9;
      fVar9 = (float10)FUN_006271c0();
      local_17c = (float)fVar9;
    }
    FUN_00512c10(&local_184);
    return;
  }
  if ((bVar5) && (DAT_008b8270 == 0)) {
    local_168 = *(undefined4 *)(param_1 + 0x74);
    local_174 = local_b0;
    local_170 = fVar3;
    local_16c = fVar4;
    fVar9 = (float10)FUN_006271c0();
    local_174 = (float)fVar9;
    fVar9 = (float10)FUN_006271c0();
    local_170 = (float)fVar9;
    fVar9 = (float10)FUN_006271c0();
    local_16c = (float)fVar9;
    uVar6 = FUN_0041ea90(&local_174);
    *(uint *)(param_2 + 0x144) = uVar6 | 0xff000000;
  }
  local_188 = (*(int *)(param_2 + 0x1a0) - *(int *)(param_2 + 0x19c)) / 0x48;
  if (0 < local_188) {
    local_154 = 0;
    do {
      pfVar7 = (float *)(*(int *)(param_2 + 0x19c) + local_154);
      local_190 = 1.0;
      if (bVar5) {
        local_190 = (float)*(byte *)(pfVar7 + 0xf) / 255.0;
      }
      pfVar1 = (float *)(*(int *)(param_2 + 0x1bc) + (uint)*(ushort *)(pfVar7 + 0xe) * 0x18);
      local_60 = *pfVar1;
      local_5c = pfVar1[1];
      local_58 = pfVar1[2];
      local_184 = local_60 * local_140 + local_5c * local_130 + local_58 * local_120 + local_110;
      local_180 = local_11c * local_58 + local_13c * local_60 + local_12c * local_5c + local_10c;
      local_17c = local_128 * local_5c + local_138 * local_60 + local_118 * local_58 + local_108;
      local_40 = *pfVar7;
      local_3c = pfVar7[1];
      local_38 = pfVar7[2];
      fVar4 = local_38 * local_120 + local_3c * local_130 + local_40 * local_140;
      fVar3 = local_13c * local_40 + local_3c * local_12c + local_38 * local_11c;
      local_f8 = local_128 * local_3c + local_138 * local_40 + local_38 * local_118;
      local_100 = fVar4;
      local_fc = fVar3;
      if (DAT_008b8270 == 0) {
        FUN_00507bf0(local_184,local_180,local_17c,local_178,fVar4,fVar3,local_f8,local_f4,&local_50
                     ,&local_164,param_4,local_190);
      }
      else {
        FUN_00507bf0(local_184,local_180,local_17c,local_178,fVar4,fVar3,local_f8,local_f4,&local_50
                     ,&local_164,param_4 | 2,0x3f800000);
        FUN_00507bf0(local_184,local_180,local_17c,local_178,fVar4,fVar3,local_f8,local_f4,&local_20
                     ,&local_10,param_4 | 4,0x3f800000);
      }
      if ((bVar8) || (bVar5)) {
        local_80 = *pfVar7;
        local_7c = pfVar7[1];
        local_78 = pfVar7[2];
        local_150 = local_7c * local_130 + local_80 * local_140 + local_120 * local_78;
        local_14c = local_13c * local_80 + local_7c * local_12c + local_11c * local_78;
        local_148 = local_128 * local_7c + local_138 * local_80 + local_118 * local_78;
        local_30 = pfVar7[3];
        local_2c = pfVar7[4];
        local_28 = pfVar7[5];
        local_c0 = local_2c * local_130 + local_30 * local_140 + local_28 * local_120;
        local_bc = local_28 * local_11c + local_13c * local_30 + local_2c * local_12c;
        local_b8 = local_128 * local_2c + local_138 * local_30 + local_118 * local_28;
        local_a0 = pfVar7[6];
        local_9c = pfVar7[7];
        local_98 = pfVar7[8];
        local_d0 = local_98 * local_120 + local_9c * local_130 + local_a0 * local_140;
        local_cc = local_13c * local_a0 + local_9c * local_12c + local_98 * local_11c;
        local_c8 = local_128 * local_9c + local_138 * local_a0 + local_98 * local_118;
        local_90 = -local_50;
        local_8c = -local_4c;
        local_88 = -local_48;
        local_e8 = (local_160 + local_164 + local_15c) * 0.33;
        local_f0 = local_e8 * (local_88 * local_b8 + local_90 * local_c0 + local_8c * local_bc);
        local_ec = (local_88 * local_c8 + local_90 * local_d0 + local_8c * local_cc) * local_e8;
        local_e8 = local_e8 * (local_88 * local_148 + local_90 * local_150 + local_14c * local_8c);
        local_e4 = 0x3f800000;
        uVar6 = FUN_004fc9a0(&local_f0);
        if (bVar5) {
          pfVar7[0x10] = (float)((uint)pfVar7[0x10] ^ ((uint)pfVar7[0x10] ^ uVar6) & 0xffffff);
        }
        else {
          pfVar7[0x11] = (float)((uint)pfVar7[0x11] ^ ((uint)pfVar7[0x11] ^ uVar6) & 0xffffff);
        }
        if ((DAT_008b8270 != 0) && (bVar5)) {
          local_70 = -local_20;
          local_6c = -local_1c;
          local_68 = -local_18;
          fVar3 = (local_c + local_10 + local_8) * 0.33;
          local_174 = fVar3 * (local_68 * local_b8 + local_70 * local_c0 + local_6c * local_bc);
          local_16c = fVar3 * (local_68 * local_148 + local_70 * local_150 + local_14c * local_6c);
          local_168 = 0x3f800000;
          local_170 = -((local_68 * local_c8 + local_70 * local_d0 + local_6c * local_cc) * fVar3);
          uVar6 = FUN_004fc9a0(&local_174);
          pfVar7[0x11] = (float)(uVar6 & 0xffffff);
        }
        if ((!bVar8) && (!bVar5)) goto LAB_00513a7e;
        if (DAT_008b8270 == 0) goto LAB_00513ac3;
      }
      else {
LAB_00513a7e:
        if (DAT_008b8270 == 0) {
          local_164 = local_b0 + local_164;
          local_160 = local_ac + local_160;
          local_15c = local_a8 + local_15c;
LAB_00513ac3:
          fVar9 = (float10)FUN_006271c0();
          local_164 = (float)fVar9;
          fVar9 = (float10)FUN_006271c0();
          local_160 = (float)fVar9;
          fVar9 = (float10)FUN_006271c0();
          local_15c = (float)fVar9;
        }
      }
      local_d4 = (float)*(byte *)((int)pfVar7 + 0x3f) / 255.0;
      local_e0 = ((float)*(byte *)((int)pfVar7 + 0x3e) / 255.0) * local_164;
      local_dc = ((float)*(byte *)((int)pfVar7 + 0x3d) / 255.0) * local_160;
      local_d8 = ((float)*(byte *)(pfVar7 + 0xf) / 255.0) * local_15c;
      uVar6 = FUN_0041ea90(&local_e0);
      if ((DAT_008b8270 == 0) || (bVar8)) {
        if ((bVar5) || (!bVar8)) {
          pfVar7[0xf] = (float)((uint)pfVar7[0xf] ^ ((uint)pfVar7[0xf] ^ uVar6) & 0xffffff);
        }
      }
      else {
        pfVar7[0x11] = (float)(uVar6 & 0xffffff);
      }
      local_154 = local_154 + 0x48;
      local_188 = local_188 + -1;
    } while (local_188 != 0);
  }
  return;
}

