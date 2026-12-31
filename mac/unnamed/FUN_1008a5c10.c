// FUN_1008a5c10  macOS 0x1008a5c10

void FUN_1008a5c10(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  param_1[-3] = &PTR_FUN_100dcbbc0;
  *param_1 = &PTR_FUN_100dcbca0;
  plVar2 = (long *)param_1[2];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) * 2 & 0x7ffffffe);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  return;
}

