// hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndices(hkcdShape const*, hkArray<unsigned int, hkContainerHeapAllocator> const&, hkArray<short, hkContainerHeapAllocator>&) const  Linux 0x12958c0

/* hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndices(hkcdShape const*,
   hkArray<unsigned int, hkContainerHeapAllocator> const&, hkArray<short,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndices
          (hkpStaticCompoundShapeBreakableMaterial *this,hkcdShape *param_1,hkArray *param_2,
          hkArray *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined2 *puVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  
  iVar2 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(param_3 + 8);
  iVar4 = iVar2 + iVar3;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar4) {
    iVar7 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar7,2);
    iVar4 = *(int *)(param_3 + 8) + iVar2;
  }
  *(int *)(param_3 + 8) = iVar4;
  uVar9 = iVar2 - 1;
  if (-1 < (int)uVar9) {
    lVar8 = (long)(int)uVar9;
    lVar5 = lVar8 * 4;
    puVar6 = (undefined2 *)(*(long *)param_3 + (long)iVar3 * 2 + lVar8 * 2);
    do {
      piVar1 = (int *)(*(long *)param_2 + lVar5);
      lVar5 = lVar5 + -4;
      *puVar6 = *(undefined2 *)(*(long *)(param_1 + 0x40) + (long)*piVar1 * 2);
      puVar6 = puVar6 + -1;
    } while (lVar5 != (lVar8 - (ulong)uVar9) * 4 + -4);
  }
  return;
}

