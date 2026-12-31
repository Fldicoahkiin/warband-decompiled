// hkAlgorithm::quickSortRecursive<hkMultipleVertexBuffer::LockedElement,bool(*)(hkMultipleVertexBuffer::LockedElement_const&,hkMultipleVertexBuffer::LockedElement_const&)>  macOS 0x10073d7a0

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
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  LockedElement *pLVar13;
  LockedElement *pLVar12;
  LockedElement *pLVar14;
  undefined4 local_38;
  undefined2 local_34;
  LockedElement local_32;
  
  uVar10 = (ulong)(uint)param_2;
  do {
    iVar4 = (int)uVar10;
    lVar7 = (long)(iVar4 + param_3 >> 1) * 7;
    local_32 = param_1[lVar7 + 6];
    local_34 = *(undefined2 *)(param_1 + lVar7 + 4);
    local_38 = *(undefined4 *)(param_1 + lVar7);
    iVar9 = param_3;
    do {
      uVar5 = (long)(int)uVar10;
      iVar8 = ((int)uVar10 + -1) - iVar9;
      do {
        iVar11 = iVar8;
        uVar10 = uVar5;
        pLVar14 = param_1 + uVar10 * 7;
        bVar6 = (*param_4)(pLVar14,(LockedElement *)&local_38);
        uVar5 = uVar10 + 1;
        iVar8 = iVar11 + 1;
      } while (bVar6);
      iVar8 = -iVar9;
      pLVar12 = param_1 + (long)iVar9 * 7 + 7;
      do {
        pLVar13 = pLVar12;
        pLVar12 = pLVar13 + -7;
        bVar6 = (*param_4)((LockedElement *)&local_38,pLVar12);
        iVar11 = iVar11 + 1;
        iVar8 = iVar8 + 1;
      } while (bVar6);
      iVar9 = 1 - iVar8;
      if ((int)uVar10 <= iVar9) {
        if (iVar11 != 0) {
          LVar1 = pLVar13[-1];
          uVar2 = *(undefined2 *)(pLVar13 + -3);
          uVar3 = *(undefined4 *)pLVar12;
          pLVar13[-1] = pLVar14[6];
          *(undefined2 *)(pLVar13 + -3) = *(undefined2 *)(pLVar14 + 4);
          *(undefined4 *)pLVar12 = *(undefined4 *)pLVar14;
          pLVar14[6] = LVar1;
          *(undefined2 *)(pLVar14 + 4) = uVar2;
          *(undefined4 *)pLVar14 = uVar3;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        iVar9 = -iVar8;
      }
    } while ((int)uVar10 <= iVar9);
    if (iVar4 < iVar9) {
      quickSortRecursive<hkMultipleVertexBuffer::LockedElement,bool(*)(hkMultipleVertexBuffer::LockedElement_const&,hkMultipleVertexBuffer::LockedElement_const&)>
                (param_1,iVar4,iVar9,param_4);
    }
  } while ((int)uVar10 < param_3);
  return;
}

