// hkpWorld::removeConstraint(hkpConstraintInstance*)  macOS 0x1007beac0

undefined1 FUN_1007beac0(long param_1,long *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined1 local_30 [8];
  long *local_28;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 1;
    iVar5 = (**(code **)(*param_2 + 0x40))(param_2);
    if ((iVar5 == 1) && (*(long *)(param_2[0x10] + 0x10) == param_1)) {
      FUN_1007bec30(param_1);
    }
    puVar1 = (uint *)(param_2 + 1);
    if (0xffff < *(uint *)(param_2 + 1)) {
      do {
        uVar3 = *puVar1;
        cVar4 = _OSAtomicCompareAndSwap32(uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,puVar1);
      } while (cVar4 == '\0');
    }
    FUN_1007ad3c0(param_1,param_2,1);
    FUN_1007ba0d0(param_2,param_1);
    if (0xffff < *(uint *)(param_2 + 1)) {
      do {
        uVar3 = *puVar1;
        uVar7 = uVar3 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar7,puVar1);
      } while (cVar4 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*param_2 + 0x20))(param_2);
      }
    }
    piVar2 = (int *)(param_1 + 0xe8);
    *piVar2 = *piVar2 + -1;
    uVar6 = 1;
    if ((*piVar2 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
      if (*(int *)(param_1 + 0xe0) != 0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
      }
      if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
        *(undefined4 *)(param_1 + 0xe4) = 0;
        FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
      }
    }
  }
  else {
    local_30[0] = 10;
    local_28 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_30);
    uVar6 = 0;
  }
  return uVar6;
}

