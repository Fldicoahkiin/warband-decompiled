// rglTexture::_delete_Imp()  Windows 0x454990

undefined4 __fastcall FUN_00454990(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xa0) != '\0') {
    piVar1 = *(int **)(param_1 + 0xd8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0xd8) = 0;
    }
    piVar1 = *(int **)(param_1 + 0xd4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    if ((*(int *)(param_1 + 0xcc) != 0) && (iVar2 = 0, 0 < *(int *)(param_1 + 0xb0))) {
      do {
        if (*(int *)(*(int *)(param_1 + 0xcc) + iVar2 * 4) != 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 0xcc) + iVar2 * 4);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar2 * 4) = 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xb0));
    }
    piVar1 = *(int **)(param_1 + 0xd0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_00625b52(*(int *)(param_1 + 0xcc));
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return 0;
}

