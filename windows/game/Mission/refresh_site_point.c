// Mission::refresh_site_point(int)  Windows 0x4e8810

void __thiscall FUN_004e8810(int *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  bool bVar7;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  int *local_80;
  int local_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  int local_54;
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
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_1[param_2 * 0x4c + 0x2ec] = 0x3dcccccd;
  param_1[param_2 * 0x4c + 0x2ea] = (&DAT_008b84c8)[param_1[param_2 * 0x4c + 0x2e8] * 2];
  param_1[param_2 * 0x4c + 0x2eb] = (&DAT_008b84cc)[param_1[param_2 * 0x4c + 0x2e8] * 2];
  pfVar5 = (float *)(param_1 + param_2 * 0x4c + 0x2b4);
  param_1[param_2 * 0x4c + 0x2ef] = 0;
  param_1[param_2 * 0x4c + 0x2e5] = param_1[param_2 * 0x4c + 0x2e5] + 1;
  local_c4 = *pfVar5 * 1.2;
  local_c0 = (float)param_1[param_2 * 0x4c + 0x2b5] * 1.2;
  local_bc = (float)param_1[param_2 * 0x4c + 0x2b6] * 1.2;
  fVar1 = 0.6;
  if (10 < param_1[param_2 * 0x4c + 0x2e5]) {
    param_1[param_2 * 0x4c + 0x2e4] = param_1[param_2 * 0x4c + 0x2e4] + 1;
    uVar2 = param_1[param_2 * 0x4c + 0x2e4] & 0x80000001;
    bVar7 = uVar2 == 0;
    param_1[param_2 * 0x4c + 0x2e5] = 0;
    pfVar4 = (float *)(param_1 + param_2 * 0x4c + 0x2d4);
    pfVar6 = pfVar5;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    if ((int)uVar2 < 0) {
      bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar7) {
      fVar1 = -0.6;
    }
    local_90 = (float)param_1[param_2 * 0x4c + 0x2b8] * 1.8;
    local_8c = (float)param_1[param_2 * 0x4c + 0x2b9] * 1.8;
    local_88 = (float)param_1[param_2 * 0x4c + 0x2ba] * 1.8;
    local_a0 = *pfVar5 * fVar1;
    local_9c = (float)param_1[param_2 * 0x4c + 0x2b5] * fVar1;
    local_98 = fVar1 * (float)param_1[param_2 * 0x4c + 0x2b6];
    local_c4 = local_a0 - local_90;
    local_c0 = local_9c - local_8c;
    local_bc = local_98 - local_88;
  }
  local_a4 = 0;
  local_7c = 0;
  local_80 = param_1;
  do {
    do {
      local_c4 = (float)param_1[param_2 * 0x4c + 0x2c0] + local_c4;
      local_a4 = local_a4 + 1;
      local_c0 = (float)param_1[param_2 * 0x4c + 0x2c1] + local_c0;
      local_a8 = local_64;
      local_ac = (float)param_1[param_2 * 0x4c + 0x2c2] + local_bc;
      local_b4 = local_c4;
      local_b0 = local_c0;
      local_70 = local_c4;
      local_6c = local_c0;
      local_68 = local_ac;
      FUN_0042a180(&local_b4,&local_74,&local_78);
      local_ac = local_74;
      if ((local_78 != 0) &&
         (((param_1[param_2 * 0x4c + 0x2ef] = local_78, (*(byte *)(local_78 + 8) & 0x10) != 0 ||
           (0.35 < ABS(*(float *)(local_78 + 0xcc)))) &&
          (ABS((float)param_1[param_2 * 0x4c + 0x2c2] - local_74) < 2.0)))) {
        local_5c = param_1[param_2 * 0x4c + 0x2c1];
        local_60 = param_1[param_2 * 0x4c + 0x2c0];
        local_58 = (float)param_1[param_2 * 0x4c + 0x2c2] + 0.7;
        local_54 = param_1[param_2 * 0x4c + 0x2c3];
        local_18 = local_74 + 0.7;
        local_14 = local_a8;
        local_20 = local_c4;
        local_1c = local_c0;
        iVar3 = FUN_00436040(&local_60,&local_20,0x41700000,0);
        if (iVar3 != 0) {
          param_1[param_2 * 0x4c + 0x2c0] = (int)local_c4;
          param_1[param_2 * 0x4c + 0x2c1] = (int)local_c0;
          param_1[param_2 * 0x4c + 0x2c2] = (int)local_ac;
          param_1[param_2 * 0x4c + 0x2c3] = local_a8;
LAB_004e8d78:
          if (param_1[param_2 * 0x4c + 0x2e5] == 0) {
            pfVar4 = (float *)(param_1 + param_2 * 0x4c + 0x2d4);
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *pfVar4 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar4 = pfVar4 + 1;
            }
          }
          return;
        }
      }
      uVar2 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      DAT_0085f3a0 = uVar2 * 0x343fd + 0x269ec3;
      local_c4 = ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 1.2;
      local_c0 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 1.2;
    } while (local_a4 < 0x65);
    local_7c = local_7c + 1;
    if (9 < local_7c) {
      if (param_1[param_2 * 0x4c + 0x2ef] == 0) {
        param_1[param_2 * 0x4c + 0x2ef] = **(int **)(*local_80 + 0x58);
      }
      goto LAB_004e8d78;
    }
    param_1[param_2 * 0x4c + 0x2e4] = param_1[param_2 * 0x4c + 0x2e4] + 1;
    local_a4 = 0;
    param_1[param_2 * 0x4c + 0x2e5] = 0;
    uVar2 = param_1[param_2 * 0x4c + 0x2e4] & 0x80000001;
    bVar7 = uVar2 == 0;
    pfVar4 = (float *)(param_1 + param_2 * 0x4c + 0x2d4);
    pfVar6 = pfVar5;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    if ((int)uVar2 < 0) {
      bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    fVar1 = (float)param_1[param_2 * 0x4c + 0x2b8] * 1.8;
    if (bVar7) {
      local_c = (float)param_1[param_2 * 0x4c + 0x2b9] * 1.8;
      local_8 = (float)param_1[param_2 * 0x4c + 0x2ba] * 1.8;
      local_30 = *pfVar5 * 0.6;
      local_2c = (float)param_1[param_2 * 0x4c + 0x2b5] * 0.6;
      local_28 = (float)param_1[param_2 * 0x4c + 0x2b6] * 0.6;
      local_c4 = local_30 - fVar1;
      local_c0 = local_2c - local_c;
      local_bc = local_28 - local_8;
      local_a0 = local_c4;
      local_9c = local_c0;
      local_98 = local_bc;
      local_10 = fVar1;
    }
    else {
      local_3c = (float)param_1[param_2 * 0x4c + 0x2b9] * 1.8;
      local_38 = (float)param_1[param_2 * 0x4c + 0x2ba] * 1.8;
      local_50 = *pfVar5 * -0.6;
      local_4c = (float)param_1[param_2 * 0x4c + 0x2b5] * -0.6;
      local_48 = (float)param_1[param_2 * 0x4c + 0x2b6] * -0.6;
      local_c4 = local_50 - fVar1;
      local_c0 = local_4c - local_3c;
      local_bc = local_48 - local_38;
      local_90 = local_c4;
      local_8c = local_c0;
      local_88 = local_bc;
      local_40 = fVar1;
    }
  } while( true );
}

