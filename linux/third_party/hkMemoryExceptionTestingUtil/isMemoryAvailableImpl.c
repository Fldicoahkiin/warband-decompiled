// hkMemoryExceptionTestingUtil::isMemoryAvailableImpl(int)  Linux 0x1111610

/* hkMemoryExceptionTestingUtil::isMemoryAvailableImpl(int) */

undefined8 __thiscall
hkMemoryExceptionTestingUtil::isMemoryAvailableImpl(hkMemoryExceptionTestingUtil *this,int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((*this == (hkMemoryExceptionTestingUtil)0x0) ||
     (uVar2 = 0, this[8] == (hkMemoryExceptionTestingUtil)0x0)) {
    iVar1 = *(int *)(this + 4);
    uVar2 = 1;
    if ((0x32 < iVar1) &&
       (((iVar1 == (iVar1 / 3) * 3 && (this[8] != (hkMemoryExceptionTestingUtil)0x0)) &&
        (this[(long)param_1 + 9] == (hkMemoryExceptionTestingUtil)0x0)))) {
      this[(long)param_1 + 9] = (hkMemoryExceptionTestingUtil)0x1;
      uVar2 = 0;
      *this = (hkMemoryExceptionTestingUtil)0x1;
    }
  }
  return uVar2;
}

