// Presentation_container::set_object_value(int, int)  Windows 0x544730

void __thiscall FUN_00544730(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((iVar3 == 2) ||
     (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar3 == 3))
  {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x48))((float)param_3);
    iVar3 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar3 + param_2 * 4);
    if (*(float *)(iVar2 + 0x2c0) <= *(float *)(iVar2 + 700)) {
      iVar2 = *(int *)(iVar3 + param_2 * 4);
      if (*(float *)(iVar2 + 0x2c4) < *(float *)(iVar2 + 700)) {
        iVar3 = *(int *)(iVar3 + param_2 * 4);
        *(undefined4 *)(iVar3 + 700) = *(undefined4 *)(iVar3 + 0x2c4);
      }
      return;
    }
    iVar3 = *(int *)(iVar3 + param_2 * 4);
    *(undefined4 *)(iVar3 + 700) = *(undefined4 *)(iVar3 + 0x2c0);
    return;
  }
  iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((iVar3 == 5) ||
     (((iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
       iVar3 == 0xb ||
       (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
       iVar3 == 0xc)) ||
      (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar3 == 0xe
      )))) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + param_2 * 4);
    iVar3 = piVar1[0xad];
    if ((param_3 < piVar1[0xad]) || (iVar3 = piVar1[0xae], piVar1[0xae] < param_3)) {
      param_3 = iVar3;
    }
    (**(code **)(*piVar1 + 0x40))(param_3);
    return;
  }
  iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (((iVar3 != 1) &&
      (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar3 != 10)
      ) && (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
           iVar3 != 9)) {
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + param_2 * 4);
  if (piVar1[0xb7] != 1) {
    return;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (2 < param_3) {
    param_3 = 2;
  }
  (**(code **)(*piVar1 + 0x40))(param_3);
  *(bool *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2d8) = param_3 != 0;
  return;
}

