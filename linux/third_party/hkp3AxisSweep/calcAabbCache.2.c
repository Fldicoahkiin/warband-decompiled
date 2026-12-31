// hkp3AxisSweep::calcAabbCache(hkAabb const&, char*) const  Linux 0x11e6220

/* hkp3AxisSweep::calcAabbCache(hkAabb const&, char*) const */

void __thiscall hkp3AxisSweep::calcAabbCache(hkp3AxisSweep *this,hkAabb *param_1,char *param_2)

{
  undefined8 local_28;
  undefined4 local_20;
  int local_1c;
  
  local_28 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  if (0 < *(int *)(this + 0xb8)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_28,
               *(int *)(this + 0xb8),8);
  }
  _querySingleAabb(this,param_1,1,0,&local_28,0);
  calcAabbCacheInternal(this,(hkArrayBase *)&local_28,param_2);
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_28,local_1c << 3);
  }
  return;
}

