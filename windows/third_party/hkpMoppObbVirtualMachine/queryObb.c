// hkpMoppObbVirtualMachine::queryObb(hkpMoppCode const*, hkTransformf const&, hkVector4f const&, float, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  Windows 0x6e7460

void __thiscall
FUN_006e7460(undefined4 *param_1,int param_2,float *param_3,float *param_4,float param_5,
            undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *param_1 = param_6;
  param_1[0xc] = param_2;
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar5 = param_5 + ABS(fVar2 * param_3[4]) + ABS(fVar1 * *param_3) + ABS(fVar3 * param_3[8]);
  fVar6 = ABS(param_3[5] * fVar2) + ABS(param_3[1] * fVar1) + ABS(param_3[9] * fVar3) + param_5;
  param_5 = param_5 + ABS(fVar2 * param_3[6]) + ABS(fVar1 * param_3[2]) + ABS(fVar3 * param_3[10]);
  fVar2 = param_3[0xc] - *(float *)(param_2 + 0x10);
  fVar3 = param_3[0xd] - *(float *)(param_2 + 0x14);
  fVar7 = param_3[0xe] - *(float *)(param_2 + 0x18);
  fVar1 = *(float *)(param_2 + 0x1c);
  param_1[8] = (int)ROUND((-fVar5 + fVar2) * fVar1) + -1;
  param_1[4] = (int)ROUND(fVar1 * (fVar2 + fVar5)) + 1;
  param_1[9] = (int)ROUND((fVar3 + -fVar6) * fVar1) + -1;
  param_1[5] = (int)ROUND((fVar3 + fVar6) * fVar1) + 1;
  param_1[10] = (int)ROUND(fVar1 * (fVar7 + -param_5)) + -1;
  local_40 = (int)*(short *)((int)param_1 + 0x22);
  local_50 = *(short *)((int)param_1 + 0x12) + 1;
  local_3c = (int)*(short *)((int)param_1 + 0x26);
  iVar8 = (int)ROUND((fVar7 + param_5) * fVar1) + 1;
  local_4c = *(short *)((int)param_1 + 0x16) + 1;
  param_1[6] = iVar8;
  local_38 = (int)*(short *)((int)param_1 + 0x2a);
  local_48 = (iVar8 >> 0x10) + 1;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  pcVar4 = *(char **)(param_1[0xc] + 0x20);
  param_1[0xd] = (*pcVar4 != '\r') - 1;
  FUN_006e6c80(&local_50,pcVar4,0);
  return;
}

