// hkpAngularDashpotAction::applyAction(hkStepInfo const&)  Windows 0x748d00

void __thiscall FUN_00748d00(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float10 fVar5;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar4 = *(float *)(param_2 + 8) * 200.0;
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  FUN_006533f0(iVar3 + 0x160,param_1 + 0x20);
  local_40 = -local_20;
  local_3c = -local_1c;
  local_38 = -local_18;
  local_34 = local_14;
  FUN_006533f0(iVar2 + 0x160,&local_40);
  local_40 = *(float *)(iVar2 + 0x1c0) - *(float *)(iVar3 + 0x1c0);
  local_3c = *(float *)(iVar2 + 0x1c4) - *(float *)(iVar3 + 0x1c4);
  local_38 = *(float *)(iVar2 + 0x1c8) - *(float *)(iVar3 + 0x1c8);
  local_34 = *(float *)(iVar2 + 0x1cc) - *(float *)(iVar3 + 0x1cc);
  fVar5 = (float10)FUN_00653510();
  fVar1 = (float)fVar5;
  local_44 = 0.0;
  local_48 = 0.0;
  local_4c = 0.0;
  local_50 = 0.0;
  if (0.001 < fVar1) {
    local_50 = local_20 * fVar1;
    local_4c = local_1c * fVar1;
    local_48 = local_18 * fVar1;
    local_44 = fVar1 * local_14;
  }
  fVar1 = fVar4 * *(float *)(param_1 + 0x30);
  fVar4 = fVar4 * *(float *)(param_1 + 0x34);
  local_40 = fVar4 * local_40;
  local_3c = local_3c * fVar4;
  local_38 = local_38 * fVar4;
  local_34 = fVar4 * local_34;
  local_30 = fVar1 * local_50 + local_40;
  local_2c = local_4c * fVar1 + local_3c;
  local_28 = local_48 * fVar1 + local_38;
  local_24 = fVar1 * local_44 + local_34;
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar3 + 0xe0) + 0x54))(&local_30);
  local_34 = -local_34;
  local_30 = -local_30;
  local_2c = -local_2c;
  local_28 = -local_28;
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar2 + 0xe0) + 0x54))(&local_34);
  return;
}

