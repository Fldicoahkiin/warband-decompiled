// hkLargeBlockAllocator::canAllocTotal(int)  Linux 0x110ddf0

/* hkLargeBlockAllocator::canAllocTotal(int) */

bool __thiscall hkLargeBlockAllocator::canAllocTotal(hkLargeBlockAllocator *this,int param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0x10))();
  if (lVar1 != 0) {
    (**(code **)(*(long *)this + 0x18))(this,lVar1,param_1);
  }
  return lVar1 != 0;
}

