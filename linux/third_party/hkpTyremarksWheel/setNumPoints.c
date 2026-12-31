// hkpTyremarksWheel::setNumPoints(int)  Linux 0x13358b0

/* hkpTyremarksWheel::setNumPoints(int) */

void __thiscall hkpTyremarksWheel::setNumPoints(hkpTyremarksWheel *this,int param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  iVar3 = 0;
  *(int *)(this + 0x10) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  if (0 < param_1) {
    do {
      hkpTyremarkPoint::hkpTyremarkPoint((hkpTyremarkPoint *)&local_38);
      uVar1 = *(uint *)(this + 0x20);
      if (uVar1 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,0x20);
        uVar1 = *(uint *)(this + 0x20);
      }
      iVar3 = iVar3 + 1;
      puVar2 = (undefined8 *)((long)(int)uVar1 * 0x20 + *(long *)(this + 0x18));
      *puVar2 = local_38;
      puVar2[1] = local_30;
      puVar2[2] = local_28;
      puVar2[3] = local_20;
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
    } while (iVar3 < *(int *)(this + 0x10));
  }
  return;
}

