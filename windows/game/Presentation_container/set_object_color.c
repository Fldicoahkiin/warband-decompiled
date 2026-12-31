// Presentation_container::set_object_color(int, unsigned int)  Windows 0x543d90

void __thiscall FUN_00543d90(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_6 [6];
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((((iVar1 == 0) ||
       (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 1)
       ) || (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
            iVar1 == 10)) ||
     (((iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 5
       || (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
          iVar1 == 6)) ||
      (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 7))
     )) {
    param_3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a0) & 0xff000000 |
              param_3;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xbc))(&param_3);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xb8))(auStack_6 + -6);
    return;
  }
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar2 == 4) {
    if (*(int *)(*(int *)(iVar1 + param_2 * 4) + 0x1c0) != 0) {
      iVar1 = *(int *)(*(int *)(iVar1 + param_2 * 4) + 0x1c0);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c4) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c4);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c8) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c8);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1cc) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1cc);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d4) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d4);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    }
    param_3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a0) & 0xff000000 |
              param_3;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xbc))(&param_3);
    return;
  }
  iVar1 = (**(code **)(**(int **)(iVar1 + param_2 * 4) + 0xe8))();
  if (iVar1 == 9) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0);
    *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1cc);
    *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xff000000 | param_3;
    param_3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a0) & 0xff000000 |
              param_3;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xbc))(&param_3);
    return;
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (iVar1 == 8) {
    FUN_00464810(param_3);
    return;
  }
  return;
}

