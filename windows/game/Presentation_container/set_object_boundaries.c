// Presentation_container::set_object_boundaries(int, int, int)  Windows 0x544900

void __thiscall FUN_00544900(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((iVar2 != 2) &&
     (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar2 != 3))
  {
    return;
  }
  *(float *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2c0) =
       (float)param_3 / (float)DAT_00dd10c8;
  *(float *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2c4) =
       (float)param_4 / (float)DAT_00dd10c8;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + param_2 * 4);
  if (*(float *)(iVar1 + 0x2c0) <= *(float *)(iVar1 + 700)) {
    iVar1 = *(int *)(iVar2 + param_2 * 4);
    if (*(float *)(iVar1 + 0x2c4) < *(float *)(iVar1 + 700)) {
      iVar2 = *(int *)(iVar2 + param_2 * 4);
      *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(iVar2 + 0x2c4);
    }
    return;
  }
  iVar2 = *(int *)(iVar2 + param_2 * 4);
  *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(iVar2 + 0x2c0);
  return;
}

