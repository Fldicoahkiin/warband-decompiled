// FUN_00673ae0  Windows 0x673ae0

void __thiscall FUN_00673ae0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  uVar8 = FUN_00673990();
  FUN_00670410(param_2);
  local_30 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x90);
  local_2c = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x94);
  fVar2 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x98);
  fVar3 = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0x9c);
  fVar4 = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x90);
  fVar5 = *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x94);
  fVar6 = *(float *)(param_1 + 0xa8) + *(float *)(param_1 + 0x98);
  fVar7 = *(float *)(param_1 + 0xac) + *(float *)(param_1 + 0x9c);
  FUN_00672160(uVar8,param_1 + 0x80);
  fVar1 = *(float *)(param_1 + 0xdc);
  if (local_50 - fVar1 <= local_30) {
    local_30 = local_50 - fVar1;
  }
  if (local_4c - fVar1 <= local_2c) {
    local_2c = local_4c - fVar1;
  }
  if (local_48 - fVar1 <= fVar2) {
    fVar2 = local_48 - fVar1;
  }
  if (local_44 - fVar1 <= fVar3) {
    fVar3 = local_44 - fVar1;
  }
  if (fVar4 <= local_40 + fVar1) {
    fVar4 = local_40 + fVar1;
  }
  if (fVar5 <= local_3c + fVar1) {
    fVar5 = local_3c + fVar1;
  }
  if (fVar6 <= local_38 + fVar1) {
    fVar6 = local_38 + fVar1;
  }
  if (fVar7 <= fVar1 + local_34) {
    fVar7 = fVar1 + local_34;
  }
  *(float *)(param_1 + 0xa0) = (fVar4 + local_30) * 0.5;
  *(float *)(param_1 + 0xa4) = (fVar5 + local_2c) * 0.5;
  *(float *)(param_1 + 0xa8) = (fVar6 + fVar2) * 0.5;
  *(float *)(param_1 + 0xac) = (fVar7 + fVar3) * 0.5;
  *(float *)(param_1 + 0x90) = (fVar4 - local_30) * 0.5;
  *(float *)(param_1 + 0x94) = (fVar5 - local_2c) * 0.5;
  *(float *)(param_1 + 0x98) = (fVar6 - fVar2) * 0.5;
  *(float *)(param_1 + 0x9c) = (fVar7 - fVar3) * 0.5;
  return;
}

