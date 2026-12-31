// hkTypeManager::findTypesUsingClass(hkTypeManager::Type*, hkArray<hkTypeManager::Type*, hkContainerHeapAllocator>&)  Linux 0x1369cb0

/* hkTypeManager::findTypesUsingClass(hkTypeManager::Type*, hkArray<hkTypeManager::Type*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkTypeManager::findTypesUsingClass(hkTypeManager *this,Type *param_1,hkArray *param_2)

{
  uint uVar1;
  Type *this_00;
  long lVar2;
  Type *pTVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  
  *(undefined4 *)(param_2 + 8) = 0;
  plVar5 = *(long **)(this + 0x80);
  if (-1 < *(int *)(this + 0x8c)) {
    if (*plVar5 != -1) {
      iVar6 = 0;
      lVar2 = 0;
      goto LAB_01369d13;
    }
    iVar6 = 0;
    plVar4 = plVar5;
    while (iVar6 = iVar6 + 1, iVar6 <= *(int *)(this + 0x8c)) {
      plVar4 = plVar4 + 2;
      if (*plVar4 != -1) {
        do {
          lVar2 = (long)iVar6;
LAB_01369d13:
          do {
            this_00 = (Type *)plVar5[lVar2 * 2 + 1];
            pTVar3 = (Type *)Type::findTerminal(this_00);
            if (pTVar3 == param_1) {
              uVar1 = *(uint *)(param_2 + 8);
              if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
                uVar1 = *(uint *)(param_2 + 8);
              }
              *(Type **)(*(long *)param_2 + (long)(int)uVar1 * 8) = this_00;
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
            }
            iVar6 = iVar6 + 1;
            plVar5 = *(long **)(this + 0x80);
            if (*(int *)(this + 0x8c) < iVar6) {
              return;
            }
            lVar2 = (long)iVar6;
          } while (plVar5[lVar2 * 2] != -1);
          plVar4 = plVar5 + (lVar2 + 1) * 2;
          do {
            iVar6 = iVar6 + 1;
            if (*(int *)(this + 0x8c) < iVar6) {
              return;
            }
            lVar2 = *plVar4;
            plVar4 = plVar4 + 2;
          } while (lVar2 == -1);
        } while( true );
      }
    }
  }
  return;
}

