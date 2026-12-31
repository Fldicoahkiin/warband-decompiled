// FUN_10001c110  macOS 0x10001c110

void FUN_10001c110(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_10001c110_100c13ff0;
  lVar6 = (long)*(int *)(param_1 + 0x17);
  if (0 < lVar6) {
    lVar2 = param_1[0x16];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0x17) = 0;
  if (-1 < *(int *)((long)param_1 + 0xbc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x16],*(int *)((long)param_1 + 0xbc) << 3);
  }
  param_1[0x16] = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 0x15);
  if (0 < lVar6) {
    lVar2 = param_1[0x14];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0x15) = 0;
  if (-1 < *(int *)((long)param_1 + 0xac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x14],*(int *)((long)param_1 + 0xac) << 3);
  }
  param_1[0x14] = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 0x13);
  if (0 < lVar6) {
    lVar2 = param_1[0x12];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x12],*(int *)((long)param_1 + 0x9c) << 3);
  }
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 0x11);
  if (0 < lVar6) {
    lVar2 = param_1[0x10];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0x11) = 0;
  if (-1 < *(int *)((long)param_1 + 0x8c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x10],*(int *)((long)param_1 + 0x8c) << 3);
  }
  param_1[0x10] = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 0xf);
  if (0 < lVar6) {
    lVar2 = param_1[0xe];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (-1 < *(int *)((long)param_1 + 0x7c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xe],*(int *)((long)param_1 + 0x7c) << 3);
  }
  param_1[0xe] = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 0xd);
  if (0 < lVar6) {
    lVar2 = param_1[0xc];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < *(int *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],*(int *)((long)param_1 + 0x6c) << 3);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 0xb);
  if (0 < lVar6) {
    lVar2 = param_1[10];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 9);
  if (0 < lVar6) {
    lVar2 = param_1[8];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 3);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 7);
  if (0 < lVar6) {
    lVar2 = param_1[6];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 3);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  plVar3 = (long *)param_1[5];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[5] = 0;
  FUN_100816c10(param_1 + 3);
  FUN_100816c10(param_1 + 2);
  return;
}

