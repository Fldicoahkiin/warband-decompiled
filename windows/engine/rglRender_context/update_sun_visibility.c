// rglRender_context::update_sun_visibility()  Windows 0x42cc20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0042cc20(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  local_1c = *(float *)(param_1 + 0x174);
  local_20 = *(float *)(param_1 + 0x170);
  local_18 = *(float *)(param_1 + 0x178);
  local_14 = *(undefined4 *)(param_1 + 0x17c);
  if ((*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) & 0xfffffffcU) == 0) {
    local_10 = 0.0;
    local_30 = 0.0;
    local_c = 1.0;
    local_2c = 1.0;
    local_8 = 0.0;
    local_28 = 0.0;
    local_24 = local_4;
  }
  else {
    iVar4 = **(int **)(param_1 + 0x1e8);
    local_30 = *(float *)(iVar4 + 0x44);
    local_2c = *(float *)(iVar4 + 0x48);
    local_28 = *(float *)(iVar4 + 0x4c);
    local_24 = *(undefined4 *)(iVar4 + 0x50);
  }
  cVar3 = FUN_004361b0(&local_20,&local_34);
  if ((cVar3 != '\0') || (*(int *)(param_1 + 0x214) == 0)) {
    *(float *)(param_1 + 0x228) =
         ((local_34 + local_34) - *(float *)(param_1 + 0x228)) * 10.0 * _DAT_008613b0 +
         *(float *)(param_1 + 0x228);
    uVar2 = 0;
    if (0.0 <= *(float *)(param_1 + 0x228)) {
      uVar2 = 0x3f800000;
      fVar1 = *(float *)(param_1 + 0x228);
      if (NAN(fVar1) || 1.0 < fVar1 == (fVar1 == 1.0)) {
        uVar2 = *(undefined4 *)(param_1 + 0x228);
      }
    }
    *(undefined4 *)(param_1 + 0x228) = uVar2;
    return;
  }
  local_10 = local_30 * 500.0;
  local_c = local_2c * 500.0;
  local_8 = local_28 * 500.0;
  local_30 = local_20 - local_10;
  local_2c = local_1c - local_c;
  local_28 = local_18 - local_8;
  iVar4 = FUN_00436040(&local_20,&local_30,0x43fa0000,0);
  if (iVar4 == 0) {
    fVar1 = *(float *)(param_1 + 0x228) - _DAT_008613b0 * 3.5;
  }
  else {
    fVar1 = _DAT_008613b0 * 3.5 + *(float *)(param_1 + 0x228);
  }
  *(float *)(param_1 + 0x228) = fVar1;
  uVar2 = 0;
  if (0.0 <= *(float *)(param_1 + 0x228)) {
    uVar2 = 0x3f800000;
    fVar1 = *(float *)(param_1 + 0x228);
    if (NAN(fVar1) || 1.0 < fVar1 == (fVar1 == 1.0)) {
      uVar2 = *(undefined4 *)(param_1 + 0x228);
    }
  }
  *(undefined4 *)(param_1 + 0x228) = uVar2;
  return;
}

