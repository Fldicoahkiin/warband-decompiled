// FUN_00783580  Windows 0x783580

void __thiscall FUN_00783580(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  float10 fVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_40 = *(float *)(param_1 + 0x30);
  local_3c = *(float *)(param_1 + 0x34);
  local_38 = *(float *)(param_1 + 0x38);
  local_34 = *(float *)(param_1 + 0x3c);
  local_30 = *(float *)(in_EAX + 0x30);
  local_2c = *(float *)(in_EAX + 0x34);
  local_28 = *(float *)(in_EAX + 0x38);
  local_24 = *(float *)(in_EAX + 0x3c);
  fVar2 = local_40 - local_30;
  fVar3 = local_3c - local_2c;
  fVar4 = local_38 - local_28;
  fVar5 = local_34 - local_24;
  fVar6 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar6;
  if (NAN(fVar1) || fVar1 < 1.1920929e-07 == (fVar1 == 1.1920929e-07)) {
    local_14 = 1.0 / fVar1;
    local_20 = local_14 * fVar2;
    local_1c = fVar3 * local_14;
    local_18 = fVar4 * local_14;
    local_14 = local_14 * fVar5;
  }
  else {
    local_20 = DAT_02dad200;
    local_1c = DAT_02dad204;
    local_18 = DAT_02dad208;
    local_14 = DAT_02dad20c;
    fVar1 = 0.0;
  }
  FUN_007824f0(&local_40,param_3,param_4,*(float *)(param_2 + 4) - fVar1);
  return;
}

