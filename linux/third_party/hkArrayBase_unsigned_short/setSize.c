// hkArrayBase<unsigned short>::_setSize(hkMemoryAllocator&, int, unsigned short const&)  Linux 0x12f9210

/* hkArrayBase<unsigned short>::_setSize(hkMemoryAllocator&, int, unsigned short const&) */

void __thiscall
hkArrayBase<unsigned_short>::_setSize
          (hkArrayBase<unsigned_short> *this,hkMemoryAllocator *param_1,int param_2,ushort *param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  undefined4 uVar10;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar6 = param_2;
    if (param_2 <= iVar2) {
      iVar6 = iVar2;
    }
    hkArrayUtil::_reserve(param_1,this,iVar6,2);
  }
  uVar9 = param_2 - *(int *)(this + 8);
  puVar8 = (ushort *)(*(long *)this + (long)*(int *)(this + 8) * 2);
  if (0 < (int)uVar9) {
    uVar7 = uVar9 >> 3;
    uVar3 = uVar7 * 8;
    if ((param_3 < puVar8 + (int)uVar9 && puVar8 < param_3 + 1 || uVar9 < 0xb) || (uVar7 == 0)) {
      uVar3 = 0;
    }
    else {
      lVar4 = 0;
      do {
        lVar5 = lVar4 + 1;
        uVar10 = CONCAT22(*param_3,*param_3);
        puVar1 = puVar8 + lVar4 * 8;
        *(undefined4 *)puVar1 = uVar10;
        *(undefined4 *)(puVar1 + 2) = uVar10;
        *(undefined4 *)(puVar1 + 4) = uVar10;
        *(undefined4 *)(puVar1 + 6) = uVar10;
        lVar4 = lVar5;
      } while ((uint)lVar5 < uVar7);
      if (uVar9 == uVar3) goto LAB_012f92e3;
    }
    puVar8 = puVar8 + (int)uVar3;
    do {
      uVar3 = uVar3 + 1;
      *puVar8 = *param_3;
      puVar8 = puVar8 + 1;
    } while ((int)uVar3 < (int)uVar9);
  }
LAB_012f92e3:
  *(int *)(this + 8) = param_2;
  return;
}

