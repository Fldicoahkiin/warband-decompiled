// hkpPointToPathConstraintData::setPath(hkpParametricCurve*)  macOS 0x10083a810

void FUN_10083a810(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar3 == '\0');
  }
  plVar2 = *(long **)(param_1 + 0x40);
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
  *(long *)(param_1 + 0x40) = param_2;
  return;
}

