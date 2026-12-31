// hkArrayBase<unsigned int>::_setSize(hkMemoryAllocator&, int, unsigned int const&)  Linux 0x1163590

/* hkArrayBase<unsigned int>::_setSize(hkMemoryAllocator&, int, unsigned int const&) */

void __thiscall
hkArrayBase<unsigned_int>::_setSize
          (hkArrayBase<unsigned_int> *this,hkMemoryAllocator *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar7 = param_2;
    if (param_2 <= iVar3) {
      iVar7 = iVar3;
    }
    hkArrayUtil::_reserve(param_1,this,iVar7,4);
  }
  uVar10 = param_2 - *(int *)(this + 8);
  puVar9 = (uint *)(*(long *)this + (long)*(int *)(this + 8) * 4);
  if (0 < (int)uVar10) {
    uVar8 = uVar10 >> 2;
    uVar4 = uVar8 * 4;
    if ((param_3 < puVar9 + (int)uVar10 && puVar9 < param_3 + 1 || uVar10 < 0xc) || (uVar8 == 0)) {
      uVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        uVar2 = *param_3;
        lVar6 = lVar5 + 1;
        puVar1 = puVar9 + lVar5 * 4;
        *puVar1 = uVar2;
        puVar1[1] = uVar2;
        puVar1[2] = uVar2;
        puVar1[3] = uVar2;
        lVar5 = lVar6;
      } while ((uint)lVar6 < uVar8);
      if (uVar10 == uVar4) goto LAB_01163651;
    }
    puVar9 = puVar9 + (int)uVar4;
    do {
      uVar4 = uVar4 + 1;
      *puVar9 = *param_3;
      puVar9 = puVar9 + 1;
    } while ((int)uVar4 < (int)uVar10);
  }
LAB_01163651:
  *(int *)(this + 8) = param_2;
  return;
}

