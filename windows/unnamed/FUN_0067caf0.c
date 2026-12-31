// FUN_0067caf0  Windows 0x67caf0

void __fastcall FUN_0067caf0(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  float local_2c;
  float local_20 [7];
  
  local_20[0] = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20);
  local_20[1] = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
  local_20[2] = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
  local_20[3] = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x2c);
  if (local_20[2] * local_20[2] + local_20[0] * local_20[0] + local_20[1] * local_20[1] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_2c = 1.0 / (float)fVar5;
  }
  local_20[0] = local_2c * local_20[0];
  local_20[1] = local_2c * local_20[1];
  local_20[2] = local_2c * local_20[2];
  local_20[3] = local_2c * local_20[3];
  fVar2 = ABS(local_20[0]);
  fVar1 = ABS(local_20[1]);
  if (fVar2 <= fVar1) {
    local_2c = fVar2;
  }
  else {
    local_2c = fVar1;
  }
  uVar3 = (uint)(fVar2 <= fVar1);
  uVar4 = 2;
  if (ABS(local_20[2]) < local_2c) {
    uVar4 = (uint)(fVar1 < fVar2);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(float *)(uVar3 * 4 + 0x40 + param_1) = local_20[uVar4];
  *(float *)(uVar4 * 4 + 0x40 + param_1) = -local_20[uVar3];
  if (*(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
      *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40) +
      *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_2c = 1.0 / (float)fVar5;
  }
  *(float *)(param_1 + 0x40) = local_2c * *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * local_2c;
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * local_2c;
  *(float *)(param_1 + 0x4c) = local_2c * *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x50) =
       local_20[1] * *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x44) * local_20[2];
  *(float *)(param_1 + 0x54) =
       local_20[2] * *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x48) * local_20[0];
  *(float *)(param_1 + 0x58) =
       local_20[0] * *(float *)(param_1 + 0x44) - local_20[1] * *(float *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}

