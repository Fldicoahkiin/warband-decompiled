// hkpMoppAabbCastVirtualMachine::aabbCast(hkpMoppAabbCastVirtualMachine::hkpAabbCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x7002e0

void __thiscall FUN_007002e0(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if ((DAT_02db0f78 == '\0') && (FUN_007acb40(&DAT_02db0f78), DAT_02db0f78 == '\0')) {
    return;
  }
  *(float **)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)param_2[0xe] + 0x14);
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  uVar9 = *(undefined4 *)(*(int *)param_2[0xd] + 0xc);
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  iVar10 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = uVar9;
  pcVar11 = *(char **)(iVar10 + 0x20);
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 0;
  *(float *)(param_1 + 0x14) = 1.0 / *(float *)(iVar10 + 0x1c);
  local_28 = *(float *)(iVar10 + 0x1c) * 1.5258789e-05;
  local_40 = local_28 * param_2[8];
  local_3c = param_2[9] * local_28;
  local_38 = param_2[10] * local_28;
  local_34 = param_2[0xb] * local_28;
  local_30 = (param_2[9] + param_2[8] + param_2[10]) * 3.0;
  fVar1 = param_2[4];
  fVar2 = *(float *)(iVar10 + 0x10);
  fVar3 = param_2[5];
  fVar4 = *(float *)(iVar10 + 0x14);
  fVar5 = param_2[6];
  fVar6 = *(float *)(iVar10 + 0x18);
  fVar7 = param_2[7];
  fVar8 = *(float *)(iVar10 + 0x1c);
  local_70 = (*param_2 - *(float *)(iVar10 + 0x10)) * local_28;
  local_6c = (param_2[1] - *(float *)(iVar10 + 0x14)) * local_28;
  local_24 = 0;
  local_2c = 0;
  local_20 = 0;
  local_68 = (param_2[2] - *(float *)(iVar10 + 0x18)) * local_28;
  local_64 = (param_2[3] - *(float *)(iVar10 + 0x1c)) * local_28;
  *(uint *)(param_1 + 0x30) = (*pcVar11 != '\r') - 1;
  local_60 = (fVar1 - fVar2) * local_28;
  local_5c = (fVar3 - fVar4) * local_28;
  local_58 = (fVar5 - fVar6) * local_28;
  local_54 = local_28 * (fVar7 - fVar8);
  FUN_006fefc0(&local_50,pcVar11,&local_70,0);
  return;
}

