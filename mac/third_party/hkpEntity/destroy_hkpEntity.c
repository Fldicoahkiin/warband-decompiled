// hkpEntity::~hkpEntity()  macOS 0x1007c28e0

void FUN_1007c28e0(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char cVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  
  *param_1 = &PTR_thunk_FUN_1007c28e0_100db7330;
  plVar11 = (long *)(param_1[0x1b] & 0xfffffffffffffffe);
  if (plVar11 != (long *)0x0) {
    lVar3 = param_1[0x52];
    if (*(ushort *)(param_1 + 0x53) == 0) {
      *(undefined8 *)(lVar3 + -8) = 0;
    }
    else {
      lVar8 = 0;
      lVar10 = -1;
      do {
        if (*(long **)(lVar3 + lVar8 * 8) == plVar11 + 2) {
          lVar10 = lVar8;
          break;
        }
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < (int)(uint)*(ushort *)(param_1 + 0x53));
      *(undefined8 *)(lVar3 + lVar10 * 8) = 0;
    }
    (**(code **)(*plVar11 + 8))();
    param_1[0x1b] = 0;
  }
  FUN_1007c4310(param_1);
  puVar4 = (undefined8 *)param_1[0x57];
  if (puVar4 != (undefined8 *)0x0) {
    uVar1 = *(ushort *)((long)puVar4 + 0x1a);
    if (-1 < (short)uVar1) {
      uVar5 = puVar4[2];
      pvVar7 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
                (*(long **)((long)pvVar7 + 0x58),uVar5,(uVar1 & 0x3fff) << 3);
    }
    uVar1 = *(ushort *)((long)puVar4 + 10);
    if (-1 < (short)uVar1) {
      uVar5 = *puVar4;
      pvVar7 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
                (*(long **)((long)pvVar7 + 0x58),uVar5,(uVar1 & 0x3fff) << 3);
    }
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
              (*(long **)((long)pvVar7 + 0x58),puVar4,0x20);
  }
  plVar11 = (long *)param_1[0x56];
  if ((plVar11 != (long *)0x0) && (0xffff < *(uint *)(plVar11 + 1))) {
    do {
      uVar2 = *(uint *)(plVar11 + 1);
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar11 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar11 + 0x20))(plVar11);
    }
  }
  param_1[0x56] = 0;
  uVar1 = *(ushort *)((long)param_1 + 0x2aa);
  if (-1 < (short)uVar1) {
    uVar5 = param_1[0x54];
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
              (*(long **)((long)pvVar7 + 0x58),uVar5,(uVar1 & 0x3fff) << 3);
  }
  uVar1 = *(ushort *)((long)param_1 + 0x29a);
  if (-1 < (short)uVar1) {
    uVar5 = param_1[0x52];
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
              (*(long **)((long)pvVar7 + 0x58),uVar5,(uVar1 & 0x3fff) << 3);
  }
  FUN_1007f0000(param_1 + 0x2a);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x124)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x23],*(uint *)((long)param_1 + 0x124) & 0x3fffffff);
  }
  param_1[0x23] = 0;
  *(undefined4 *)((long)param_1 + 0x124) = 0x80000000;
  *(undefined4 *)(param_1 + 0x22) = 0;
  if (-1 < *(int *)((long)param_1 + 0x114)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x21],*(int *)((long)param_1 + 0x114) << 3);
  }
  param_1[0x21] = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0x80000000;
  uVar1 = *(ushort *)((long)param_1 + 0x102);
  if (-1 < (short)uVar1) {
    uVar5 = param_1[0x1f];
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
              (*(long **)((long)pvVar7 + 0x58),uVar5,(uVar1 & 0x3fff) * 0x50);
  }
  *param_1 = &PTR_FUN_100db6570;
  plVar11 = (long *)param_1[4];
  if ((plVar11 != (long *)0x0) && (0xffff < *(uint *)(plVar11 + 1))) {
    do {
      uVar2 = *(uint *)(plVar11 + 1);
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar11 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar11 + 0x20))(plVar11);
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

