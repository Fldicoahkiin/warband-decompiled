// hkFreeListAllocator::canAllocTotal(int)  Linux 0x1109ab0

/* hkFreeListAllocator::canAllocTotal(int) */

undefined8 __thiscall hkFreeListAllocator::canAllocTotal(hkFreeListAllocator *this,int param_1)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = 1;
  if (*(long **)(this + 0x58) != (long *)0x0) {
    lVar2 = (**(code **)(**(long **)(this + 0x58) + 0x40))();
    uVar3 = lVar2 - *(long *)(this + 0x40);
    uVar4 = *(ulong *)(this + 0x48);
    if (*(ulong *)(this + 0x48) <= uVar3) {
      uVar4 = uVar3;
    }
    *(ulong *)(this + 0x48) = uVar4;
    uVar1 = CONCAT71((int7)(uVar3 >> 8),uVar3 < (ulong)(*(long *)(this + 0x1570) - (long)param_1));
  }
  return uVar1;
}

