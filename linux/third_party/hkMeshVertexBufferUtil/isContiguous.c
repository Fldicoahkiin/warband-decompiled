// hkMeshVertexBufferUtil::isContiguous(hkMeshVertexBuffer::LockedVertices const&, void**, int&)  Linux 0x11d7400

/* hkMeshVertexBufferUtil::isContiguous(hkMeshVertexBuffer::LockedVertices const&, void**, int&) */

undefined8 hkMeshVertexBufferUtil::isContiguous(LockedVertices *param_1,void **param_2,int *param_3)

{
  LockedVertices *pLVar1;
  int iVar2;
  hkLifoAllocator *phVar3;
  void *pvVar4;
  Buffer *extraout_RAX;
  ulong uVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  uint uVar9;
  Buffer *pBVar10;
  undefined8 *in_FS_OFFSET;
  
  iVar2 = *(int *)(param_1 + 0x300);
  if (iVar2 < 1) {
    uVar8 = 0;
  }
  else if (iVar2 == 1) {
    *param_2 = *(void **)param_1;
    if (param_1[0xc] == (LockedVertices)0x8) {
      uVar9 = 4;
    }
    else {
      uVar9 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)param_1[0xc]] *
              (uint)(byte)param_1[0xd] + 3 & 0xfffffffc;
    }
    *param_3 = uVar9;
    uVar8 = 1;
  }
  else {
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar9 = iVar2 * 0x18 + 0x7fU & 0xffffff80;
    pBVar10 = *(Buffer **)(phVar3 + 0x18);
    if ((*(int *)(phVar3 + 0x10) < (int)uVar9) ||
       (*(Buffer **)(phVar3 + 0x20) < pBVar10 + (int)uVar9)) {
      hkLifoAllocator::allocateFromNewSlab(phVar3,uVar9);
      pBVar10 = extraout_RAX;
    }
    else {
      *(Buffer **)(phVar3 + 0x18) = pBVar10 + (int)uVar9;
    }
    hkString::memCpy(pBVar10,param_1,iVar2 * 0x18);
    hkAlgorithm::
    quickSortRecursive<hkMeshVertexBuffer::LockedVertices::Buffer,bool(*)(hkMeshVertexBuffer::LockedVertices::Buffer_const&,hkMeshVertexBuffer::LockedVertices::Buffer_const&)>
              (pBVar10,0,iVar2 + -1,hkMeshVertexBufferUtil_orderBuffers);
    pvVar4 = *(void **)pBVar10;
    iVar6 = 0;
    pvVar7 = pvVar4;
    do {
      pLVar1 = param_1 + (long)iVar6 * 0x18;
      if (*(void **)pLVar1 != pvVar7) {
        uVar8 = 0;
        goto LAB_011d7521;
      }
      uVar5 = 4;
      if (pLVar1[0xc] != (LockedVertices)0x8) {
        uVar5 = (ulong)((uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)pLVar1[0xc]] *
                        (uint)(byte)pLVar1[0xd] + 3 & 0x1fffc);
      }
      iVar6 = iVar6 + 1;
      pvVar7 = (void *)((long)pvVar7 + uVar5);
    } while (iVar6 != iVar2);
    uVar8 = 1;
    *param_3 = (int)pvVar7 - (int)pvVar4;
    *param_2 = pvVar4;
LAB_011d7521:
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar3 + 0x10) < (int)uVar9) ||
        (*(Buffer **)(phVar3 + 0x18) != pBVar10 + (int)uVar9)) ||
       (pBVar10 == *(Buffer **)(phVar3 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar3,pBVar10,uVar9);
    }
    else {
      *(Buffer **)(phVar3 + 0x18) = pBVar10;
    }
  }
  return uVar8;
}

