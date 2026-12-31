// hkpMoppObbVirtualMachine::queryAabb(hkpMoppCode const*, hkAabb const&, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  Linux 0x12d8220

/* hkpMoppObbVirtualMachine::queryAabb(hkpMoppCode const*, hkAabb const&,
   hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*) */

void __thiscall
hkpMoppObbVirtualMachine::queryAabb
          (hkpMoppObbVirtualMachine *this,hkpMoppCode *param_1,hkAabb *param_2,hkArray *param_3)

{
  float fVar1;
  float fVar2;
  uchar *puVar3;
  int iVar4;
  int local_48;
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(hkpMoppCode **)(this + 0x40) = param_1;
  *(hkArray **)this = param_3;
  fVar1 = *(float *)(param_1 + 0x10);
  local_28 = 0;
  local_24 = 0;
  fVar2 = *(float *)(param_1 + 0x1c);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_38 = (int)((*(float *)param_2 - fVar1) * fVar2) + -1;
  *(int *)(this + 0x30) = local_38;
  local_38 = local_38 >> 0x10;
  iVar4 = (int)((*(float *)(param_2 + 0x10) - fVar1) * fVar2) + 1;
  *(int *)(this + 0x20) = iVar4;
  fVar1 = *(float *)(param_1 + 0x14);
  local_48 = (iVar4 >> 0x10) + 1;
  local_34 = (int)((*(float *)(param_2 + 4) - fVar1) * fVar2) + -1;
  *(int *)(this + 0x34) = local_34;
  local_34 = local_34 >> 0x10;
  iVar4 = (int)((*(float *)(param_2 + 0x14) - fVar1) * fVar2) + 1;
  *(int *)(this + 0x24) = iVar4;
  fVar1 = *(float *)(param_1 + 0x18);
  local_44 = (iVar4 >> 0x10) + 1;
  local_30 = (int)((*(float *)(param_2 + 8) - fVar1) * fVar2) + -1;
  *(int *)(this + 0x38) = local_30;
  local_30 = local_30 >> 0x10;
  iVar4 = (int)((*(float *)(param_2 + 0x18) - fVar1) * fVar2) + 1;
  *(int *)(this + 0x28) = iVar4;
  puVar3 = *(uchar **)(param_1 + 0x20);
  local_40 = (iVar4 >> 0x10) + 1;
  *(uint *)(this + 0x48) = (*puVar3 != '\r') - 1;
  queryAabbOnTree(this,(hkpMoppObbVirtualMachineQuery *)&local_48,puVar3,0);
  return;
}

