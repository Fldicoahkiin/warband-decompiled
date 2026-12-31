// hkMeshVertexBufferUtil::isContiguous(hkMeshVertexBuffer::LockedVertices const&, void**, int&)  Linux 0x11d7400

/* hkMeshVertexBufferUtil::isContiguous(hkMeshVertexBuffer::LockedVertices const&, void**, int&) */

undefined8 hkMeshVertexBufferUtil::isContiguous(LockedVertices *param_1,void **param_2,int *param_3)

{
  LockedVertices *pLVar1;
  int iVar2;
  hkLifoAllocator *phVar3;
  void *pvVar4;
  Buffer *pBVar5;
  ulong uVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *in_FS_OFFSET;
  
  iVar2 = *(int *)(param_1 + 0x300);
  if (iVar2 < 1) {
    uVar9 = 0;
  }
  else if (iVar2 == 1) {
    *param_2 = *(void **)param_1;
    if (param_1[0xc] == (LockedVertices)0x8) {
      uVar10 = 4;
    }
    else {
      uVar10 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)param_1[0xc]] *
               (uint)(byte)param_1[0xd] + 3 & 0xfffffffc;
    }
    *param_3 = uVar10;
    uVar9 = 1;
  }
  else {
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar10 = iVar2 * 0x18 + 0x7fU & 0xffffff80;
    pBVar5 = *(Buffer **)(phVar3 + 0x18);
    if ((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
       (*(Buffer **)(phVar3 + 0x20) < pBVar5 + (int)uVar10)) {
      pBVar5 = (Buffer *)hkLifoAllocator::allocateFromNewSlab(phVar3,uVar10);
    }
    else {
      *(Buffer **)(phVar3 + 0x18) = pBVar5 + (int)uVar10;
    }
    hkString::memCpy(pBVar5,param_1,iVar2 * 0x18);
    hkAlgorithm::
    quickSortRecursive<hkMeshVertexBuffer::LockedVertices::Buffer,bool(*)(hkMeshVertexBuffer::LockedVertices::Buffer_const&,hkMeshVertexBuffer::LockedVertices::Buffer_const&)>
              (pBVar5,0,iVar2 + -1,hkMeshVertexBufferUtil_orderBuffers);
    pvVar4 = *(void **)pBVar5;
    iVar7 = 0;
    pvVar8 = pvVar4;
    do {
      pLVar1 = param_1 + (long)iVar7 * 0x18;
      if (*(void **)pLVar1 != pvVar8) {
        uVar9 = 0;
        goto LAB_011d7521;
      }
      uVar6 = 4;
      if (pLVar1[0xc] != (LockedVertices)0x8) {
        uVar6 = (ulong)((uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)pLVar1[0xc]] *
                        (uint)(byte)pLVar1[0xd] + 3 & 0x1fffc);
      }
      iVar7 = iVar7 + 1;
      pvVar8 = (void *)((long)pvVar8 + uVar6);
    } while (iVar7 != iVar2);
    uVar9 = 1;
    *param_3 = (int)pvVar8 - (int)pvVar4;
    *param_2 = pvVar4;
LAB_011d7521:
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
        (*(Buffer **)(phVar3 + 0x18) != pBVar5 + (int)uVar10)) ||
       (pBVar5 == *(Buffer **)(phVar3 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar3,pBVar5,uVar10);
    }
    else {
      *(Buffer **)(phVar3 + 0x18) = pBVar5;
    }
  }
  return uVar9;
}

