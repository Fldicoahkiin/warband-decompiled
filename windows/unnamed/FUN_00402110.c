// FUN_00402110  Windows 0x402110

void __fastcall FUN_00402110(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  if ((iVar1 == 0) || ((DAT_008b8043 == '\0' && (DAT_008b8042 == '\0')))) {
    *(int *)(param_1 + 0x108) = iVar1;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  return;
}

