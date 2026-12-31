// hkpMoppObbVirtualMachine::queryAabb(hkpMoppCode const*, hkAabb const&, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  Windows 0x6e77f0

void __thiscall FUN_006e77f0(undefined4 *param_1,int param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  int iVar4;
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
  
  *param_1 = param_4;
  param_1[0xc] = param_2;
  fVar1 = *(float *)(param_2 + 0x1c);
  fVar2 = *(float *)(param_2 + 0x10);
  param_1[8] = (int)ROUND((*param_3 - fVar2) * fVar1) + -1;
  param_1[4] = (int)ROUND((param_3[4] - fVar2) * fVar1) + 1;
  fVar2 = *(float *)(param_2 + 0x14);
  param_1[9] = (int)ROUND((param_3[1] - fVar2) * fVar1) + -1;
  param_1[5] = (int)ROUND((param_3[5] - fVar2) * fVar1) + 1;
  fVar2 = *(float *)(param_2 + 0x18);
  param_1[10] = (int)ROUND((param_3[2] - fVar2) * fVar1) + -1;
  local_40 = (int)*(short *)((int)param_1 + 0x22);
  local_50 = *(short *)((int)param_1 + 0x12) + 1;
  local_3c = (int)*(short *)((int)param_1 + 0x26);
  local_4c = *(short *)((int)param_1 + 0x16) + 1;
  iVar4 = (int)ROUND((param_3[6] - fVar2) * fVar1) + 1;
  local_38 = (int)*(short *)((int)param_1 + 0x2a);
  param_1[6] = iVar4;
  local_48 = (iVar4 >> 0x10) + 1;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  pcVar3 = *(char **)(param_2 + 0x20);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  param_1[0xd] = (*pcVar3 != '\r') - 1;
  FUN_006e6c80(&local_50,pcVar3,0);
  return;
}

