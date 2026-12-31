// FUN_0054d580  Windows 0x54d580

void __fastcall FUN_0054d580(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x368) - *(int *)(param_1 + 0x364) & 0xfffffffcU)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x364) + iVar1 * 4) + 0x40))
                (iVar1 == *(int *)(param_1 + 0x2b0));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x368) - *(int *)(param_1 + 0x364) >> 2);
  }
  return;
}

