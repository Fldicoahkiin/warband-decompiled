// FUN_00420370  Windows 0x420370

void __fastcall FUN_00420370(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x1e9);
  while (cVar1 == '\0') {
    param_1 = *(int *)(param_1 + 0xa0);
    cVar1 = *(char *)(param_1 + 0x1e9);
  }
  if ((uint)((*(int *)(param_1 + 0x1b0) - *(int *)(param_1 + 0x1ac)) / 0x14) <
      (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48)) {
    FUN_0041fd40();
    return;
  }
  return;
}

