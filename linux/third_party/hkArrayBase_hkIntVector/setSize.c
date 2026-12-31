// hkArrayBase<hkIntVector>::_setSize(hkMemoryAllocator&, int, hkIntVector const&)  Linux 0x11368f0

/* hkArrayBase<hkIntVector>::_setSize(hkMemoryAllocator&, int, hkIntVector const&) */

void __thiscall
hkArrayBase<hkIntVector>::_setSize
          (hkArrayBase<hkIntVector> *this,hkMemoryAllocator *param_1,int param_2,
          hkIntVector *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar4 = param_2;
    if (param_2 <= iVar5) {
      iVar4 = iVar5;
    }
    hkArrayUtil::_reserve(param_1,this,iVar4,0x10);
  }
  iVar5 = param_2 - *(int *)(this + 8);
  puVar3 = (undefined8 *)((long)*(int *)(this + 8) * 0x10 + *(long *)this);
  if (0 < iVar5) {
    puVar1 = puVar3 + (ulong)(iVar5 - 1) * 2 + 2;
    do {
      uVar2 = *(undefined8 *)(param_3 + 8);
      *puVar3 = *(undefined8 *)param_3;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
    } while (puVar3 != puVar1);
  }
  *(int *)(this + 8) = param_2;
  return;
}

