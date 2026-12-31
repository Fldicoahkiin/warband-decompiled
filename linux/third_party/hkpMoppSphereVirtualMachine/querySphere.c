// hkpMoppSphereVirtualMachine::querySphere(hkpMoppCode const*, hkSphere const&, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  Linux 0x12da4d0

/* hkpMoppSphereVirtualMachine::querySphere(hkpMoppCode const*, hkSphere const&,
   hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*) */

void __thiscall
hkpMoppSphereVirtualMachine::querySphere
          (hkpMoppSphereVirtualMachine *this,hkpMoppCode *param_1,hkSphere *param_2,hkArray *param_3
          )

{
  uchar *puVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = *(uchar **)(param_1 + 0x20);
  *(hkArray **)this = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0x10;
  local_1c = 0;
  local_14 = 0;
  local_38 = (int)((*(float *)param_2 - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x1c)) +
             -1;
  *(int *)(this + 0x20) = local_38;
  local_38 = local_38 >> 0x10;
  local_34 = (int)((*(float *)(param_2 + 4) - *(float *)(param_1 + 0x14)) *
                  *(float *)(param_1 + 0x1c)) + -1;
  *(int *)(this + 0x24) = local_34;
  local_34 = local_34 >> 0x10;
  local_30 = (int)((*(float *)(param_2 + 8) - *(float *)(param_1 + 0x18)) *
                  *(float *)(param_1 + 0x1c)) + -1;
  *(int *)(this + 0x28) = local_30;
  local_30 = local_30 >> 0x10;
  iVar2 = (int)(*(float *)(param_2 + 0xc) * *(float *)(param_1 + 0x1c)) + 2;
  *(int *)(this + 0x2c) = iVar2;
  local_2c = (iVar2 >> 0x10) + 1;
  querySphereOnTree(this,(hkpMoppSphereVirtualMachineQuery *)&local_38,puVar1);
  return;
}

