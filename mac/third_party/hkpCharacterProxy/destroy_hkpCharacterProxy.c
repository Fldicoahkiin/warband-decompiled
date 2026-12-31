// hkpCharacterProxy::~hkpCharacterProxy()  macOS 0x10081f2b0

void FUN_10081f2b0(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  
  *param_1 = &PTR_thunk_FUN_10081f2b0_100dc02b0;
  param_1[2] = &PTR_FUN_100dc0308;
  param_1[3] = &PTR_FUN_100dc0350;
  if (0 < *(int *)(param_1 + 7)) {
    lVar5 = 0;
    do {
      FUN_1007c2e30(*(undefined8 *)(param_1[6] + lVar5 * 8),param_1 + 2);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 7));
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if (0 < *(int *)(param_1 + 9)) {
    lVar5 = 0;
    do {
      FUN_1007e0b30(*(undefined8 *)(param_1[8] + lVar5 * 8),param_1 + 3);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 9));
  }
  *(undefined4 *)(param_1 + 9) = 0;
  iVar1 = *(int *)(param_1 + 0xb);
  if (0 < iVar1) {
    lVar5 = 0;
    do {
      FUN_1007c2e30(*(undefined8 *)(*(long *)(param_1[10] + lVar5 * 8) + 0x48),param_1 + 2);
      lVar5 = lVar5 + 1;
    } while (iVar1 != (int)lVar5);
  }
  FUN_1007b4ff0(param_1[0x10],0x1300);
  plVar3 = (long *)param_1[0x10];
  if (0xffff < *(uint *)(plVar3 + 1)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      uVar6 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x1a) = 0;
  if (-1 < *(int *)((long)param_1 + 0xd4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x19],*(int *)((long)param_1 + 0xd4) << 3);
  }
  param_1[0x19] = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 3);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 3);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 6);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  return;
}

