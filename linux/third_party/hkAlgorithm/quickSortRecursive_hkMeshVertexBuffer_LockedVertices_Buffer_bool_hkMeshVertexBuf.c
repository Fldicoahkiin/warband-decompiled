// void hkAlgorithm::quickSortRecursive<hkMeshVertexBuffer::LockedVertices::Buffer, bool (*)(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&)>(hkMeshVertexBuffer::LockedVertices::Buffer*, int, int, bool (*)(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&))  Linux 0x11d8f60

/* void hkAlgorithm::quickSortRecursive<hkMeshVertexBuffer::LockedVertices::Buffer, bool
   (*)(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer
   const&)>(hkMeshVertexBuffer::LockedVertices::Buffer*, int, int, bool
   (*)(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer
   const&)) */

void hkAlgorithm::
     quickSortRecursive<hkMeshVertexBuffer::LockedVertices::Buffer,bool(*)(hkMeshVertexBuffer::LockedVertices::Buffer_const&,hkMeshVertexBuffer::LockedVertices::Buffer_const&)>
               (Buffer *param_1,int param_2,int param_3,_func_bool_Buffer_ptr_Buffer_ptr *param_4)

{
  bool bVar1;
  int iVar2;
  Buffer *pBVar3;
  int iVar4;
  Buffer *pBVar5;
  int local_8c;
  int local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_80 = param_2;
LAB_011d8f86:
  pBVar3 = param_1 + (long)(local_80 + param_3 >> 1) * 0x18;
  local_78 = *(undefined8 *)pBVar3;
  local_70 = *(undefined8 *)(pBVar3 + 8);
  local_68 = *(undefined4 *)(pBVar3 + 0x10);
  pBVar3 = param_1 + (long)local_80 * 0x18;
  iVar2 = param_3;
  local_8c = local_80;
  do {
    iVar4 = local_8c + 1;
    bVar1 = (*param_4)(pBVar3,(Buffer *)&local_78);
    if (!bVar1) {
      pBVar5 = param_1 + (long)iVar2 * 0x18;
      while( true ) {
        bVar1 = (*param_4)((Buffer *)&local_78,pBVar5);
        if (!bVar1) break;
        iVar2 = iVar2 + -1;
        pBVar5 = pBVar5 + -0x18;
      }
      if (iVar2 < local_8c) break;
      if (iVar2 != local_8c) {
        local_58 = *(undefined8 *)pBVar5;
        local_50 = *(undefined8 *)(pBVar5 + 8);
        local_48 = *(undefined4 *)(pBVar5 + 0x10);
        *(undefined8 *)pBVar5 = *(undefined8 *)pBVar3;
        *(undefined8 *)(pBVar5 + 8) = *(undefined8 *)(pBVar3 + 8);
        *(undefined4 *)(pBVar5 + 0x10) = *(undefined4 *)(pBVar3 + 0x10);
        *(undefined8 *)pBVar3 = local_58;
        *(undefined8 *)(pBVar3 + 8) = local_50;
        *(undefined4 *)(pBVar3 + 0x10) = local_48;
      }
      iVar2 = iVar2 + -1;
      local_8c = iVar4;
      if (iVar2 < iVar4) break;
    }
    pBVar3 = pBVar3 + 0x18;
    local_8c = iVar4;
  } while( true );
  if (local_80 < iVar2) {
    quickSortRecursive<hkMeshVertexBuffer::LockedVertices::Buffer,bool(*)(hkMeshVertexBuffer::LockedVertices::Buffer_const&,hkMeshVertexBuffer::LockedVertices::Buffer_const&)>
              (param_1,local_80,iVar2,param_4);
  }
  if (param_3 <= local_8c) {
    return;
  }
  local_80 = local_8c;
  goto LAB_011d8f86;
}

