// Presentation_container::set_object_hilight_color(int, unsigned int)  Windows 0x544570

void __thiscall FUN_00544570(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_6 [6];
  
  iVar1 = param_2;
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((((iVar2 == 0) ||
       (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0xe8))(), iVar2 == 1))
      || (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0xe8))(), iVar2 == 10
         )) || (((iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0xe8))(),
                 iVar2 == 5 ||
                 (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0xe8))(),
                 iVar2 == 6)) ||
                (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0xe8))(),
                iVar2 == 7)))) {
    param_2 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) + 0x2a0) & 0xff000000 | param_3;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0xc0))(&param_2);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0xb8))(auStack_6 + -6);
    return;
  }
  return;
}

