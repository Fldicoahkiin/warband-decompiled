// hkInertiaTensorComputer::computeCylinderVolumeMassProperties(hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  Windows 0x73adc0

undefined4
FUN_0073adc0(float *param_1,float *param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float local_138;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float *local_f0;
  undefined4 local_ec;
  uint local_e8;
  float local_e0;
  float local_dc;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((0.0 < param_4) && (0.0 < param_3)) {
    fVar2 = *param_2 - *param_1;
    fVar3 = param_2[1] - param_1[1];
    fVar4 = param_2[2] - param_1[2];
    fVar8 = (float10)FUN_00623ff0();
    fVar1 = (float)fVar8;
    if (0.0 < fVar1) {
      if (fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4 == 0.0) {
        local_138 = 0.0;
      }
      else {
        fVar8 = (float10)FUN_00623ff0();
        local_138 = 1.0 / (float)fVar8;
      }
      fVar5 = 0.0;
      fVar2 = local_138 * fVar2;
      fVar3 = fVar3 * local_138;
      local_138 = local_138 * fVar4;
      local_100 = DAT_02dad220;
      local_fc = DAT_02dad224;
      local_f8 = DAT_02dad228;
      fVar4 = DAT_02dad228 * local_138 + fVar3 * DAT_02dad224 + fVar2 * DAT_02dad220;
      if (0.99999 <= ABS(fVar4)) {
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_24 = 0;
        local_50 = 0x3f800000;
        local_3c = 0x3f800000;
        local_28 = 0x3f800000;
      }
      else {
        local_110 = DAT_02dad224 * local_138 - DAT_02dad228 * fVar3;
        local_10c = DAT_02dad228 * fVar2 - local_138 * DAT_02dad220;
        local_108 = DAT_02dad220 * fVar3 - DAT_02dad224 * fVar2;
        if (local_108 * local_108 + local_10c * local_10c + local_110 * local_110 != 0.0) {
          fVar8 = (float10)FUN_00623ff0();
          fVar5 = 1.0 / (float)fVar8;
        }
        local_110 = fVar5 * local_110;
        local_10c = local_10c * fVar5;
        local_108 = local_108 * fVar5;
        local_104 = fVar5 * 0.0;
        fVar8 = (float10)FUN_006533a0(fVar4);
        FUN_00653580(&local_110,(float)fVar8);
        FUN_006484d0(&local_100);
      }
      local_f0 = &local_e0;
      local_e8 = 0x80000001;
      local_ec = 1;
      local_20 = (*param_1 + *param_2) * 0.5;
      local_1c = (param_1[1] + param_2[1]) * 0.5;
      local_18 = (param_1[2] + param_2[2]) * 0.5;
      local_14 = (param_1[3] + param_2[3]) * 0.5;
      local_e0 = 0.0;
      local_dc = 0.0;
      local_c4 = 0;
      local_c8 = 0;
      local_cc = 0;
      local_d0 = 0;
      local_c0 = 0.0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0.0;
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0.0;
      local_94 = 0;
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_64 = 0;
      local_54 = 0;
      local_58 = 0;
      local_5c = 0;
      local_60 = 0;
      local_90 = 0x3f800000;
      local_7c = 0x3f800000;
      local_68 = 0x3f800000;
      FUN_00648be0(&local_50);
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      local_94 = 0;
      local_c0 = param_3 * param_3 * 0.25 + (fVar1 * 0.5 * fVar1 * 0.5) / 3.0;
      local_98 = param_3 * param_3 * 0.5;
      local_ac = local_c0;
      FUN_0064eaf0(param_4);
      local_c4 = 0;
      local_c8 = 0;
      local_cc = 0;
      local_d0 = 0;
      local_dc = param_4;
      local_e0 = param_3 * 3.1415927 * param_3 * fVar1;
      FUN_00738190(&local_f0,param_5);
      uVar6 = local_e8;
      if (-1 < (int)local_e8) {
        uVar7 = local_e8 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_f0,(uVar7 + uVar6 * 8) * 0x10,0x18);
      }
      return 0;
    }
  }
  return 1;
}

