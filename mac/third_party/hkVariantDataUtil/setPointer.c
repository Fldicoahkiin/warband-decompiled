// hkVariantDataUtil::setPointer(hkClass const&, void*, void**, hkBool)  macOS 0x1007f5a50

void FUN_1007f5a50(undefined8 param_1,long param_2,long *param_3,char param_4)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = FUN_10080e780();
  if ((cVar3 != '\0') && (param_4 != '\0')) {
    if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
      do {
        uVar1 = *(uint *)(param_2 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
      } while (cVar3 == '\0');
    }
    plVar2 = (long *)*param_3;
    if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar4 = uVar1 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
      } while (cVar3 == '\0');
      if (uVar4 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
  }
  *param_3 = param_2;
  return;
}

