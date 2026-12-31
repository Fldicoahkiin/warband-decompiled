// hkpWorld::removeEntity(hkpEntity*)  macOS 0x1007bc8d0

undefined1 FUN_1007bc8d0(long param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined1 local_30 [8];
  long *local_28;
  
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_30[0] = 2;
    local_28 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_30);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xe8) = 1;
  FUN_1007ac930(param_1,param_2);
  FUN_1007cece0(param_1,param_2);
  FUN_1007c3f10(param_2);
  *(undefined1 *)(param_1 + 0xf1) = 0;
  FUN_1007acc00(param_1,param_2);
  if (param_2[0xf] != 0) {
    FUN_1008b3e90(param_2 + 10);
  }
  if ((0xffff < *(uint *)(param_2 + 1)) ||
     ((**(code **)(*param_2 + 0x40))(param_2), 0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar2 = *(uint *)(param_2 + 1);
      uVar4 = uVar2 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar4,param_2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  *(undefined1 *)(param_1 + 0xf1) = 1;
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
    }
  }
  return 1;
}

