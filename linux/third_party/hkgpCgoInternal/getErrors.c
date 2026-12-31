// hkgpCgoInternal::getErrors(hkArray<float, hkContainerHeapAllocator>&) const  Linux 0x13fb730

/* hkgpCgoInternal::getErrors(hkArray<float, hkContainerHeapAllocator>&) const */

void __thiscall hkgpCgoInternal::getErrors(hkgpCgoInternal *this,hkArray *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 8) = 0;
  if ((*(int *)(this + 0x134) != 0) && (1 < *(int *)(this + 0x128))) {
    lVar4 = *(long *)(this + 0x120);
    if (*(int *)(lVar4 + 0x20) == 1) {
      iVar3 = 1;
      do {
        iVar5 = iVar3 + 1;
        if (*(int *)(this + 0x128) <= iVar5) {
          return;
        }
        lVar2 = (long)iVar5;
        iVar3 = *(int *)(lVar4 + 8 + lVar2 * 0x18);
      } while (iVar3 == iVar5);
      if (iVar5 == 0) {
        return;
      }
    }
    else {
      iVar5 = 1;
      lVar2 = 1;
    }
    uVar6 = 0;
    while( true ) {
      lVar4 = *(long *)(lVar4 + lVar2 * 0x18);
      if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar6) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4)
        ;
        uVar6 = *(uint *)(param_1 + 8);
      }
      *(undefined4 *)(*(long *)param_1 + (long)(int)uVar6 * 4) = *(undefined4 *)(lVar4 + 0x20);
      iVar1 = iVar5 + 1;
      iVar3 = *(int *)(param_1 + 8);
      uVar6 = iVar3 + 1;
      *(uint *)(param_1 + 8) = uVar6;
      if (*(int *)(this + 0x128) <= iVar1) break;
      lVar4 = *(long *)(this + 0x120);
      iVar5 = iVar1;
      if (iVar1 == *(int *)(lVar4 + 8 + (long)iVar1 * 0x18)) {
        do {
          iVar5 = iVar1 + 1;
          if (*(int *)(this + 0x128) <= iVar5) goto LAB_013fb816;
          iVar1 = *(int *)(lVar4 + 8 + (long)iVar5 * 0x18);
        } while (iVar1 == iVar5);
      }
      if (iVar5 == 0) break;
      lVar2 = (long)iVar5;
    }
LAB_013fb816:
    if (1 < (int)uVar6) {
      hkAlgorithm::quickSortRecursive<float,hkAlgorithm::less<float>>
                (*(undefined8 *)param_1,0,iVar3);
      return;
    }
  }
  return;
}

