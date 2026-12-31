// hkpMoppObbVirtualMachine::queryObb(hkpMoppCode const*, hkTransformf const&, hkVector4f const&, float, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*)  Linux 0x12d8080

/* hkpMoppObbVirtualMachine::queryObb(hkpMoppCode const*, hkTransformf const&, hkVector4f const&,
   float, hkArray<hkpMoppPrimitiveInfo, hkContainerHeapAllocator>*) */

void __thiscall
hkpMoppObbVirtualMachine::queryObb
          (hkpMoppObbVirtualMachine *this,hkpMoppCode *param_1,hkTransformf *param_2,
          hkVector4f *param_3,float param_4,hkArray *param_5)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  *(hkArray **)this = param_5;
  fVar7 = *(float *)param_3;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  fVar8 = ABS(fVar5 * *(float *)(param_2 + 0x10)) + ABS(fVar7 * *(float *)param_2) +
          ABS(fVar6 * *(float *)(param_2 + 0x20)) + param_4;
  fVar10 = ABS(fVar5 * *(float *)(param_2 + 0x14)) + ABS(fVar7 * *(float *)(param_2 + 4)) +
           ABS(fVar6 * *(float *)(param_2 + 0x24)) + param_4;
  fVar12 = ABS(fVar5 * *(float *)(param_2 + 0x18)) + ABS(fVar7 * *(float *)(param_2 + 8)) +
           ABS(fVar6 * *(float *)(param_2 + 0x28)) + param_4;
  fVar7 = *(float *)(param_1 + 0x1c);
  fVar9 = (fVar8 + (*(float *)(param_2 + 0x30) - *(float *)(param_1 + 0x10))) * fVar7;
  fVar11 = (fVar10 + (*(float *)(param_2 + 0x34) - *(float *)(param_1 + 0x14))) * fVar7;
  fVar13 = (fVar12 + (*(float *)(param_2 + 0x38) - *(float *)(param_1 + 0x18))) * fVar7;
  fVar5 = (-fVar8 + (*(float *)(param_2 + 0x30) - *(float *)(param_1 + 0x10))) * fVar7;
  fVar6 = (-fVar10 + (*(float *)(param_2 + 0x34) - *(float *)(param_1 + 0x14))) * fVar7;
  fVar7 = (-fVar12 + (*(float *)(param_2 + 0x38) - *(float *)(param_1 + 0x18))) * fVar7;
  local_38 = ((int)fVar5 ^ -(uint)((float)0x4f000000 <= fVar5)) - 1;
  iVar4 = ((int)fVar9 ^ -(uint)((float)0x4f000000 <= fVar9)) + 1;
  local_34 = ((int)fVar6 ^ -(uint)((float)0x4f000000 <= fVar6)) - 1;
  iVar3 = ((int)fVar11 ^ -(uint)((float)0x4f000000 <= fVar11)) + 1;
  local_30 = ((int)fVar7 ^ -(uint)((float)0x4f000000 <= fVar7)) - 1;
  iVar2 = ((int)fVar13 ^ -(uint)((float)0x4f000000 <= fVar13)) + 1;
  *(int *)(this + 0x30) = local_38;
  local_38 = local_38 >> 0x10;
  *(int *)(this + 0x20) = iVar4;
  *(int *)(this + 0x34) = local_34;
  local_48 = (iVar4 >> 0x10) + 1;
  local_34 = local_34 >> 0x10;
  *(int *)(this + 0x24) = iVar3;
  *(int *)(this + 0x38) = local_30;
  local_30 = local_30 >> 0x10;
  local_44 = (iVar3 >> 0x10) + 1;
  *(int *)(this + 0x28) = iVar2;
  puVar1 = *(uchar **)(param_1 + 0x20);
  local_40 = (iVar2 >> 0x10) + 1;
  *(uint *)(this + 0x48) = (*puVar1 != '\r') - 1;
  queryAabbOnTree(this,(hkpMoppObbVirtualMachineQuery *)&local_48,puVar1,0);
  return;
}

