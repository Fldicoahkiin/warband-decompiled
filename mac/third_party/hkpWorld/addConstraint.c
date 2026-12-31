// hkpWorld::addConstraint(hkpConstraintInstance*)  macOS 0x1007be750

undefined8 FUN_1007be750(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined2 local_30 [2];
  undefined2 local_2c;
  undefined1 local_28 [8];
  long *local_20;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    iVar2 = (**(code **)(*(long *)param_2[3] + 0x28))();
    if ((iVar2 == 0xc) && (plVar1 = (long *)param_2[3], (short)plVar1[8] == 0)) {
      plVar3 = (long *)(**(code **)(*plVar1 + 0xd8))(plVar1);
      (**(code **)(*plVar3 + 0xa0))(plVar3,1,local_30);
      *(undefined2 *)(plVar1 + 8) = local_30[0];
      *(undefined2 *)((long)plVar1 + 0x42) = local_2c;
    }
    *(undefined1 *)(param_1 + 0xf0) = 1;
    FUN_1007b9fa0(param_2);
    iVar2 = *(int *)(param_1 + 0x184) + 1;
    *(int *)(param_1 + 0x184) = iVar2;
    *(int *)(param_2 + 0xd) = iVar2;
    uVar4 = FUN_1007ad330(param_1,param_2,1);
    iVar2 = (**(code **)(*param_2 + 0x40))(param_2);
    if (iVar2 == 1) {
      if (*(long *)(param_2[0x10] + 0x10) == 0) {
        FUN_1007be880(param_1);
      }
      (**(code **)(*(long *)param_2[3] + 0xd8))();
    }
    *(undefined1 *)(param_1 + 0xf0) = 0;
    if ((*(int *)(param_1 + 0xe8) == 0) && (*(int *)(param_1 + 0xe0) != 0)) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
    }
  }
  else {
    local_28[0] = 9;
    local_20 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_28);
    uVar4 = 0;
  }
  return uVar4;
}

