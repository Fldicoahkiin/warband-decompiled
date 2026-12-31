// hkVariantDataUtil::newInstance(hkClass const&, void*)  Linux 0x1103cd0

/* hkVariantDataUtil::newInstance(hkClass const&, void*) */

ulong hkVariantDataUtil::newInstance(hkClass *param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  
  iVar3 = hkClass::getObjectSize(param_1);
  hkString::memSet(param_2,0,iVar3);
  uVar4 = hkClass::hasVtable(param_1);
  if ((char)uVar4 == '\0') {
    return uVar4;
  }
  iVar3 = hkClass::getObjectSize(param_1);
  do {
    uVar2 = *(uint *)((long)param_2 + 8);
    LOCK();
    uVar1 = *(uint *)((long)param_2 + 8);
    bVar5 = uVar2 == uVar1;
    if (bVar5) {
      *(uint *)((long)param_2 + 8) = iVar3 << 0x10 | 1;
      uVar1 = uVar2;
    }
    UNLOCK();
  } while (!bVar5);
  return (ulong)uVar1;
}

