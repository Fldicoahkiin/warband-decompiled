// FUN_004a5590  Windows 0x4a5590

void __thiscall FUN_004a5590(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    do {
      FUN_004a5520(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  return;
}

