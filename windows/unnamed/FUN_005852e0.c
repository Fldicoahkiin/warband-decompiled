// FUN_005852e0  Windows 0x5852e0

undefined4 __thiscall FUN_005852e0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar2 = false;
  iVar4 = (**(code **)(**(int **)(param_1 + 700) + 0x44))();
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x2c4) + 0x44))();
  if ((iVar4 != 0) && (*(int *)(*(int *)(*(int *)(param_2 + 0x364) + 0x2c) + 0x2d0) == 0)) {
    return 1;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x2cc) + 0x44))();
  if (iVar4 == 0) {
LAB_00585396:
    bVar1 = false;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(param_2 + 0x364) + 8) + 0x2d0) == DAT_008613c0) {
      bVar2 = true;
      FUN_004536e0(*(int *)(*(int *)(param_2 + 0x364) + 0x20) + 0x2d0);
      cVar3 = FUN_00453140(&DAT_02dab5d0);
      if (cVar3 != '\0') goto LAB_00585396;
    }
    bVar1 = true;
  }
  if (bVar2) {
    FUN_00452ed0();
  }
  if ((bVar1) ||
     ((iVar4 = (**(code **)(**(int **)(param_1 + 0x2c8) + 0x44))(), iVar4 != 0 &&
      (*(char *)(*(int *)(*(int *)(param_2 + 0x364) + 0x38) + 0x2d0) != '\0')))) {
    return 1;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x2dc) + 0x44))();
  if (0 < iVar4) {
    uVar6 = 0;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x2dc) + 0x44))(0);
    FUN_00488650(0x2e,iVar4 + -1,uVar6);
    iVar4 = *(int *)(*(int *)(*(int *)(param_2 + 0x364) + 0x10) + 0x2d0);
    if (iVar4 != DAT_00dd1170) {
      return 1;
    }
    if (iVar4 >> 0x1f != DAT_00dd1174) {
      return 1;
    }
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x2d8) + 0x44))();
  if (0 < iVar4) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x2d8) + 0x44))();
    iVar4 = 200;
    if (iVar5 == 1) {
      iVar4 = 0x4b;
    }
    else if (iVar5 == 2) {
      iVar4 = 100;
    }
    else if (iVar5 == 3) {
      iVar4 = 0x96;
    }
    if (iVar4 < *(int *)(*(int *)(*(int *)(param_2 + 0x364) + 0x30) + 0x2d0)) {
      return 1;
    }
  }
  return 0;
}

