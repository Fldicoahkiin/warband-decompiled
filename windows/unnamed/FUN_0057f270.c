// FUN_0057f270  Windows 0x57f270

void __fastcall FUN_0057f270(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x140f4)) {
    iVar2 = 0;
    do {
      if ((*(uint *)(iVar2 + *(int *)(param_1 + 0x140f0) + 0x248) & 0x10) == 0) {
        FUN_00502c50(0xffffffff,0,0,0);
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xfc8;
    } while (iVar1 < *(int *)(param_1 + 0x140f4));
  }
  return;
}

