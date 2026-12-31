// hkpConvexVerticesConnectivity::addFace(int*, int)  Linux 0x12300e0

/* hkpConvexVerticesConnectivity::addFace(int*, int) */

void __thiscall
hkpConvexVerticesConnectivity::addFace(hkpConvexVerticesConnectivity *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(this + 0x28);
  if (uVar3 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,1)
    ;
    uVar3 = *(uint *)(this + 0x28);
  }
  *(char *)(*(long *)(this + 0x20) + (long)(int)uVar3) = (char)param_2;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  if (0 < param_2) {
    uVar3 = *(uint *)(this + 0x18);
    piVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      iVar2 = *param_1;
      if (uVar3 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,2);
        uVar3 = *(uint *)(this + 0x18);
      }
      param_1 = param_1 + 1;
      *(short *)(*(long *)(this + 0x10) + (long)(int)uVar3 * 2) = (short)iVar2;
      uVar3 = *(int *)(this + 0x18) + 1;
      *(uint *)(this + 0x18) = uVar3;
    } while (param_1 != piVar1);
  }
  return;
}

