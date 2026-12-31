// Initial_window::check(float)  Windows 0x5b7c50

void __thiscall FUN_005b7c50(int param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_0059bed0(&param_2);
  if (*(int *)(param_1 + 0x178) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x178) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      DAT_00dd8048 = 0;
      *(undefined4 *)(DAT_00dd9afc + 0x18) = 4;
      *(undefined4 *)(DAT_00dd9afc + 4) = 3;
      *(undefined4 *)(DAT_00dd9afc + 800) = 0;
      param_2 = 3;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      DAT_00dd8048 = 0;
      *(undefined4 *)(DAT_00dd9afc + 4) = 0;
      *(undefined4 *)(DAT_00dd9afc + 800) = *(undefined4 *)(param_1 + 0x1a4);
      param_2 = 3;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x180) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      *(undefined4 *)(DAT_00dd9afc + 0x18) = 4;
      *(undefined4 *)(DAT_00dd9afc + 4) = 4;
      *(undefined4 *)(DAT_00dd9afc + 800) = 0;
      param_2 = 3;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x184) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x184) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      DAT_00dd8048 = 0;
      *(undefined4 *)(DAT_00dd9b30 + 0x18) = 4;
      param_2 = 0x10;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x188) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      DAT_00dd8048 = 0;
      *(undefined4 *)(DAT_00dd9afc + 0x18) = 4;
      *(undefined4 *)(DAT_00dd9afc + 4) = 2;
      *(undefined4 *)(DAT_00dd9afc + 800) = 0;
      param_2 = 3;
      FUN_00551890();
      return;
    }
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    *(undefined4 *)(DAT_00dd9b24 + 0x18) = 4;
    FUN_00551890();
    return;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 400) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    *(undefined4 *)(DAT_00dd9b4c + 0x18) = 4;
    FUN_00551890(0x17);
    return;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x194) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    if ((DAT_008613cc == 0) && (-1 < DAT_008e2478)) {
      FUN_00551890(0x18);
      return;
    }
    DAT_008b84b1 = 1;
  }
  return;
}

