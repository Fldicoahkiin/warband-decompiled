// hkXmlObjectWriter::adjustIndent(int)  Linux 0x13742c0

/* hkXmlObjectWriter::adjustIndent(int) */

void __thiscall hkXmlObjectWriter::adjustIndent(hkXmlObjectWriter *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  
  iVar1 = *(int *)(this + 0x18);
  iVar8 = iVar1 + 1 + param_1;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar8) {
    iVar1 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar4 = iVar8;
    if (iVar8 <= iVar1) {
      iVar4 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar4,1);
    iVar1 = *(int *)(this + 0x18);
  }
  uVar9 = iVar8 - iVar1;
  puVar12 = (undefined1 *)((long)iVar1 + *(long *)(this + 0x10));
  if (0 < (int)uVar9) {
    uVar11 = -(int)puVar12 & 0xf;
    if (uVar9 < uVar11) {
      uVar11 = uVar9;
    }
    if (uVar9 < 0x13) {
      uVar11 = uVar9;
    }
    uVar2 = 0;
    puVar6 = puVar12;
    if (uVar11 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *puVar6 = 9;
        puVar6 = puVar6 + 1;
      } while (uVar2 < uVar11);
      if (uVar9 == uVar11) goto LAB_013743af;
    }
    uVar10 = uVar9 - uVar11 >> 4;
    if (uVar10 != 0) {
      puVar3 = (undefined8 *)(puVar12 + uVar11);
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *puVar3 = 0x909090909090909;
        puVar3[1] = 0x909090909090909;
        puVar3 = puVar3 + 2;
      } while (uVar5 < uVar10);
      uVar2 = uVar2 + uVar10 * 0x10;
      if (uVar9 - uVar11 == uVar10 * 0x10) goto LAB_013743af;
    }
    lVar7 = 0;
    do {
      puVar12[lVar7 + (int)uVar2] = 9;
      lVar7 = lVar7 + 1;
    } while ((int)(uVar2 + (int)lVar7) < (int)uVar9);
  }
LAB_013743af:
  *(int *)(this + 0x18) = iVar8;
  *(undefined1 *)(*(long *)(this + 0x10) + -1 + (long)iVar8) = 0;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
  return;
}

