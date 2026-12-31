// hkpMoppSphereVirtualMachine::querySphere(hkpMoppCode const*, hkSphere const&, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  Windows 0x7302c0

void __thiscall FUN_007302c0(undefined4 *param_1,int param_2,float *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *param_1 = param_4;
  param_1[4] = (int)ROUND((*param_3 - *(float *)(param_2 + 0x10)) * *(float *)(param_2 + 0x1c)) + -1
  ;
  param_1[5] = (int)ROUND((param_3[1] - *(float *)(param_2 + 0x14)) * *(float *)(param_2 + 0x1c)) +
               -1;
  param_1[6] = (int)ROUND((param_3[2] - *(float *)(param_2 + 0x18)) * *(float *)(param_2 + 0x1c)) +
               -1;
  local_28 = (int)*(short *)((int)param_1 + 0x12);
  iVar2 = (int)ROUND(param_3[3] * *(float *)(param_2 + 0x1c)) + 2;
  param_1[7] = iVar2;
  local_24 = (int)*(short *)((int)param_1 + 0x16);
  local_1c = (iVar2 >> 0x10) + 1;
  local_20 = (int)*(short *)((int)param_1 + 0x1a);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x10;
  FUN_0072fc40(&local_28,uVar1);
  return;
}

