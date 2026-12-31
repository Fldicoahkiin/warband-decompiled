// hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndices(hkcdShape const*, hkArray<unsigned int, hkContainerHeapAllocator> const&, hkArray<short, hkContainerHeapAllocator>&) const  Linux 0x128e6d0

/* hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndices(hkcdShape const*,
   hkArray<unsigned int, hkContainerHeapAllocator> const&, hkArray<short,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndices
          (hkpExtendedMeshShapeBreakableMaterial *this,hkcdShape *param_1,hkArray *param_2,
          hkArray *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined2 *puVar9;
  uint uVar10;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_3 + 8);
  iVar3 = iVar1 + iVar2;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar3) {
    iVar7 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar7,2);
    iVar3 = *(int *)(param_3 + 8) + iVar1;
  }
  *(int *)(param_3 + 8) = iVar3;
  if (param_1[0xc] == (hkcdShape)0x9) {
    param_1 = *(hkcdShape **)(param_1 + 0x58);
  }
  uVar10 = iVar1 - 1;
  if (-1 < (int)uVar10) {
    lVar4 = (long)(int)uVar10;
    puVar9 = (undefined2 *)(*(long *)param_3 + (long)iVar2 * 2 + lVar4 * 2);
    lVar8 = lVar4 * 4;
    do {
      uVar5 = (ulong)((*(uint *)(*(long *)param_2 + lVar8) & 0x7fffffff) >>
                     (-(char)*(undefined4 *)(param_1 + 0xe8) & 0x1fU));
      if ((int)*(uint *)(*(long *)param_2 + lVar8) < 0) {
        lVar6 = uVar5 * 0x50 + *(long *)(param_1 + 0x100);
      }
      else {
        lVar6 = uVar5 * 0x90 + *(long *)(param_1 + 0xf0);
      }
      lVar8 = lVar8 + -4;
      *puVar9 = *(undefined2 *)(lVar6 + 2);
      puVar9 = puVar9 + -1;
    } while (lVar8 != (lVar4 - (ulong)uVar10) * 4 + -4);
  }
  return;
}

