// hkIstream::hkIstream(char const*)  macOS 0x10080b890

void FUN_10080b890(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  undefined8 uVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbc780;
  param_1[2] = 0;
  uVar4 = (**(code **)(*DAT_103b87c60 + 0x28))(DAT_103b87c60,param_2,1);
  plVar2 = (long *)param_1[2];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[2] = uVar4;
  return;
}

