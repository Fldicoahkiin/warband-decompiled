// hkLargeBlockAllocator::checkAllocations(void**, int)  Linux 0x110f4a0

/* hkLargeBlockAllocator::checkAllocations(void**, int) */

undefined8 __thiscall
hkLargeBlockAllocator::checkAllocations(hkLargeBlockAllocator *this,void **param_1,int param_2)

{
  void **ppvVar1;
  undefined8 uVar2;
  
  if (param_2 < 1) {
    return 1;
  }
  ppvVar1 = param_1 + (ulong)(param_2 - 1) + 1;
  do {
    uVar2 = _checkUsedAlloc(this,*param_1);
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
    param_1 = param_1 + 1;
  } while (param_1 != ppvVar1);
  return 1;
}

