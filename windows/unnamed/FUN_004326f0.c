// FUN_004326f0  Windows 0x4326f0

void __fastcall FUN_004326f0(int param_1)

{
  if (*(char *)(param_1 + 4) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x100) + 0xa8))(*(int **)(param_1 + 0x100));
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}

