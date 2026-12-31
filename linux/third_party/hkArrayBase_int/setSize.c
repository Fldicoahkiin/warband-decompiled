// hkArrayBase<int>::_setSize(hkMemoryAllocator&, int, int const&)  Linux 0x11369d0

/* hkArrayBase<int>::_setSize(hkMemoryAllocator&, int, int const&) */

void __thiscall
hkArrayBase<int>::_setSize
          (hkArrayBase<int> *this,hkMemoryAllocator *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar6 = param_2;
    if (param_2 <= iVar2) {
      iVar6 = iVar2;
    }
    hkArrayUtil::_reserve(param_1,this,iVar6,4);
  }
  uVar9 = param_2 - *(int *)(this + 8);
  piVar8 = (int *)(*(long *)this + (long)*(int *)(this + 8) * 4);
  if (0 < (int)uVar9) {
    uVar7 = uVar9 >> 2;
    uVar3 = uVar7 * 4;
    if ((param_3 < piVar8 + (int)uVar9 && piVar8 < param_3 + 1 || uVar9 < 0xc) || (uVar7 == 0)) {
      uVar3 = 0;
    }
    else {
      lVar4 = 0;
      do {
        iVar2 = *param_3;
        lVar5 = lVar4 + 1;
        piVar1 = piVar8 + lVar4 * 4;
        *piVar1 = iVar2;
        piVar1[1] = iVar2;
        piVar1[2] = iVar2;
        piVar1[3] = iVar2;
        lVar4 = lVar5;
      } while ((uint)lVar5 < uVar7);
      if (uVar9 == uVar3) goto LAB_01136a91;
    }
    piVar8 = piVar8 + (int)uVar3;
    do {
      uVar3 = uVar3 + 1;
      *piVar8 = *param_3;
      piVar8 = piVar8 + 1;
    } while ((int)uVar3 < (int)uVar9);
  }
LAB_01136a91:
  *(int *)(this + 8) = param_2;
  return;
}

