// hkpWorld::addConstraint(hkpConstraintInstance*)  Windows 0x6ab2f0

undefined4 __thiscall FUN_006ab2f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_8 [2];
  int *local_4;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_8[0] = CONCAT11(local_8[0]._1_1_,8);
    local_4 = param_2;
    FUN_006a4f30(local_8);
    return 0;
  }
  iVar1 = (**(code **)(*(int *)param_2[3] + 0x20))();
  if ((iVar1 == 0xc) && (iVar1 = param_2[3], *(short *)(iVar1 + 0x1c) == 0)) {
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))(CONCAT31((int3)((uint)local_8 >> 8),1),local_8);
    *(undefined2 *)(iVar1 + 0x1c) = local_8[0];
    *(undefined2 *)(iVar1 + 0x1e) = local_4._0_2_;
  }
  *(undefined1 *)(param_1 + 0x98) = 1;
  FUN_006aeb30();
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  param_2[0xd] = *(int *)(param_1 + 0x100);
  uVar2 = FUN_006c5f00(param_1,param_2,1);
  iVar1 = (**(code **)(*param_2 + 0x18))();
  if (iVar1 == 1) {
    if (*(int *)(param_2[0x11] + 8) == 0) {
      FUN_006aa120(param_2[0x11]);
    }
    (**(code **)(*(int *)param_2[3] + 0x40))();
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  if ((*(int *)(param_1 + 0x90) == 0) && (*(int *)(param_1 + 0x88) != 0)) {
    FUN_006a4ef0();
  }
  return uVar2;
}

