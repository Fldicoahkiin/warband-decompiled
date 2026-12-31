// FUN_0043d860  Windows 0x43d860

void __fastcall FUN_0043d860(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x474);
  if (iVar1 != *(int *)(param_1 + 0x478)) {
    do {
      FUN_0043c150();
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(param_1 + 0x478));
  }
  return;
}

