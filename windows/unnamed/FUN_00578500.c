// FUN_00578500  Windows 0x578500

void __thiscall FUN_00578500(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    puVar2[0xd] = 0;
  }
  if (param_2 == 0) {
    piVar4 = *(int **)(param_1 + 0x3c);
    if (piVar4 != (int *)0x0) {
      do {
        if ((*(char *)(piVar4[1] + 0x10) != '\0') || (*(char *)(piVar4[2] + 0x10) != '\0')) {
          piVar4[0xd] = 1;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      return;
    }
  }
  else if (param_2 == 1) {
    piVar4 = *(int **)(param_1 + 0x3c);
    if (piVar4 != (int *)0x0) {
      do {
        if ((char)piVar4[6] != '\0') {
          piVar4[0xd] = 1;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      return;
    }
  }
  else {
    for (iVar3 = *(int *)(param_1 + 0x4c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
      if ((*(char *)(iVar3 + 0x5c) != '\0') && (iVar5 = 0, 0 < *(int *)(iVar3 + 0x44))) {
        do {
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(iVar3 + iVar1) + 0x34) = 1;
        } while (iVar5 < *(int *)(iVar3 + 0x44));
      }
    }
  }
  return;
}

