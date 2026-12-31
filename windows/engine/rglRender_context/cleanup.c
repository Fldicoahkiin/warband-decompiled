// rglRender_context::cleanup()  Windows 0x42b630

void __fastcall FUN_0042b630(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x35) == '\0') {
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
      FUN_0046b610(1);
      FUN_0046b610(1);
    }
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x22c) == 0)) {
      FUN_0043b090(*(int *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x22c) == 0)) {
      FUN_0042f0e0();
      FUN_00624159(iVar1);
    }
    uVar3 = 0;
    if (*(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2 != 0) {
      do {
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x21c) + uVar3 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2));
    }
    FUN_00432cd0();
    if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x44))(1);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
    }
  }
  return;
}

