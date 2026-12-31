// FUN_00743ac0  Windows 0x743ac0

void __thiscall FUN_00743ac0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [7];
  
  iVar2 = *(int *)(param_1 + 0x18);
  fVar1 = *(float *)(iVar2 + 0x16c);
  fVar3 = fVar1 * fVar1 - 0.5;
  fVar4 = *(float *)(iVar2 + 0x168) * *(float *)(param_1 + 0x38) +
          *(float *)(iVar2 + 0x164) * *(float *)(param_1 + 0x34) +
          *(float *)(param_1 + 0x30) * *(float *)(iVar2 + 0x160);
  local_30 = (*(float *)(iVar2 + 0x164) * *(float *)(param_1 + 0x38) -
             *(float *)(iVar2 + 0x168) * *(float *)(param_1 + 0x34)) * fVar1 +
             fVar4 * *(float *)(iVar2 + 0x160) + fVar3 * *(float *)(param_1 + 0x30);
  local_2c = (*(float *)(param_1 + 0x30) * *(float *)(iVar2 + 0x168) -
             *(float *)(param_1 + 0x38) * *(float *)(iVar2 + 0x160)) * fVar1 +
             *(float *)(iVar2 + 0x164) * fVar4 + *(float *)(param_1 + 0x34) * fVar3;
  local_28 = fVar4 * *(float *)(iVar2 + 0x168) + fVar3 * *(float *)(param_1 + 0x38) +
             (*(float *)(param_1 + 0x34) * *(float *)(iVar2 + 0x160) -
             *(float *)(param_1 + 0x30) * *(float *)(iVar2 + 0x164)) * fVar1;
  local_30 = local_30 + local_30;
  local_2c = local_2c + local_2c;
  local_28 = local_28 + local_28;
  fVar1 = *(float *)(iVar2 + 0x16c);
  fVar3 = fVar1 * fVar1 - 0.5;
  fVar4 = *(float *)(iVar2 + 0x168) * *(float *)(param_1 + 0x28) +
          *(float *)(iVar2 + 0x160) * *(float *)(param_1 + 0x20) +
          *(float *)(param_1 + 0x24) * *(float *)(iVar2 + 0x164);
  local_20[0] = *(float *)(iVar2 + 0x164) * *(float *)(param_1 + 0x28) -
                *(float *)(param_1 + 0x24) * *(float *)(iVar2 + 0x168);
  local_20[1] = *(float *)(param_1 + 0x20) * *(float *)(iVar2 + 0x168) -
                *(float *)(iVar2 + 0x160) * *(float *)(param_1 + 0x28);
  local_20[2] = *(float *)(iVar2 + 0x160) * *(float *)(param_1 + 0x24) -
                *(float *)(param_1 + 0x20) * *(float *)(iVar2 + 0x164);
  local_40[0] = local_20[0] * fVar1 +
                fVar3 * *(float *)(param_1 + 0x20) + fVar4 * *(float *)(iVar2 + 0x160);
  local_40[1] = local_20[1] * fVar1 +
                fVar4 * *(float *)(iVar2 + 0x164) + *(float *)(param_1 + 0x24) * fVar3;
  local_40[2] = local_20[2] * fVar1 +
                fVar4 * *(float *)(iVar2 + 0x168) + fVar3 * *(float *)(param_1 + 0x28);
  local_44 = fVar1 * 0.0 + fVar4 * *(float *)(iVar2 + 0x16c) + fVar3 * *(float *)(param_1 + 0x2c);
  local_40[0] = local_40[0] + local_40[0];
  local_40[1] = local_40[1] + local_40[1];
  local_40[2] = local_40[2] + local_40[2];
  local_40[3] = local_44 + local_44;
  fVar1 = -(*(float *)(param_1 + 0x38) * local_40[2] +
           *(float *)(param_1 + 0x30) * local_40[0] + local_40[1] * *(float *)(param_1 + 0x34));
  local_50 = fVar1 * local_40[0] + *(float *)(param_1 + 0x30);
  local_4c = local_40[1] * fVar1 + *(float *)(param_1 + 0x34);
  local_48 = *(float *)(param_1 + 0x38) + local_40[2] * fVar1;
  if (local_48 * local_48 + local_4c * local_4c + local_50 * local_50 == 0.0) {
    local_5c = 0.0;
  }
  else {
    fVar7 = (float10)FUN_00623ff0();
    local_5c = 1.0 / (float)fVar7;
  }
  local_50 = local_5c * local_50;
  local_4c = local_4c * local_5c;
  local_48 = local_5c * local_48;
  fVar1 = local_48 * local_28 + local_4c * local_2c + local_30 * local_50;
  if (ABS(fVar1) < 1.0) {
    fVar7 = (float10)FUN_00628330();
    local_5c = (float)fVar7;
  }
  else if (fVar1 <= 0.0) {
    local_5c = 3.1415927;
  }
  else {
    local_5c = 0.0;
  }
  local_20[0] = local_48 * local_2c - local_4c * local_28;
  local_20[1] = local_28 * local_50 - local_48 * local_30;
  local_20[2] = local_4c * local_30 - local_2c * local_50;
  local_30 = ABS(local_20[0]);
  local_2c = ABS(local_20[1]);
  local_28 = ABS(local_20[2]);
  if (local_2c <= local_30) {
    if (local_28 <= local_30) {
      iVar5 = 0;
    }
    else {
      iVar5 = 2;
    }
  }
  else if (local_28 <= local_2c) {
    iVar5 = 1;
  }
  else {
    iVar5 = 2;
  }
  local_20[0] = ABS(local_40[0]);
  local_20[1] = ABS(local_40[1]);
  local_20[2] = ABS(local_40[2]);
  if (local_20[1] <= local_20[0]) {
    if (local_20[2] <= local_20[0]) {
      iVar6 = 0;
    }
    else {
      iVar6 = 2;
    }
  }
  else if (local_20[2] <= local_20[1]) {
    iVar6 = 1;
  }
  else {
    iVar6 = 2;
  }
  if (0.0 <= local_20[iVar5]) {
    iVar5 = 0;
  }
  else {
    iVar5 = 8;
  }
  if (0.0 <= local_40[iVar6]) {
    iVar6 = 0;
  }
  else {
    iVar6 = 8;
  }
  if (iVar5 != iVar6) {
    local_5c = -local_5c;
  }
  local_20[3] = *(float *)(param_1 + 0x44) * *(float *)(param_2 + 0xc);
  local_20[0] = local_20[3] * *(float *)(iVar2 + 0x1c0);
  local_20[1] = *(float *)(iVar2 + 0x1c4) * local_20[3];
  local_20[2] = *(float *)(iVar2 + 0x1c8) * local_20[3];
  local_20[3] = local_20[3] * *(float *)(iVar2 + 0x1cc);
  fVar1 = *(float *)(param_1 + 0x40) * local_5c * *(float *)(param_2 + 0xc);
  local_50 = fVar1 * local_40[0] - local_20[0];
  local_4c = fVar1 * local_40[1] - local_20[1];
  local_48 = fVar1 * local_40[2] - local_20[2];
  local_44 = fVar1 * local_40[3] - local_20[3];
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar2 + 0xe0) + 0x54))(&local_50);
  return;
}

