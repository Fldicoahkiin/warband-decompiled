// Map_window::update_map_camera(float)  Windows 0x594050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00594050(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *this;
  undefined4 *puVar7;
  float10 fVar8;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  fVar1 = param_2 * 10.0;
  local_5c = fVar1 * *(float *)(param_1 + 0x404);
  *(float *)(param_1 + 0x3d4) = *(float *)(param_1 + 0x3d4) + fVar1 * *(float *)(param_1 + 0x400);
  *(float *)(param_1 + 0x3d8) = *(float *)(param_1 + 0x3d8) + local_5c;
  *(float *)(param_1 + 0x3f4) = *(float *)(param_1 + 0x408) * fVar1 + *(float *)(param_1 + 0x3f4);
  local_68 = _DAT_00a6f1dc;
  if ((((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (DAT_008e2508 != 0)) && (DAT_008e253c != 0)) &&
     (DAT_008619b0 != 0)) {
    local_68 = _DAT_00a6f1dc * 1.5;
    *(undefined4 *)(param_1 + 0x3f4) = 0;
    *(undefined4 *)(param_1 + 0x408) = 0;
  }
  if ((1e-05 < *(float *)(param_1 + 0x40c)) || (*(float *)(param_1 + 0x40c) < -1e-05)) {
    local_60 = *(float *)(param_1 + 0x3fc);
    fVar1 = *(float *)(param_1 + 0x3fc) + *(float *)(param_1 + 0x40c) * fVar1;
    *(float *)(param_1 + 0x3fc) = fVar1;
    if (3.5 <= fVar1) {
      if (local_68 < fVar1) {
        *(float *)(param_1 + 0x3fc) = local_68;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x3fc) = 0x40600000;
    }
    if (*(float *)(param_1 + 0x3fc) != local_60) {
      FUN_00592db0();
    }
  }
  fVar1 = 1.0 - param_2 * 9.8;
  if (0.0 <= fVar1) {
    local_68 = fVar1;
  }
  else {
    local_68 = 0.0;
  }
  *(float *)(param_1 + 0x400) = local_68 * *(float *)(param_1 + 0x400);
  *(float *)(param_1 + 0x404) = local_68 * *(float *)(param_1 + 0x404);
  if (0.0 <= fVar1) {
    local_68 = fVar1;
  }
  else {
    local_68 = 0.0;
  }
  *(float *)(param_1 + 0x408) = local_68 * *(float *)(param_1 + 0x408);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x40c) * fVar1;
  local_60 = *(float *)(param_1 + 0x3fc) * 0.014 + 0.23;
  *(float *)(param_1 + 0x3f8) = local_60;
  if (_DAT_00a6f1e4 <= local_60) {
    if (_DAT_00a6f1e0 < local_60) {
      *(float *)(param_1 + 0x3f8) = _DAT_00a6f1e0;
    }
  }
  else {
    *(float *)(param_1 + 0x3f8) = _DAT_00a6f1e4;
  }
  if (*(char *)(DAT_008b82a0 + 0x6dc) != '\0') {
    uVar5 = *(undefined4 *)(DAT_008b82a0 + 0x6d8);
    iVar4 = FUN_00548280(uVar5);
    if (iVar4 == 0) {
      *(float *)(param_1 + 0x3e4) = *(float *)(param_1 + 0x3e4) * 0.0;
      *(float *)(param_1 + 1000) = *(float *)(param_1 + 1000) * 0.0;
      *(float *)(param_1 + 0x3ec) = *(float *)(param_1 + 0x3ec) * 0.0;
    }
    else {
      iVar4 = FUN_004a6120(uVar5);
      local_5c = *(float *)(iVar4 + 0x134);
      local_58 = *(float *)(iVar4 + 0x138) + 1.0;
      local_54 = *(undefined4 *)(iVar4 + 0x13c);
      local_50 = *(float *)(iVar4 + 0x130) - *(float *)(param_1 + 0x3d4);
      local_4c = local_5c - *(float *)(param_1 + 0x3d8);
      local_48 = local_58 - *(float *)(param_1 + 0x3dc);
      local_60 = local_48 * local_48 + local_50 * local_50 + local_4c * local_4c;
      fVar8 = (float10)FUN_00623ff0();
      local_60 = (float)fVar8;
      if (*(float *)(param_1 + 0x3fc) * 0.05 < local_60) {
        local_5c = _DAT_00861ba0 - _DAT_00861ba8;
        local_60 = local_5c * local_5c +
                   (_DAT_00861b9c - _DAT_00861ba4) * (_DAT_00861b9c - _DAT_00861ba4);
        fVar8 = (float10)FUN_00623ff0();
        fVar1 = (float)fVar8 / 45.0;
        fVar2 = -fVar1;
        if (fVar2 <= local_50) {
          if (fVar1 < local_50) {
            local_50 = fVar1;
          }
        }
        else {
          local_50 = fVar2;
        }
        if (fVar2 <= local_4c) {
          if (fVar1 < local_4c) {
            local_4c = fVar1;
          }
        }
        else {
          local_4c = fVar2;
        }
        local_60 = local_50 * 4.0;
        local_5c = local_4c * 4.0;
        local_58 = local_48 * 4.0;
        *(float *)(param_1 + 0x3e4) = param_2 * local_60 + *(float *)(param_1 + 0x3e4);
        *(float *)(param_1 + 1000) = *(float *)(param_1 + 1000) + local_5c * param_2;
        *(float *)(param_1 + 0x3ec) = *(float *)(param_1 + 0x3ec) + local_58 * param_2;
      }
    }
  }
  local_50 = *(float *)(param_1 + 0x3e4) * param_2;
  local_4c = *(float *)(param_1 + 1000) * param_2;
  local_48 = *(float *)(param_1 + 0x3ec) * param_2;
  *(float *)(param_1 + 0x3d4) = *(float *)(param_1 + 0x3d4) + local_50;
  *(float *)(param_1 + 0x3d8) = *(float *)(param_1 + 0x3d8) + local_4c;
  *(float *)(param_1 + 0x3dc) = local_48 + *(float *)(param_1 + 0x3dc);
  if (_DAT_00861ba4 <= *(float *)(param_1 + 0x3d4)) {
    if (_DAT_00861b9c < *(float *)(param_1 + 0x3d4)) {
      *(float *)(param_1 + 0x3d4) = _DAT_00861b9c;
    }
  }
  else {
    *(float *)(param_1 + 0x3d4) = _DAT_00861ba4;
  }
  if (_DAT_00861ba8 <= *(float *)(param_1 + 0x3d8)) {
    if (_DAT_00861ba0 < *(float *)(param_1 + 0x3d8)) {
      *(float *)(param_1 + 0x3d8) = _DAT_00861ba0;
    }
  }
  else {
    *(float *)(param_1 + 0x3d8) = _DAT_00861ba8;
  }
  param_2 = 1.0 - (param_2 + param_2);
  *(float *)(param_1 + 0x3e4) = param_2 * *(float *)(param_1 + 0x3e4);
  *(float *)(param_1 + 1000) = *(float *)(param_1 + 1000) * param_2;
  *(float *)(param_1 + 0x3ec) = param_2 * *(float *)(param_1 + 0x3ec);
  FUN_004146c0(local_40);
  local_10 = *(float *)(param_1 + 0x3d4);
  local_c = *(float *)(param_1 + 0x3d8);
  param_2 = 1.5707964;
  local_8 = *(float *)(param_1 + 0x3dc);
  local_4 = *(undefined4 *)(param_1 + 0x3e0);
  FUN_00423c90(local_40,&param_2);
  param_2 = -*(float *)(param_1 + 0x3f4);
  FUN_00423dd0(&param_2);
  param_2 = -*(float *)(param_1 + 0x3f8);
  FUN_00423c90(local_40,&param_2);
  local_10 = local_20 * *(float *)(param_1 + 0x3fc) + local_10;
  local_c = local_c + local_1c * *(float *)(param_1 + 0x3fc);
  local_8 = local_18 * *(float *)(param_1 + 0x3fc) + local_8;
  param_2 = 0.0;
  local_50 = local_20 * 0.5;
  local_4c = local_1c * 0.5;
  local_48 = local_18 * 0.5;
  local_60 = local_10 - local_50;
  local_5c = local_c - local_4c;
  local_58 = local_8 - local_48;
  FUN_00503970(DAT_00dd7f94,&local_60,&param_2);
  if (local_8 < param_2 + 0.5) {
    local_8 = param_2 + 0.5;
  }
  fVar1 = *(float *)(DAT_008b82a0 + 0x143b8) + 0.4;
  param_2 = ((*(float *)(DAT_008b82a0 + 0x143b4) + 1.0) * fVar1 * fVar1 * 0.08) /
            (*(float *)(param_1 + 0x3fc) + 10.0);
  if (((0.9 < *(float *)(DAT_008b82a0 + 0x143b8)) &&
      (param_2 = param_2 * 1.7, 0.94 < *(float *)(DAT_008b82a0 + 0x143b8))) &&
     (param_2 = param_2 * 1.6, 0.98 < *(float *)(DAT_008b82a0 + 0x143b8))) {
    param_2 = param_2 * 1.5;
  }
  uVar5 = FUN_0041ea90(DAT_008b82a0 + 0x15c);
  iVar4 = DAT_00dd7f94;
  *(undefined4 *)(DAT_00dd7f94 + 0xfc) = 0;
  *(undefined1 *)(iVar4 + 0x108) = 1;
  fVar8 = (float10)FUN_004fcd00(&param_2);
  *(float *)(iVar4 + 0x100) = (float)fVar8;
  *(undefined4 *)(iVar4 + 0x104) = uVar5;
  *(float *)(iVar4 + 0x10c) = param_2;
  this = (char *)(param_1 + 0x2ac);
  puVar6 = local_40;
  puVar7 = (undefined4 *)(param_1 + 0x374);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_00417b70(this);
  param_2 = _DAT_0086cd88 / _DAT_0086cd8c;
  FUN_005890f0(this,0x3f32b8c2,param_2,0.2,0x43960000);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x140) + 0x34c);
  for (iVar4 = 0x4a; iVar3 = DAT_00dd7f94, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *(undefined4 *)this;
    this = this + 4;
    puVar6 = puVar6 + 1;
  }
  local_50 = -local_20;
  local_4c = -local_1c;
  local_48 = -local_18;
  *(float *)(DAT_00dd7f94 + 0x334) = local_50;
  *(float *)(iVar3 + 0x338) = local_4c;
  *(float *)(iVar3 + 0x33c) = local_48;
  *(undefined4 *)(iVar3 + 0x340) = local_44;
  iVar4 = DAT_00dd7f94;
  *(float *)(DAT_00dd7f94 + 0x344) = local_10;
  *(float *)(iVar4 + 0x348) = local_c;
  *(float *)(iVar4 + 0x34c) = local_8;
  *(undefined4 *)(iVar4 + 0x350) = local_4;
  FUN_004507c0(local_40);
  return;
}

