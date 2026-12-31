// hkp3AxisSweep::getAllAabbs(hkArray<hkAabb, hkContainerHeapAllocator>&) const  Linux 0x11e5d30

/* hkp3AxisSweep::getAllAabbs(hkArray<hkAabb, hkContainerHeapAllocator>&) const */

void __thiscall hkp3AxisSweep::getAllAabbs(hkp3AxisSweep *this,hkArray *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = *(int *)(this + 0xb8) - *(int *)(this + 0xf0);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar1) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar1,0x20);
    iVar1 = *(int *)(this + 0xb8) - *(int *)(this + 0xf0);
  }
  *(int *)(param_1 + 8) = iVar1;
  lVar3 = 0;
  iVar1 = 0;
  lVar2 = 0;
  if (0 < *(int *)(this + 0xb8)) {
    do {
      if (((byte)((hkpBpNode *)(*(long *)(this + 0xb0) + lVar3))[0x10] & 1) == 0) {
        getAabbFromNode(this,(hkpBpNode *)(*(long *)(this + 0xb0) + lVar3),
                        (hkAabb *)(lVar2 * 0x20 + *(long *)param_1));
        lVar2 = (long)((int)lVar2 + 1);
      }
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 0x18;
    } while (iVar1 < *(int *)(this + 0xb8));
  }
  return;
}

