// hkMemoryExceptionTestingUtil::startNewDemoImpl()  Linux 0x1111530

/* hkMemoryExceptionTestingUtil::startNewDemoImpl() */

void __thiscall hkMemoryExceptionTestingUtil::startNewDemoImpl(hkMemoryExceptionTestingUtil *this)

{
  uint uVar1;
  uint uVar2;
  hkMemoryExceptionTestingUtil *phVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  phVar3 = this + 9;
  *(undefined4 *)(this + 4) = 0;
  uVar2 = (uint)-(long)phVar3;
  uVar7 = uVar2 & 0xf;
  if ((-(long)phVar3 & 0xfU) == 0) {
    iVar5 = 0x32;
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      *phVar3 = (hkMemoryExceptionTestingUtil)0x0;
      iVar5 = 0x32 - uVar1;
      phVar3 = phVar3 + 1;
    } while (uVar1 < uVar7);
  }
  uVar7 = 0x32 - uVar7;
  uVar6 = uVar7 >> 4;
  if (uVar6 != 0) {
    phVar3 = this + (ulong)(uVar2 & 0xf) + 9;
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      *(undefined1 (*) [16])phVar3 = (undefined1  [16])0x0;
      phVar3 = phVar3 + 0x10;
    } while (uVar2 < uVar6);
    uVar1 = uVar1 + uVar6 * 0x10;
    iVar5 = iVar5 + uVar6 * -0x10;
    if (uVar7 == uVar6 * 0x10) {
      return;
    }
  }
  uVar7 = iVar5 + uVar1;
  do {
    lVar4 = (long)(int)uVar1;
    uVar1 = uVar1 + 1;
    this[lVar4 + 9] = (hkMemoryExceptionTestingUtil)0x0;
  } while (uVar1 != uVar7);
  return;
}

