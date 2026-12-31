// BasicArrayImplementation<unsigned char>::setSize(int)  Linux 0x1352140

/* BasicArrayImplementation<unsigned char>::setSize(int) */

void __thiscall
BasicArrayImplementation<unsigned_char>::setSize
          (BasicArrayImplementation<unsigned_char> *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  long lVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < param_1) {
    iVar1 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar4 = param_1;
    if (param_1 <= iVar1) {
      iVar4 = iVar1;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar4,1);
  }
  uVar10 = param_1 - *(int *)(this + 0x18);
  puVar9 = (undefined1 *)((long)*(int *)(this + 0x18) + *(long *)(this + 0x10));
  if (0 < (int)uVar10) {
    uVar11 = -(int)puVar9 & 0xf;
    if (uVar10 < uVar11) {
      uVar11 = uVar10;
    }
    if (uVar10 < 0x13) {
      uVar11 = uVar10;
    }
    uVar2 = 0;
    puVar6 = puVar9;
    if (uVar11 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      } while (uVar2 < uVar11);
      if (uVar10 == uVar11) goto LAB_01352220;
    }
    uVar8 = uVar10 - uVar11 >> 4;
    if (uVar8 != 0) {
      pauVar3 = (undefined1 (*) [16])(puVar9 + uVar11);
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *pauVar3 = (undefined1  [16])0x0;
        pauVar3 = pauVar3 + 1;
      } while (uVar5 < uVar8);
      uVar2 = uVar2 + uVar8 * 0x10;
      if (uVar10 - uVar11 == uVar8 * 0x10) goto LAB_01352220;
    }
    lVar7 = 0;
    do {
      puVar9[lVar7 + (int)uVar2] = 0;
      lVar7 = lVar7 + 1;
    } while ((int)(uVar2 + (int)lVar7) < (int)uVar10);
  }
LAB_01352220:
  *(int *)(this + 0x18) = param_1;
  return;
}

