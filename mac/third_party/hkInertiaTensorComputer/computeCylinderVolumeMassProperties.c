// hkInertiaTensorComputer::computeCylinderVolumeMassProperties(hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  macOS 0x100731eb0

undefined4
FUN_100731eb0(float param_1,float param_2,float *param_3,float *param_4,undefined8 param_5)

{
  undefined4 uVar1;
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
  float *local_148;
  undefined4 local_140;
  uint local_13c;
  float local_138;
  float local_134;
  undefined8 local_128;
  undefined8 uStack_120;
  ulong local_118 [6];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  float local_a0 [2];
  undefined1 local_98 [24];
  undefined4 local_80 [2];
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  float fStack_30;
  float fStack_2c;
  
  uVar1 = 1;
  if ((0.0 < param_2) && (0.0 < param_1)) {
    fVar11 = *param_4;
    fVar12 = param_4[1];
    fVar2 = *param_3;
    fVar3 = param_3[1];
    fVar6 = fVar11 - fVar2;
    fVar5 = fVar12 - fVar3;
    fVar15 = param_4[2];
    fVar14 = param_3[2];
    fVar7 = fVar15 - fVar14;
    fVar9 = fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6;
    if ((0.0 < fVar9) && (fVar4 = SQRT(fVar9), 0.0 < fVar4)) {
      fVar13 = param_4[3];
      fVar8 = param_3[3];
      fVar10 = fVar9 * 0.5;
      fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar10 * fVar9;
      fVar7 = fVar9 * fVar7;
      if (0.99999 <= ABS(fVar7)) {
        local_68 = 0x3f800000;
        uStack_60 = 0;
        local_58 = 0x3f80000000000000;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0x3f800000;
      }
      else {
        local_78 = fVar7 * 0.0 - fVar9 * fVar5 * 1.0;
        fStack_74 = fVar9 * fVar6 * 1.0 - fVar7 * 0.0;
        fStack_70 = fVar9 * fVar5 * 0.0 - fVar9 * fVar6 * 0.0;
        fVar2 = fStack_70 * fStack_70 + fStack_74 * fStack_74 + local_78 * local_78;
        fStack_6c = 0.0;
        if (0.0 < fVar2) {
          fVar3 = fVar2 * 0.5;
          fVar2 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
          fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar3 * fVar2;
          fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar3 * fVar2;
          fStack_6c = fVar2 * 1.5 - fVar2 * fVar2 * fVar3 * fVar2;
        }
        local_78 = fStack_6c * local_78;
        fStack_74 = fStack_6c * fStack_74;
        fStack_70 = fStack_6c * fStack_70;
        fStack_6c = fStack_6c * 0.0;
        if (1.0 <= ABS(fVar7)) {
          local_80[0] = *(undefined4 *)(&DAT_100b47728 + (ulong)(0.0 < fVar7) * 4);
        }
        else {
          local_80[0] = _acosf();
        }
        FUN_1008170a0(local_98,&local_78,local_80);
        FUN_1008061a0(&local_68,local_98);
        fVar2 = *param_3;
        fVar3 = param_3[1];
        fVar11 = *param_4;
        fVar12 = param_4[1];
        fVar14 = param_3[2];
        fVar15 = param_4[2];
        fVar8 = param_3[3];
        fVar13 = param_4[3];
      }
      local_38 = CONCAT44((fVar12 + fVar3) * 0.5,(fVar11 + fVar2) * 0.5);
      _fStack_30 = CONCAT44((fVar13 + fVar8) * 0.5,(fVar15 + fVar14) * 0.5);
      local_148 = &local_138;
      local_13c = 0x80000001;
      local_138 = 0.0;
      local_134 = 0.0;
      local_128 = 0;
      uStack_120 = 0;
      local_140 = 1;
      local_e8 = local_68;
      uStack_e0 = uStack_60;
      local_d8 = local_58;
      uStack_d0 = uStack_50;
      local_c8 = local_48;
      uStack_c0 = uStack_40;
      local_b8._8_8_ = 0;
      local_b8._0_8_ = local_38;
      local_118[4] = 0;
      local_118[2] = 0;
      local_118[3] = 0;
      local_118[1] = 0;
      local_118[0] = (ulong)(uint)((fVar4 * fVar4 * 0.33333334 + param_1 * param_1) * 0.25);
      local_118[5] = (ulong)(uint)(param_1 * param_1 * 0.5);
      local_a0[0] = param_2;
      FUN_1008001e0(local_118,local_a0);
      local_128 = 0;
      uStack_120 = 0;
      local_134 = local_a0[0];
      local_138 = param_1 * 3.1415927 * param_1 * fVar4;
      uVar1 = FUN_100731b00(&local_148,param_5);
      local_140 = 0;
      if (-1 < (int)local_13c) {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,local_148,(local_13c & 0x3fffffff) * 0x90);
      }
    }
  }
  return uVar1;
}

