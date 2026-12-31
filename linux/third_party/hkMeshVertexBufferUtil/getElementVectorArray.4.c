// hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer*, hkVertexFormat::ComponentUsage, int, hkArray<hkVector4f, hkContainerHeapAllocator>&)  Linux 0x11d5fd0

/* hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer*,
   hkVertexFormat::ComponentUsage, int, hkArray<hkVector4f, hkContainerHeapAllocator>&) */

undefined4
hkMeshVertexBufferUtil::getElementVectorArray
          (long *param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  long in_FS_OFFSET;
  undefined4 local_520;
  undefined4 local_518;
  undefined4 local_514;
  undefined1 local_510;
  undefined1 local_50f;
  undefined4 local_50c;
  long local_508;
  int local_500;
  int local_4fc;
  hkVertexFormat local_4f8 [272];
  undefined1 local_3e8 [772];
  int local_e4;
  undefined4 local_d8;
  int local_d4;
  undefined1 local_54;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  hkVertexFormat::hkVertexFormat(local_4f8);
  (**(code **)(*param_1 + 0x38))(param_1,local_4f8);
  iVar4 = hkVertexFormat::findElementIndex(local_4f8,param_2,param_3);
  if (-1 < iVar4) {
    local_510 = 0;
    local_518 = 0;
    local_514 = 0xffffffff;
    local_50f = 0;
    local_50c = 3;
    local_d8 = 1;
    local_54 = 9;
    local_d4 = iVar4;
    iVar5 = (**(code **)(*param_1 + 0x50))(param_1,&local_518,&local_d8,local_3e8);
    iVar4 = local_e4;
    if (iVar5 == 1) {
      uVar6 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
      if ((int)uVar6 < local_e4) {
        iVar5 = uVar6 * 2;
        iVar9 = local_e4;
        if (local_e4 <= iVar5) {
          iVar9 = iVar5;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar9,0x10);
      }
      *(int *)(param_4 + 1) = iVar4;
      iVar4 = local_e4 * 4;
      local_500 = 0;
      local_508 = 0;
      local_4fc = -0x80000000;
      if (0 < iVar4) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_508,iVar4,4);
      }
      local_500 = iVar4;
      (**(code **)(*param_1 + 0x58))(param_1,local_3e8,0,local_508);
      lVar7 = 0;
      iVar4 = 0;
      if (0 < local_e4) {
        do {
          iVar4 = iVar4 + 1;
          puVar10 = (undefined4 *)(local_508 + lVar7);
          uVar1 = puVar10[1];
          uVar2 = puVar10[2];
          uVar3 = puVar10[3];
          puVar8 = (undefined4 *)(*param_4 + lVar7);
          lVar7 = lVar7 + 0x10;
          *puVar8 = *puVar10;
          puVar8[1] = uVar1;
          puVar8[2] = uVar2;
          puVar8[3] = uVar3;
        } while (iVar4 < local_e4);
      }
      (**(code **)(*param_1 + 0x78))(param_1,local_3e8);
      local_520 = 0;
      local_500 = 0;
      if (-1 < local_4fc) {
        local_520 = 0;
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_508,local_4fc << 2);
      }
      goto LAB_011d609a;
    }
  }
  local_520 = 1;
LAB_011d609a:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_520;
}

