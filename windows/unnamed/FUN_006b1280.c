// FUN_006b1280  Windows 0x6b1280

void __thiscall FUN_006b1280(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  iVar1 = *(int *)(param_1 + 0x8c);
  local_c = param_1;
  local_8 = param_2;
  local_4 = param_3;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x88) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x88) + iVar1 * 4) + 4))(&local_c);
    }
  }
  return;
}

