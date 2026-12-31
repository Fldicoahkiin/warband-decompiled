// void hkAlgorithm::quickSortRecursive<hkMultipleVertexBuffer::LockedElement, bool (*)(hkMultipleVertexBuffer::LockedElement const&, hkMultipleVertexBuffer::LockedElement const&)>(hkMultipleVertexBuffer::LockedElement*, int, int, bool (*)(hkMultipleVertexBuffer::LockedElement const&, hkMultipleVertexBuffer::LockedElement const&))  Linux 0x11da7b0

/* void hkAlgorithm::quickSortRecursive<hkMultipleVertexBuffer::LockedElement, bool
   (*)(hkMultipleVertexBuffer::LockedElement const&, hkMultipleVertexBuffer::LockedElement
   const&)>(hkMultipleVertexBuffer::LockedElement*, int, int, bool
   (*)(hkMultipleVertexBuffer::LockedElement const&, hkMultipleVertexBuffer::LockedElement const&))
    */

void hkAlgorithm::
     quickSortRecursive<hkMultipleVertexBuffer::LockedElement,bool(*)(hkMultipleVertexBuffer::LockedElement_const&,hkMultipleVertexBuffer::LockedElement_const&)>
               (LockedElement *param_1,int param_2,int param_3,
               _func_bool_LockedElement_ptr_LockedElement_ptr *param_4)

{
  LockedElement LVar1;
  LockedElement LVar2;
  LockedElement LVar3;
  LockedElement LVar4;
  LockedElement LVar5;
  LockedElement LVar6;
  LockedElement LVar7;
  bool bVar8;
  int iVar9;
  LockedElement *pLVar10;
  int iVar11;
  LockedElement *pLVar12;
  int local_5c;
  int local_50;
  undefined4 local_48;
  undefined2 local_44;
  LockedElement local_42;
  
  local_50 = param_2;
LAB_011da7d8:
  pLVar10 = param_1 + (long)(local_50 + param_3 >> 1) * 7;
  local_48 = *(undefined4 *)pLVar10;
  local_44 = *(undefined2 *)(pLVar10 + 4);
  local_42 = pLVar10[6];
  pLVar10 = param_1 + (long)local_50 * 7;
  iVar9 = param_3;
  local_5c = local_50;
  do {
    iVar11 = local_5c + 1;
    bVar8 = (*param_4)(pLVar10,(LockedElement *)&local_48);
    if (!bVar8) {
      pLVar12 = param_1 + (long)iVar9 * 7;
      while( true ) {
        bVar8 = (*param_4)((LockedElement *)&local_48,pLVar12);
        if (!bVar8) break;
        iVar9 = iVar9 + -1;
        pLVar12 = pLVar12 + -7;
      }
      if (iVar9 < local_5c) break;
      if (iVar9 != local_5c) {
        LVar1 = *pLVar12;
        LVar2 = pLVar12[1];
        LVar3 = pLVar12[2];
        LVar4 = pLVar12[3];
        *(undefined4 *)pLVar12 = *(undefined4 *)pLVar10;
        LVar5 = pLVar12[4];
        LVar6 = pLVar12[5];
        LVar7 = pLVar12[6];
        *(undefined2 *)(pLVar12 + 4) = *(undefined2 *)(pLVar10 + 4);
        pLVar12[6] = pLVar10[6];
        *pLVar10 = LVar1;
        pLVar10[1] = LVar2;
        pLVar10[2] = LVar3;
        pLVar10[3] = LVar4;
        pLVar10[4] = LVar5;
        pLVar10[5] = LVar6;
        pLVar10[6] = LVar7;
      }
      iVar9 = iVar9 + -1;
      local_5c = iVar11;
      if (iVar9 < iVar11) break;
    }
    pLVar10 = pLVar10 + 7;
    local_5c = iVar11;
  } while( true );
  if (local_50 < iVar9) {
    quickSortRecursive<hkMultipleVertexBuffer::LockedElement,bool(*)(hkMultipleVertexBuffer::LockedElement_const&,hkMultipleVertexBuffer::LockedElement_const&)>
              (param_1,local_50,iVar9,param_4);
  }
  if (param_3 <= local_5c) {
    return;
  }
  local_50 = local_5c;
  goto LAB_011da7d8;
}

