// FUN_00578450  Windows 0x578450

void __thiscall FUN_00578450(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x2c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar1[5] = 0;
  }
  if (param_2 == 0) {
    piVar3 = *(int **)(param_1 + 0x2c);
    if (piVar3 != (int *)0x0) {
      do {
        if ((char)piVar3[4] != '\0') {
          piVar3[5] = 1;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      return;
    }
  }
  else if (param_2 == 1) {
    piVar3 = *(int **)(param_1 + 0x3c);
    if (piVar3 != (int *)0x0) {
      do {
        if ((char)piVar3[6] != '\0') {
          *(undefined4 *)(piVar3[1] + 0x14) = 1;
          *(undefined4 *)(piVar3[2] + 0x14) = 1;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      return;
    }
  }
  else {
    for (iVar2 = *(int *)(param_1 + 0x4c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
      if ((*(char *)(iVar2 + 0x5c) != '\0') && (iVar4 = 0, 0 < *(int *)(iVar2 + 0x44))) {
        piVar3 = (int *)(iVar2 + 0x34);
        do {
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*piVar3 + 0x14) = 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < *(int *)(iVar2 + 0x44));
      }
    }
  }
  return;
}

