// hkgpMesh::fetchPositions(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x13d8710

/* hkgpMesh::fetchPositions(hkArray<hkVector4f, hkContainerHeapAllocator>&) const */

undefined4 __thiscall hkgpMesh::fetchPositions(hkgpMesh *this,hkArray *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  
  iVar1 = *(int *)(this + 0x20);
  iVar2 = *(int *)(param_1 + 8);
  iVar7 = iVar1 + iVar2;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar7) {
    iVar4 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar7 <= iVar4) {
      iVar7 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar7,0x10);
    iVar7 = *(int *)(param_1 + 8) + iVar1;
  }
  *(int *)(param_1 + 8) = iVar7;
  puVar6 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)param_1);
  for (puVar3 = *(undefined8 **)(this + 0x18); puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)*puVar3) {
    uVar5 = puVar3[5];
    *puVar6 = puVar3[4];
    puVar6[1] = uVar5;
    puVar6 = puVar6 + 2;
  }
  return *(undefined4 *)(this + 0x20);
}

