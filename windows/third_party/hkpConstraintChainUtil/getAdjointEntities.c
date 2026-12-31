// hkpConstraintChainUtil::getAdjointEntities(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpEntity const*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Windows 0x74a180

void FUN_0074a180(int *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_4;
  
  local_4 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = *(int *)(*param_1 + local_4 * 4);
      uVar2 = *(uint *)(iVar1 + 0x14);
      if ((uVar2 == param_2) || (*(uint *)(iVar1 + 0x18) == param_2)) {
        uVar3 = *(uint *)(iVar1 + 0x18);
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00645410(param_3,4);
        }
        *(uint *)(*param_3 + param_3[1] * 4) = uVar3 ^ uVar2 ^ param_2;
        param_3[1] = param_3[1] + 1;
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_00645410(param_4,4);
        }
        *(int *)(*param_4 + param_4[1] * 4) = iVar1;
        param_4[1] = param_4[1] + 1;
      }
      local_4 = local_4 + 1;
    } while (local_4 < param_1[1]);
  }
  return;
}

