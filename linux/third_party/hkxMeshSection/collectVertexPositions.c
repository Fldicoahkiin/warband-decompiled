// hkxMeshSection::collectVertexPositions(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x1348280

/* hkxMeshSection::collectVertexPositions(hkArray<hkVector4f, hkContainerHeapAllocator>&) const */

void __thiscall hkxMeshSection::collectVertexPositions(hkxMeshSection *this,hkArray *param_1)

{
  ElementDecl *pEVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  hkxVertexBuffer *this_00;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ElementDecl *pEVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  ElementDecl *pEVar14;
  
  this_00 = *(hkxVertexBuffer **)(this + 0x10);
  if ((this_00 != (hkxVertexBuffer *)0x0) && (0 < *(int *)(this_00 + 0x80))) {
    pEVar14 = *(ElementDecl **)(this_00 + 0x78);
    if (*(short *)(pEVar14 + 6) != 1) {
      pEVar1 = pEVar14 + 0x18;
      pEVar8 = pEVar1;
      do {
        pEVar14 = pEVar8;
        if (pEVar14 == pEVar1 + (ulong)(*(int *)(this_00 + 0x80) - 1) * 0x18) {
          return;
        }
        pEVar8 = pEVar14 + 0x18;
      } while (*(short *)(pEVar14 + 6) != 1);
    }
    iVar2 = *(int *)(this_00 + 0x60);
    if ((pEVar14 != (ElementDecl *)0x0) && (0 < iVar2)) {
      puVar10 = (undefined8 *)hkxVertexBuffer::getVertexDataPtr(this_00,pEVar14);
      iVar3 = *(int *)(param_1 + 8);
      uVar4 = *(uint *)(pEVar14 + 8);
      iVar9 = iVar3 + iVar2;
      if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar9) {
        iVar5 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
        iVar12 = iVar9;
        if (iVar9 <= iVar5) {
          iVar12 = iVar5;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar12,0x10);
      }
      *(int *)(param_1 + 8) = iVar9;
      lVar13 = (long)iVar3 << 4;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        uVar6 = *puVar10;
        uVar7 = puVar10[1];
        puVar10 = (undefined8 *)((long)puVar10 + (ulong)uVar4);
        puVar11 = (undefined8 *)(*(long *)param_1 + lVar13);
        lVar13 = lVar13 + 0x10;
        *puVar11 = uVar6;
        puVar11[1] = uVar7;
      } while (iVar9 < iVar2);
    }
  }
  return;
}

