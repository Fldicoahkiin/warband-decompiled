// hkStaticClassNameRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const  Linux 0x1368cd0

/* hkStaticClassNameRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const
    */

long __thiscall
hkStaticClassNameRegistry::getClasses(hkStaticClassNameRegistry *this,hkArray *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  
  checkIfReady(this);
  plVar8 = *(long **)(this + 0x18);
  if (*plVar8 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    do {
      plVar8 = plVar8 + 1;
      iVar10 = iVar10 + 1;
    } while (*plVar8 != 0);
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar7 = iVar10 + iVar1;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar7) {
    iVar9 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar9 <= iVar7) {
      iVar9 = iVar7;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar9,8);
    iVar7 = *(int *)(param_1 + 8) + iVar10;
  }
  *(int *)(param_1 + 8) = iVar7;
  lVar2 = *(long *)param_1;
  lVar3 = **(long **)(this + 0x18);
  lVar6 = 8;
  lVar5 = 0;
  while (lVar4 = lVar6, lVar3 != 0) {
    *(long *)(lVar2 + (long)iVar1 * 8 + lVar5) = lVar3;
    lVar6 = lVar4 + 8;
    lVar5 = lVar4;
    lVar3 = *(long *)(*(long *)(this + 0x18) + lVar4);
  }
  return lVar4;
}

