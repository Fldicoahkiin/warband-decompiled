// hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape()  macOS 0x1008acb40

void FUN_1008acb40(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  *param_1 = &PTR_thunk_FUN_1008acb40_100dcc210;
  param_1[3] = &PTR_FUN_100dcc308;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar4 = 0;
    do {
      plVar1 = *(long **)(param_1[0x27] + lVar4 * 8);
      if (0xffff < *(uint *)(plVar1 + 1)) {
        do {
          uVar5 = *(uint *)(plVar1 + 1);
          uVar3 = uVar5 + 0xffff & 0xffff;
          cVar2 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar3,plVar1 + 1);
        } while (cVar2 == '\0');
        if (uVar3 == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1);
        }
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 0x28));
  }
  uVar6 = (ulong)*(int *)(param_1 + 0x21);
  if (0 < (long)uVar6) {
    lVar4 = uVar6 * 0x50 + -0x50 + param_1[0x20];
    do {
      FUN_1008cbd10(lVar4);
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
      lVar4 = lVar4 + -0x50;
    } while (0 < (int)uVar5);
  }
  *(undefined4 *)(param_1 + 0x21) = 0;
  if (0 < *(int *)(param_1 + 0x2a)) {
    lVar4 = 0;
    do {
      plVar1 = *(long **)(param_1[0x29] + lVar4 * 8);
      if (0xffff < *(uint *)(plVar1 + 1)) {
        do {
          uVar5 = *(uint *)(plVar1 + 1);
          uVar3 = uVar5 + 0xffff & 0xffff;
          cVar2 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar3,plVar1 + 1);
        } while (cVar2 == '\0');
        if (uVar3 == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1);
        }
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 0x2a));
  }
  param_1[0x1c] = &DAT_103b8f350;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  if (-1 < *(int *)((long)param_1 + 0x154)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x29],*(int *)((long)param_1 + 0x154) << 3);
  }
  param_1[0x29] = 0;
  *(undefined4 *)((long)param_1 + 0x154) = 0x80000000;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (-1 < *(int *)((long)param_1 + 0x144)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x27],*(int *)((long)param_1 + 0x144) << 3);
  }
  param_1[0x27] = 0;
  *(undefined4 *)((long)param_1 + 0x144) = 0x80000000;
  FUN_1008c97b0(param_1);
  return;
}

