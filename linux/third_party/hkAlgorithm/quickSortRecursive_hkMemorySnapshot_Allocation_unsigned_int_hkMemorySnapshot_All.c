// void hkAlgorithm::quickSortRecursive<hkMemorySnapshot::Allocation, unsigned int (*)(hkMemorySnapshot::Allocation const&, hkMemorySnapshot::Allocation const&)>(hkMemorySnapshot::Allocation*, int, int, unsigned int (*)(hkMemorySnapshot::Allocation const&, hkMemorySnapshot::Allocation const&))  Linux 0x1112280

/* void hkAlgorithm::quickSortRecursive<hkMemorySnapshot::Allocation, unsigned int
   (*)(hkMemorySnapshot::Allocation const&, hkMemorySnapshot::Allocation
   const&)>(hkMemorySnapshot::Allocation*, int, int, unsigned int (*)(hkMemorySnapshot::Allocation
   const&, hkMemorySnapshot::Allocation const&)) */

void hkAlgorithm::
     quickSortRecursive<hkMemorySnapshot::Allocation,unsigned_int(*)(hkMemorySnapshot::Allocation_const&,hkMemorySnapshot::Allocation_const&)>
               (Allocation *param_1,int param_2,int param_3,
               _func_uint_Allocation_ptr_Allocation_ptr *param_4)

{
  Allocation AVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  Allocation *pAVar8;
  int iVar9;
  Allocation *pAVar10;
  int local_6c;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  Allocation local_44;
  
  local_60 = param_2;
LAB_011122a6:
  pAVar8 = param_1 + (long)(local_60 + param_3 >> 1) * 0x18;
  local_58 = *(undefined8 *)pAVar8;
  local_50 = *(undefined8 *)(pAVar8 + 8);
  local_48 = *(undefined4 *)(pAVar8 + 0x10);
  local_44 = pAVar8[0x14];
  pAVar8 = param_1 + (long)local_60 * 0x18;
  iVar7 = param_3;
  local_6c = local_60;
  do {
    iVar9 = local_6c + 1;
    uVar6 = (*param_4)(pAVar8,(Allocation *)&local_58);
    if (uVar6 == 0) {
      pAVar10 = param_1 + (long)iVar7 * 0x18;
      while( true ) {
        uVar6 = (*param_4)((Allocation *)&local_58,pAVar10);
        if (uVar6 == 0) break;
        iVar7 = iVar7 + -1;
        pAVar10 = pAVar10 + -0x18;
      }
      if (iVar7 < local_6c) break;
      if (iVar7 != local_6c) {
        uVar5 = *(undefined8 *)pAVar10;
        uVar2 = *(undefined4 *)(pAVar10 + 8);
        uVar3 = *(undefined4 *)(pAVar10 + 0xc);
        *(undefined8 *)pAVar10 = *(undefined8 *)pAVar8;
        uVar4 = *(undefined4 *)(pAVar10 + 0x10);
        AVar1 = pAVar10[0x14];
        *(undefined8 *)(pAVar10 + 8) = *(undefined8 *)(pAVar8 + 8);
        *(undefined4 *)(pAVar10 + 0x10) = *(undefined4 *)(pAVar8 + 0x10);
        pAVar10[0x14] = pAVar8[0x14];
        *(undefined8 *)pAVar8 = uVar5;
        *(undefined4 *)(pAVar8 + 8) = uVar2;
        *(undefined4 *)(pAVar8 + 0xc) = uVar3;
        *(undefined4 *)(pAVar8 + 0x10) = uVar4;
        pAVar8[0x14] = AVar1;
      }
      iVar7 = iVar7 + -1;
      local_6c = iVar9;
      if (iVar7 < iVar9) break;
    }
    pAVar8 = pAVar8 + 0x18;
    local_6c = iVar9;
  } while( true );
  if (local_60 < iVar7) {
    quickSortRecursive<hkMemorySnapshot::Allocation,unsigned_int(*)(hkMemorySnapshot::Allocation_const&,hkMemorySnapshot::Allocation_const&)>
              (param_1,local_60,iVar7,param_4);
  }
  if (param_3 <= local_6c) {
    return;
  }
  local_60 = local_6c;
  goto LAB_011122a6;
}

