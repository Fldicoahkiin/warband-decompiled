// rglOpenGL_effect::~rglOpenGL_effect()  Windows 0x593c10

void __fastcall FUN_00593c10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  if (*(int *)(param_1 + 0x1802a8) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x1802a8));
    *(undefined4 *)(param_1 + 0x1802a8) = 0;
  }
  piVar1 = (int *)(param_1 + 0x18002c);
  local_4 = 6;
  do {
    iVar3 = 0;
    iVar2 = piVar1[1] - *piVar1 >> 2;
    if (0 < iVar2) {
      do {
        FUN_00436f40();
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    piVar1 = piVar1 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  FUN_00436db0();
  FUN_00436db0();
  piVar1 = *(int **)(param_1 + 0x18bac4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18bac4) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x18bac8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18bac8) = 0;
  }
  *(undefined4 *)(param_1 + 0x180264) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180268) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180270) = 0xffffffff;
  piVar1 = *(int **)(param_1 + 0x18af94);
  *(undefined4 *)(param_1 + 0x180260) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18af94) = 0;
  }
  return;
}

