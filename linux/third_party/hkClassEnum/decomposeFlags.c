// hkClassEnum::decomposeFlags(int, hkArray<char const*, hkContainerHeapAllocator>&, int&) const  Linux 0x10f49e0

/* hkClassEnum::decomposeFlags(int, hkArray<char const*, hkContainerHeapAllocator>&, int&) const */

bool __thiscall
hkClassEnum::decomposeFlags(hkClassEnum *this,int param_1,hkArray *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  bool bVar6;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar5 = *(int *)(this + 0x10) + -1;
  bVar6 = param_1 != 0;
  if ((bVar6) && (-1 < iVar5)) {
    lVar4 = (long)iVar5 << 4;
    do {
      uVar1 = *(uint *)(*(long *)(this + 8) + lVar4);
      if (uVar1 == (uVar1 & param_1)) {
        uVar3 = *(undefined8 *)((uint *)(*(long *)(this + 8) + lVar4) + 2);
        uVar2 = *(uint *)(param_2 + 8);
        if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
          uVar2 = *(uint *)(param_2 + 8);
        }
        param_1 = param_1 & ~uVar1;
        *(undefined8 *)(*(long *)param_2 + (long)(int)uVar2 * 8) = uVar3;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      }
      iVar5 = iVar5 + -1;
      bVar6 = param_1 != 0;
      lVar4 = lVar4 + -0x10;
    } while ((bVar6) && (-1 < iVar5));
  }
  *param_3 = param_1;
  return bVar6;
}

