// FUN_0041e090  Windows 0x41e090

void __fastcall FUN_0041e090(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x4dc) != '\0') {
    piVar1 = (int *)(param_1 + 0x294);
    iVar2 = 0x10;
    do {
      (**(code **)(**(int **)(*piVar1 + 0x1c) + 0x14))(*(int **)(*piVar1 + 0x1c));
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(undefined1 *)(param_1 + 0x4dc) = 0;
  }
  return;
}

