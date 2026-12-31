// FUN_00578600  Windows 0x578600

void __fastcall FUN_00578600(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    *(undefined1 *)(puVar1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x5c) == 1) {
    piVar3 = *(int **)(param_1 + 0x3c);
    if (piVar3 != (int *)0x0) {
      do {
        if ((char)piVar3[6] != '\0') {
          *(undefined1 *)(piVar3[1] + 0x10) = 1;
          *(undefined1 *)(piVar3[2] + 0x10) = 1;
          *(int *)(param_1 + 0x60) = piVar3[2];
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
          *(undefined1 *)(*piVar3 + 0x10) = 1;
          iVar4 = iVar4 + 1;
          *(int *)(param_1 + 0x60) = *piVar3;
          piVar3 = piVar3 + 1;
        } while (iVar4 < *(int *)(iVar2 + 0x44));
      }
    }
  }
  return;
}

