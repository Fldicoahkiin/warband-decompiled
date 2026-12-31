// hkVariantDataUtil::setPointer(hkClass const&, void*, void**, hkBool)  Linux 0x1104810

/* hkVariantDataUtil::setPointer(hkClass const&, void*, void**, hkBool) */

ulong hkVariantDataUtil::setPointer(hkClass *param_1,long param_2,long *param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  bool bVar5;
  
  uVar4 = hkClass::hasVtable(param_1);
  if (((char)uVar4 != '\0') && (param_4 != '\0')) {
    if ((param_2 != 0) && (*(short *)(param_2 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(param_2 + 8);
        LOCK();
        uVar1 = *(uint *)(param_2 + 8);
        bVar5 = uVar2 == uVar1;
        if (bVar5) {
          *(uint *)(param_2 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        uVar4 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar5);
    }
    plVar3 = (long *)*param_3;
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(plVar3 + 1);
        LOCK();
        uVar1 = *(uint *)(plVar3 + 1);
        bVar5 = uVar2 == uVar1;
        if (bVar5) {
          *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        uVar4 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar5);
      if ((short)(uVar2 - 1) == 0) {
        uVar4 = (**(code **)(*plVar3 + 0x20))();
      }
    }
  }
  *param_3 = param_2;
  return uVar4;
}

