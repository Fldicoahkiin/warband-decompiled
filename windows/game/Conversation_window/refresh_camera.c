// Conversation_window::refresh_camera()  Windows 0x5d7090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7090(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar4 = (float)FUN_00592f70();
  local_84 = fVar4;
  uVar5 = FUN_00593080();
  if (fVar4 == -NAN) {
    return;
  }
  iVar8 = ((uint)fVar4 & 0xf) * 0x6200;
  iVar3 = ((uint)fVar4 >> 4) * 4;
  iVar7 = *(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar3);
  iVar2 = *(int *)(iVar7 + 0x868 + iVar8);
  if (iVar2 == 0) {
    pfVar6 = (float *)(iVar7 + iVar8 + 0x40);
  }
  else {
    pfVar6 = (float *)(iVar2 + 0x88);
  }
  local_20 = *pfVar6;
  local_1c = pfVar6[1];
  local_18 = pfVar6[2];
  local_14 = pfVar6[3];
  fVar13 = (float10)FUN_004aec60();
  local_18 = (float)(fVar13 + (float10)local_18);
  if (local_84 == DAT_02d55334) {
    pfVar6 = (float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar3) + 0x40 + iVar8);
    pfVar9 = (float *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) +
                               (*(uint *)((int)DAT_008b829c + 0x94) >> 4) * 4) + 0x40 +
                      (*(uint *)((int)DAT_008b829c + 0x94) & 0xf) * 0x6200);
    local_80 = *pfVar9 - *pfVar6;
    local_7c = pfVar9[1] - pfVar6[1];
    local_78 = pfVar9[2] - pfVar6[2];
    local_84 = FUN_0040f340(&local_80);
    local_30 = local_80;
    local_24 = local_74;
    local_2c = local_7c;
    local_28 = local_78;
    if (1.0 < local_84) {
      local_84 = 1.0;
    }
    local_70 = local_84 * local_80;
    local_6c = local_7c * local_84;
    local_68 = local_84 * local_78;
    local_20 = local_70 + local_20;
    local_1c = local_1c + local_6c;
    local_18 = local_68 + local_18;
  }
  else {
    iVar7 = *(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + iVar3) + 0x868 + iVar8);
    local_70 = *(float *)(iVar7 + 0x68);
    local_6c = *(float *)(iVar7 + 0x6c);
    local_68 = *(float *)(iVar7 + 0x70);
    local_24 = *(undefined4 *)(iVar7 + 0x74);
    local_20 = local_70 + local_20;
    local_1c = local_6c + local_1c;
    local_18 = local_68 + local_18;
    local_30 = local_70;
    local_2c = local_6c;
    local_28 = local_68;
    if (uVar5 != 0xffffffff) {
      iVar7 = *(int *)(*(int *)(*(int *)((int)DAT_008b829c + 0x20) + (uVar5 >> 4) * 4) + 0x868 +
                      (uVar5 & 0xf) * 0x6200);
      local_80 = *(float *)(iVar7 + 0x88);
      local_7c = *(float *)(iVar7 + 0x8c);
      local_78 = *(float *)(iVar7 + 0x90);
      local_74 = *(undefined4 *)(iVar7 + 0x94);
      fVar13 = (float10)FUN_004aec60();
      local_70 = local_80 + 0.01;
      local_6c = local_7c + 0.01;
      local_68 = (float)((fVar13 - (float10)0.10000000149011612) + (float10)local_78) + 0.0;
      local_80 = local_70 - local_20;
      local_7c = local_6c - local_1c;
      local_78 = local_68 - local_18;
      local_84 = FUN_0040f340(&local_80);
      local_70 = -local_30;
      local_6c = -local_2c;
      local_68 = -local_28;
      local_88 = local_7c * local_6c + local_80 * local_70 + local_78 * local_68;
      if (local_84 < 1.4) {
        local_70 = local_88 * local_30;
        local_6c = local_88 * local_2c;
        local_68 = local_28 * local_88;
        local_80 = local_80 + local_70;
        local_7c = local_6c + local_7c;
        local_78 = local_78 + local_68;
        FUN_0040f340(&local_80);
        local_60 = local_20 - local_30;
        local_5c = local_1c - local_2c;
        local_58 = local_18 - local_28;
        local_70 = local_80 * 0.5;
        local_6c = local_7c * 0.5;
        local_68 = local_78 * 0.5;
        local_20 = local_20 - local_70;
        local_1c = local_1c - local_6c;
        local_18 = local_18 - local_68;
        local_80 = local_20 - local_60;
        local_7c = local_1c - local_5c;
        local_24 = local_74;
        local_78 = local_18 - local_58;
        local_30 = local_80;
        local_2c = local_7c;
        local_28 = local_78;
        FUN_0040f340(&local_30);
      }
    }
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x3f800000;
  local_34 = local_74;
  local_80 = local_28 * 0.0 - local_2c;
  local_7c = local_30 - local_28 * 0.0;
  local_44 = local_74;
  local_78 = local_2c * 0.0 - local_30 * 0.0;
  local_50 = local_80;
  local_4c = local_7c;
  local_48 = local_78;
  FUN_0040f340(&local_50);
  local_10 = local_2c * local_48 - local_28 * local_4c;
  local_c = local_50 * local_28 - local_30 * local_48;
  local_8 = local_4c * local_30 - local_2c * local_50;
  local_60 = *(float *)(param_1 + 0x12d8) - local_20;
  local_5c = *(float *)(param_1 + 0x12dc) - local_1c;
  local_58 = *(float *)(param_1 + 0x12e0) - local_18;
  local_88 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
  fVar13 = (float10)FUN_00623ff0();
  if ((float)fVar13 <= 0.1) {
    local_60 = *(float *)(param_1 + 0x12c8) - local_30;
    local_5c = *(float *)(param_1 + 0x12cc) - local_2c;
    local_58 = *(float *)(param_1 + 0x12d0) - local_28;
    local_88 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
    fVar13 = (float10)FUN_00623ff0();
    if ((float)fVar13 <= 0.1) goto LAB_005d7721;
  }
  *(float *)(param_1 + 0x12e8) = *(float *)(param_1 + 0x12e8) - _DAT_008613b0 * 4.0;
  local_60 = *(float *)(param_1 + 0x12c8) - local_30;
  local_5c = *(float *)(param_1 + 0x12cc) - local_2c;
  local_58 = *(float *)(param_1 + 0x12d0) - local_28;
  local_88 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
  fVar13 = (float10)FUN_00623ff0();
  fVar4 = (float)fVar13;
  if (!NAN(fVar4) && fVar4 < 0.1 != (fVar4 == 0.1)) {
    if (*(float *)(param_1 + 0x12e8) <= 0.98) {
      uVar1 = 0x3f7ae148;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x12e8);
    }
    *(undefined4 *)(param_1 + 0x12e8) = uVar1;
  }
LAB_005d7721:
  local_84 = 1.0 - *(float *)(param_1 + 0x12e8);
  if (0.0 <= local_84) {
    if (!NAN(local_84) && 1.0 < local_84 != (local_84 == 1.0)) {
      local_84 = 1.0;
    }
  }
  else {
    local_84 = 0.0;
  }
  if (*(char *)(param_1 + 0x12ec) == '\0') {
    *(undefined1 *)(param_1 + 0x12ec) = 1;
    local_84 = _DAT_008613b0 * 1.5 * local_84;
  }
  if (0.0 <= local_84) {
    if (!NAN(local_84) && 1.0 < local_84 != (local_84 == 1.0)) {
      local_84 = 1.0;
    }
  }
  else {
    local_84 = 0.0;
  }
  pfVar6 = (float *)(param_1 + 0x12a8);
  local_88 = 1.0 - local_84;
  *(float *)(param_1 + 0x12d8) = local_88 * *(float *)(param_1 + 0x12d8) + local_20 * local_84;
  *(float *)(param_1 + 0x12dc) = *(float *)(param_1 + 0x12dc) * local_88 + local_1c * local_84;
  *(float *)(param_1 + 0x12e0) = local_88 * *(float *)(param_1 + 0x12e0) + local_84 * local_18;
  *(undefined4 *)(param_1 + 0x12e4) = local_74;
  local_70 = local_50 * local_84;
  local_6c = local_4c * local_84;
  local_68 = local_48 * local_84;
  *pfVar6 = local_88 * *pfVar6 + local_70;
  *(float *)(param_1 + 0x12ac) = *(float *)(param_1 + 0x12ac) * local_88 + local_6c;
  *(float *)(param_1 + 0x12b0) = local_88 * *(float *)(param_1 + 0x12b0) + local_68;
  *(undefined4 *)(param_1 + 0x12b4) = local_74;
  *(float *)(param_1 + 0x12b8) = local_88 * *(float *)(param_1 + 0x12b8) + local_10 * local_84;
  *(float *)(param_1 + 0x12bc) = *(float *)(param_1 + 0x12bc) * local_88 + local_c * local_84;
  *(float *)(param_1 + 0x12c0) = local_88 * *(float *)(param_1 + 0x12c0) + local_8 * local_84;
  *(undefined4 *)(param_1 + 0x12c4) = local_74;
  local_60 = local_30 * local_84;
  local_5c = local_2c * local_84;
  local_58 = local_84 * local_28;
  local_10 = local_88 * *(float *)(param_1 + 0x12c8);
  local_c = *(float *)(param_1 + 0x12cc) * local_88;
  local_8 = local_88 * *(float *)(param_1 + 0x12d0);
  local_80 = local_10 + local_60;
  *(float *)(param_1 + 0x12c8) = local_80;
  local_7c = local_c + local_5c;
  *(float *)(param_1 + 0x12cc) = local_7c;
  local_78 = local_8 + local_58;
  *(float *)(param_1 + 0x12d0) = local_78;
  *(undefined4 *)(param_1 + 0x12d4) = local_74;
  FUN_00410c90(pfVar6);
  pfVar9 = pfVar6;
  pfVar11 = (float *)(param_1 + 0x20c);
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_88 = 2.0;
  FUN_005d5060(DAT_008b829c,(int *)pfVar6,&local_88);
  puVar10 = (undefined4 *)(param_1 + 0x144);
  puVar12 = (undefined4 *)(*(int *)(param_1 + 0x140) + 0x34c);
  for (iVar7 = 0x4a; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar12 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar12 = puVar12 + 1;
  }
  *(float *)(param_1 + 0x12e8) = _DAT_008613b0 + _DAT_008613b0 + *(float *)(param_1 + 0x12e8);
  local_84 = 0.0;
  if (0.0 <= *(float *)(param_1 + 0x12e8)) {
    local_84 = 1.0;
    fVar4 = *(float *)(param_1 + 0x12e8);
    if (NAN(fVar4) || 1.0 < fVar4 == (fVar4 == 1.0)) {
      local_84 = *(float *)(param_1 + 0x12e8);
    }
  }
  *(float *)(param_1 + 0x12e8) = local_84;
  local_88 = (*(float *)(*(int *)(param_1 + 0x140) + 0x1b0) /
             *(float *)(*(int *)(param_1 + 0x140) + 0x1ac)) * _DAT_0087aa80;
  FUN_0058b3a0((undefined4 *)(param_1 + 0x144),0x3f1c61ab,local_88,0.1,0x43fa0000);
  return;
}

