// hkpPoweredChainMapper::setForceLimits(int, int, float, float)  Linux 0x1329530

/* hkpPoweredChainMapper::setForceLimits(int, int, float, float) */

void __thiscall
hkpPoweredChainMapper::setForceLimits
          (hkpPoweredChainMapper *this,int param_1,int param_2,float param_3,float param_4)

{
  long lVar1;
  long lVar2;
  long local_18;
  int local_10;
  int local_c;
  
  local_18 = 0;
  local_10 = 0;
  local_c = -0x80000000;
  getMotors(this,param_1,param_2,(hkArray *)&local_18);
  if (local_10 != 0) {
    if (0 < local_10) {
      lVar2 = 0;
      do {
        lVar1 = *(long *)(local_18 + lVar2 * 8);
        lVar2 = lVar2 + 1;
        *(float *)(lVar1 + 0x10) = param_3 / (float)local_10;
        *(float *)(lVar1 + 0x14) = param_4 / (float)local_10;
      } while ((int)lVar2 < local_10);
    }
  }
  local_10 = 0;
  if (-1 < local_c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_18,local_c << 3);
  }
  return;
}

