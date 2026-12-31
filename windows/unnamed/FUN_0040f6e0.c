// FUN_0040f6e0  Windows 0x40f6e0

void __thiscall FUN_0040f6e0(int param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == '\0') {
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x30);
  }
  if (param_2 == 0) {
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      do {
        *(char *)(piVar2 + 4) = param_3;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      return;
    }
  }
  else if (param_2 == 1) {
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      do {
        *(char *)(piVar2 + 6) = param_3;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      return;
    }
  }
  else if (param_2 == 2) {
    for (iVar1 = *(int *)(param_1 + 0x4c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
      *(char *)(iVar1 + 0x5c) = param_3;
    }
  }
  return;
}

