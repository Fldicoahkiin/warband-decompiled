// FUN_100848d90  macOS 0x100848d90

void FUN_100848d90(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  
  plVar2 = (long *)param_1[0xe];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0xe] = 0;
  plVar2 = (long *)param_1[0xd];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (-1 < *(int *)((long)param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xb],*(int *)((long)param_1 + 100) << 4);
  }
  param_1[0xb] = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  *(undefined4 *)(param_1 + 10) = 0;
  if (-1 < *(int *)((long)param_1 + 0x54)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[9],*(int *)((long)param_1 + 0x54) << 4);
  }
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000000;
  if (-1 < *(int *)((long)param_1 + 0x44)) {
    iVar4 = *(int *)((long)param_1 + 0x44) + 1;
    lVar5 = 0;
    do {
      *(undefined8 *)(param_1[7] + lVar5) = 0xffffffffffffffff;
      lVar5 = lVar5 + 0x28;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar1 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar1 & 0x80000000;
  if ((uVar1 & 0x80000000) == 0) {
    (**(code **)(DAT_103b87f60 + 0x18))
              (&DAT_103b87f60,param_1[7],*(int *)((long)param_1 + 0x44) * 0x28 + 0x28);
  }
  param_1[7] = 0;
  param_1[8] = 0xffffffff00000000;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    iVar4 = *(int *)((long)param_1 + 0x2c) + 1;
    lVar5 = 0;
    do {
      *(undefined8 *)(param_1[4] + lVar5) = 0xffffffffffffffff;
      lVar5 = lVar5 + 0x18;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar1 = *(uint *)(param_1 + 5);
  *(uint *)(param_1 + 5) = uVar1 & 0x80000000;
  if ((uVar1 & 0x80000000) == 0) {
    (**(code **)(DAT_103b87f60 + 0x18))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) * 0x18 + 0x18);
  }
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],(*(uint *)((long)param_1 + 0x1c) & 0x3fffffff) * 0x18);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) << 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

