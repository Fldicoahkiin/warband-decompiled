// FUN_004326b0  Windows 0x4326b0

undefined4 __fastcall FUN_004326b0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x100) + 0xa8))(*(int **)(param_1 + 0x100));
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x100) + 0xa4))(*(int **)(param_1 + 0x100));
  *(undefined1 *)(param_1 + 4) = 1;
  return uVar1;
}

