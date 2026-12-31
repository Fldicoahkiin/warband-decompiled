// hkFreeListAllocator::getAllocatedSize(void const*, int) const  Linux 0x1109be0

/* hkFreeListAllocator::getAllocatedSize(void const*, int) const */

ulong __thiscall
hkFreeListAllocator::getAllocatedSize(hkFreeListAllocator *this,void *param_1,int param_2)

{
  ulong uVar1;
  
  if (param_2 < 0x281) {
    if (param_2 == 0) {
      return 0;
    }
    if (*(long *)(this + (long)(param_2 + 0xf >> 4) * 8 + 0xd8) != 0) {
      return (ulong)*(uint *)(*(long *)(this + (long)(param_2 + 0xf >> 4) * 8 + 0xd8) + 8);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01109c1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(this + 0x50) + 0x50))();
  return uVar1;
}

