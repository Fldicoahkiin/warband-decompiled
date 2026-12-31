// hkFreeListAllocator::resetPeakMemoryStatistics()  Linux 0x1109b50

/* hkFreeListAllocator::resetPeakMemoryStatistics() */

void __thiscall hkFreeListAllocator::resetPeakMemoryStatistics(hkFreeListAllocator *this)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffffffffffff;
  local_20 = 0xffffffffffffffff;
  local_18 = 0xffffffffffffffff;
  local_10 = 0xffffffffffffffff;
  (**(code **)(*(long *)this + 0x48))(this,&local_38);
  *(undefined8 *)(this + 0x48) = local_30;
  return;
}

