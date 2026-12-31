// hkAabbUtil::initOffsetAabbInput(hkMotionState const*, hkAabbUtil::OffsetAabbInput&)  Windows 0x69e700

undefined4 FUN_0069e700(int param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  undefined2 extraout_var_00;
  float10 fVar9;
  float local_58;
  undefined8 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  *param_2 = param_1;
  FUN_00644ed0(param_1);
  fVar2 = (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
  fVar3 = 1.0 - fVar2;
  local_40._0_4_ = *(float *)(param_1 + 0x70) * fVar2 + fVar3 * *(float *)(param_1 + 0x60);
  local_40._4_4_ = *(float *)(param_1 + 0x74) * fVar2 + *(float *)(param_1 + 100) * fVar3;
  local_38 = *(float *)(param_1 + 0x78) * fVar2 + *(float *)(param_1 + 0x68) * fVar3;
  local_34 = fVar3 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x7c) * fVar2;
  fVar4 = 0.0;
  if (local_34 * local_34 +
      local_38 * local_38 + (float)local_40 * (float)local_40 + local_40._4_4_ * local_40._4_4_ !=
      0.0) {
    fVar9 = (float10)FUN_00623ff0();
    fVar4 = 1.0 / (float)fVar9;
  }
  local_40 = (double)CONCAT44(local_40._4_4_ * fVar4,fVar4 * (float)local_40);
  local_38 = local_38 * fVar4;
  local_34 = fVar4 * local_34;
  FUN_006484d0(&local_40);
  param_2[0x54] = (int)(fVar2 * *(float *)(param_1 + 0x50) + fVar3 * *(float *)(param_1 + 0x40));
  param_2[0x55] = (int)(*(float *)(param_1 + 0x54) * fVar2 + *(float *)(param_1 + 0x44) * fVar3);
  param_2[0x56] = (int)(*(float *)(param_1 + 0x58) * fVar2 + *(float *)(param_1 + 0x48) * fVar3);
  param_2[0x57] = (int)(fVar3 * *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x5c) * fVar2);
  fVar2 = *(float *)(param_1 + 0x80);
  fVar3 = *(float *)(param_1 + 0x84);
  fVar4 = *(float *)(param_1 + 0x88);
  local_30 = fVar3 * (float)param_2[0x4c] + fVar2 * (float)param_2[0x48] +
             fVar4 * (float)param_2[0x50];
  local_2c = (float)param_2[0x51] * fVar4 +
             (float)param_2[0x49] * fVar2 + (float)param_2[0x4d] * fVar3;
  local_28 = fVar4 * (float)param_2[0x52] +
             (float)param_2[0x4e] * fVar3 + (float)param_2[0x4a] * fVar2;
  param_2[0x54] = (int)((float)param_2[0x54] - local_30);
  param_2[0x55] = (int)((float)param_2[0x55] - local_2c);
  param_2[0x56] = (int)((float)param_2[0x56] - local_28);
  param_2[0x57] = (int)((float)param_2[0x57] - 0.0);
  fVar3 = 0.0;
  fVar2 = *(float *)(param_1 + 0x5c);
  if (fVar2 == 0.0) {
    param_2[0x44] = 0;
    return CONCAT22(extraout_var,
                    (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                    (ushort)(fVar2 == 0.0) << 0xe);
  }
  fVar4 = 1.0 / *(float *)(param_1 + 0x5c);
  fVar2 = *(float *)(param_1 + 0x9c);
  if (fVar2 <= 0.3926991) {
    uVar8 = FUN_00648be0(param_2 + 0x48);
    param_2[0x13] = (int)(1.0 / (1.0 - fVar2 * fVar2 * 0.5));
    param_2[0x44] = 1;
    return uVar8;
  }
  if (!(NAN(fVar2) || fVar2 < 0.7853982 == (fVar2 == 0.7853982))) {
    fVar5 = ((fVar4 * 0.5 + *(float *)(param_1 + 0x4c)) - *(float *)(param_1 + 0x4c)) *
            *(float *)(param_1 + 0x5c);
    fVar4 = 1.0 - fVar5;
    local_40._0_4_ = *(float *)(param_1 + 0x70) * fVar5 + fVar4 * *(float *)(param_1 + 0x60);
    local_40._4_4_ = *(float *)(param_1 + 0x74) * fVar5 + *(float *)(param_1 + 100) * fVar4;
    local_38 = *(float *)(param_1 + 0x78) * fVar5 + *(float *)(param_1 + 0x68) * fVar4;
    local_34 = fVar4 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x7c) * fVar5;
    if (local_34 * local_34 +
        local_38 * local_38 + (float)local_40 * (float)local_40 + local_40._4_4_ * local_40._4_4_ !=
        0.0) {
      fVar9 = (float10)FUN_00623ff0();
      fVar3 = 1.0 / (float)fVar9;
    }
    local_40 = (double)CONCAT44(local_40._4_4_ * fVar3,fVar3 * (float)local_40);
    local_38 = local_38 * fVar3;
    local_34 = fVar3 * local_34;
    uVar8 = FUN_006484d0(&local_40);
    param_2[0x10] = (int)(fVar5 * *(float *)(param_1 + 0x50) + fVar4 * *(float *)(param_1 + 0x40));
    param_2[0x11] = (int)(*(float *)(param_1 + 0x44) * fVar4 + *(float *)(param_1 + 0x54) * fVar5);
    param_2[0x12] = (int)(*(float *)(param_1 + 0x48) * fVar4 + *(float *)(param_1 + 0x58) * fVar5);
    param_2[0x13] = (int)(fVar5 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x4c) * fVar4);
    fVar3 = *(float *)(param_1 + 0x80);
    fVar4 = *(float *)(param_1 + 0x84);
    fVar5 = *(float *)(param_1 + 0x88);
    param_2[0x10] =
         (int)((float)param_2[0x10] -
              (fVar3 * (float)param_2[4] + fVar4 * (float)param_2[8] + fVar5 * (float)param_2[0xc]))
    ;
    param_2[0x11] =
         (int)((float)param_2[0x11] -
              ((float)param_2[0xd] * fVar5 + (float)param_2[5] * fVar3 + (float)param_2[9] * fVar4))
    ;
    param_2[0x12] =
         (int)((float)param_2[0x12] -
              (fVar3 * (float)param_2[6] + (float)param_2[10] * fVar4 + (float)param_2[0xe] * fVar5)
              );
    param_2[0x13] = (int)((float)param_2[0x13] - 0.0);
    param_2[0x13] = (int)(1.0 / (1.0 - fVar2 * fVar2 * 0.25 * 0.5));
    param_2[0x44] = 1;
    return uVar8;
  }
  param_2[0x44] = 0;
  fVar2 = (fVar2 + 0.3926991) / 0.3926991;
  local_58 = 1.0;
  local_40 = (double)fVar2;
  if (!(fVar2 < 1.0 || (fVar2 == 1.0) != 0)) {
    do {
      fVar5 = 0.0;
      fVar3 = *(float *)(param_1 + 0x4c);
      iVar7 = param_2[0x44];
      param_2[0x44] = iVar7 + 1;
      pfVar1 = (float *)(param_2 + iVar7 * 0x10 + 4);
      fVar6 = ((local_58 * (1.0 / fVar2) * fVar4 + fVar3) - *(float *)(param_1 + 0x4c)) *
              *(float *)(param_1 + 0x5c);
      fVar3 = 1.0 - fVar6;
      local_30 = fVar3 * *(float *)(param_1 + 0x60) + fVar6 * *(float *)(param_1 + 0x70);
      local_2c = fVar3 * *(float *)(param_1 + 100) + fVar6 * *(float *)(param_1 + 0x74);
      local_28 = *(float *)(param_1 + 0x68) * fVar3 + *(float *)(param_1 + 0x78) * fVar6;
      local_24 = fVar3 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x7c) * fVar6;
      if (local_24 * local_24 + local_28 * local_28 + local_30 * local_30 + local_2c * local_2c !=
          0.0) {
        fVar9 = (float10)FUN_00623ff0();
        fVar5 = 1.0 / (float)fVar9;
      }
      local_30 = fVar5 * local_30;
      local_2c = local_2c * fVar5;
      local_28 = local_28 * fVar5;
      local_24 = fVar5 * local_24;
      FUN_006484d0(&local_30);
      pfVar1[0xc] = fVar6 * *(float *)(param_1 + 0x50) + fVar3 * *(float *)(param_1 + 0x40);
      pfVar1[0xd] = *(float *)(param_1 + 0x54) * fVar6 + *(float *)(param_1 + 0x44) * fVar3;
      pfVar1[0xe] = *(float *)(param_1 + 0x58) * fVar6 + *(float *)(param_1 + 0x48) * fVar3;
      pfVar1[0xf] = fVar6 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x4c) * fVar3;
      fVar3 = *(float *)(param_1 + 0x80);
      fVar5 = *(float *)(param_1 + 0x84);
      fVar6 = *(float *)(param_1 + 0x88);
      local_20 = fVar3 * *pfVar1 + fVar5 * pfVar1[4] + fVar6 * pfVar1[8];
      local_1c = pfVar1[9] * fVar6 + pfVar1[1] * fVar3 + pfVar1[5] * fVar5;
      local_18 = fVar3 * pfVar1[2] + pfVar1[6] * fVar5 + pfVar1[10] * fVar6;
      pfVar1[0xc] = pfVar1[0xc] - local_20;
      pfVar1[0xd] = pfVar1[0xd] - local_1c;
      pfVar1[0xe] = pfVar1[0xe] - local_18;
      pfVar1[0xf] = pfVar1[0xf] - 0.0;
      pfVar1[0xf] = 1.0824;
      local_58 = local_58 + 2.0;
      fVar3 = (float)local_40;
    } while (local_58 < fVar3);
    return CONCAT22(extraout_var_00,
                    (ushort)(local_58 < fVar3) << 8 | (ushort)(NAN(local_58) || NAN(fVar3)) << 10 |
                    (ushort)(local_58 == fVar3) << 0xe);
  }
  return CONCAT22(extraout_var,
                  (ushort)(fVar2 < 1.0) << 8 | (ushort)NAN(fVar2) << 10 |
                  (ushort)(fVar2 == 1.0) << 0xe);
}

