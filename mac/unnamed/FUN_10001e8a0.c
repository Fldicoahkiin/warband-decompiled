// FUN_10001e8a0  macOS 0x10001e8a0

void FUN_10001e8a0(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  
  *param_1 = PTR_vtable_100c10220 + 0x10;
  lVar8 = (long)*(int *)(param_1 + 0xd);
  if (0 < lVar8) {
    lVar2 = param_1[0xc];
    puVar6 = (undefined8 *)(lVar8 * 0x10 + -0x10 + lVar2);
    do {
      lVar8 = lVar8 + -1;
      *(undefined4 *)(puVar6 + 1) = 0;
      if (*(int *)((long)puVar6 + 0xc) < 0) {
        puVar5 = (undefined8 *)(lVar8 * 0x10 + lVar2);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar6,*(int *)((long)puVar6 + 0xc) * 2 & 0x7ffffffe);
        puVar5 = puVar6;
      }
      *puVar5 = 0;
      *(undefined4 *)((long)puVar6 + 0xc) = 0x80000000;
      puVar6 = puVar6 + -2;
    } while (0 < (int)lVar8);
  }
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < *(int *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],*(int *)((long)param_1 + 0x6c) << 4);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 2);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  lVar8 = (long)*(int *)(param_1 + 9);
  if (0 < lVar8) {
    lVar2 = param_1[8];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar8 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar7 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar8 * 8) = 0;
      lVar8 = lVar8 + -1;
    } while (0 < (int)lVar8);
  }
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 3);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  lVar8 = (long)*(int *)(param_1 + 7);
  if (0 < lVar8) {
    lVar2 = param_1[6];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar8 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar7 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar8 * 8) = 0;
      lVar8 = lVar8 + -1;
    } while (0 < (int)lVar8);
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
      uVar7 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[5] = 0;
  lVar8 = (long)*(int *)(param_1 + 4);
  if (0 < lVar8) {
    lVar2 = param_1[3];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar8 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar7 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar8 * 8) = 0;
      lVar8 = lVar8 + -1;
    } while (0 < (int)lVar8);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < *(int *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(int *)((long)param_1 + 0x24) << 3);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  plVar3 = (long *)param_1[2];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar7 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[2] = 0;
  return;
}

