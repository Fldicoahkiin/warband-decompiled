// hkpSimpleConstraintContactMgr::getAllContactPointIds(hkArray<unsigned short, hkContainerHeapAllocator>&) const  Linux 0x1296840

/* hkpSimpleConstraintContactMgr::getAllContactPointIds(hkArray<unsigned short,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkpSimpleConstraintContactMgr::getAllContactPointIds
          (hkpSimpleConstraintContactMgr *this,hkArray *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < *(int *)(this + 0x40)) {
    do {
      if (*(char *)(*(long *)(this + 0x38) + lVar3) != -1) {
        uVar1 = *(uint *)(param_1 + 8);
        if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,2);
          uVar1 = *(uint *)(param_1 + 8);
        }
        *(short *)(*(long *)param_1 + (long)(int)uVar1 * 2) = (short)lVar3;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x40));
  }
  return;
}

