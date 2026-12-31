// FUN_00401290  Windows 0x401290

void __fastcall FUN_00401290(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  iVar2 = *(int *)(param_1 + 0xe4);
  iVar3 = *(int *)(param_1 + 0xe8);
  iVar4 = *(int *)(param_1 + 0xec);
  if (*(char *)(param_1 + 0xb8) == '\0') {
    GetWindowRect(*(HWND *)(param_1 + 0xc0),(LPRECT)(param_1 + 0xd0));
    GetClientRect(*(HWND *)(param_1 + 0xc0),(LPRECT)(param_1 + 0xe0));
    if ((iVar3 - iVar1 != *(int *)(param_1 + 0xe8) - ((LPRECT)(param_1 + 0xe0))->left) ||
       (iVar4 - iVar2 != *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe4))) {
      *(undefined4 *)(param_1 + 0x18) = 4;
    }
  }
  return;
}

