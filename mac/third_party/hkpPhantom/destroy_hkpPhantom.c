// hkpPhantom::~hkpPhantom()  macOS 0x1007e0c70

void FUN_1007e0c70(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  
  *param_1 = &PTR_thunk_FUN_1007e0c70_100db9230;
  uVar6 = (ulong)*(int *)(param_1 + 0x1c);
  if (0 < (long)uVar6) {
    lVar3 = uVar6 * 8;
    do {
      lVar3 = lVar3 + -8;
      plVar1 = *(long **)(param_1[0x1b] + lVar3);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
      }
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
    } while (0 < (int)uVar5);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (-1 < *(int *)((long)param_1 + 0xe4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x1b],*(int *)((long)param_1 + 0xe4) << 3);
  }
  param_1[0x1b] = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  if (-1 < *(int *)((long)param_1 + 0xd4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x19],*(int *)((long)param_1 + 0xd4) << 3);
  }
  param_1[0x19] = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  *param_1 = &PTR_FUN_100db6570;
  plVar1 = (long *)param_1[4];
  if ((plVar1 != (long *)0x0) && (0xffff < *(uint *)(plVar1 + 1))) {
    do {
      uVar5 = *(uint *)(plVar1 + 1);
      uVar4 = uVar5 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar4,plVar1 + 1);
    } while (cVar2 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x17],*(int *)((long)param_1 + 0xc4) << 4);
  }
  param_1[0x17] = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0x80000000;
  FUN_100816c10(param_1 + 0x16);
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x12],*(int *)((long)param_1 + 0x9c) << 4);
  }
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  return;
}

