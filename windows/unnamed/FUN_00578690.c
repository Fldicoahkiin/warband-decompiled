// FUN_00578690  Windows 0x578690

void __fastcall FUN_00578690(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    *(undefined1 *)(puVar2 + 6) = 0;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    piVar4 = *(int **)(param_1 + 0x3c);
    if (piVar4 != (int *)0x0) {
      do {
        if ((*(char *)(piVar4[1] + 0x10) != '\0') || (*(char *)(piVar4[2] + 0x10) != '\0')) {
          *(undefined1 *)(piVar4 + 6) = 1;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      return;
    }
  }
  else {
    for (iVar3 = *(int *)(param_1 + 0x4c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
      if ((*(char *)(iVar3 + 0x5c) != '\0') && (0 < *(int *)(iVar3 + 0x44))) {
        iVar5 = 0;
        do {
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          *(undefined1 *)(*(int *)(iVar3 + iVar1) + 0x18) = 1;
        } while (iVar5 < *(int *)(iVar3 + 0x44));
      }
    }
  }
  return;
}

