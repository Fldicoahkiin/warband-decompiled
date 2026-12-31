// hkArrayBase<unsigned long>::_append(hkMemoryAllocator&, unsigned long const*, int)  Linux 0x12a8dd0

/* hkArrayBase<unsigned long>::_append(hkMemoryAllocator&, unsigned long const*, int) */

void __thiscall
hkArrayBase<unsigned_long>::_append
          (hkArrayBase<unsigned_long> *this,hkMemoryAllocator *param_1,ulong *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(this + 8);
  iVar4 = iVar3 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar4) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar4) {
      iVar3 = iVar4;
    }
    hkArrayUtil::_reserve(param_1,this,iVar3,8);
    iVar3 = *(int *)(this + 8);
  }
  lVar1 = *(long *)this;
  lVar2 = 0;
  if (0 < param_3) {
    do {
      *(ulong *)(lVar1 + (long)iVar3 * 8 + lVar2 * 8) = param_2[lVar2];
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < param_3);
  }
  *(int *)(this + 8) = iVar4;
  return;
}

