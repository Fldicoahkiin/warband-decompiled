// FUN_00758c30  Windows 0x758c30

void __thiscall FUN_00758c30(int param_1,undefined4 param_2)

{
  short *psVar1;
  int iVar2;
  undefined1 local_160 [348];
  
  iVar2 = FUN_00758be0(local_160);
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24) = param_2;
  if (*(short *)(iVar2 + 0x2c + *(char *)(param_1 + 0xe8) * 2) != 0) {
    psVar1 = (short *)(iVar2 + 0x2c + *(char *)(param_1 + 0xe8) * 2);
    *psVar1 = *psVar1 + -1;
    FUN_0075b080(*(undefined4 *)(param_1 + 0x80 + *(char *)(param_1 + 0xe8) * 4),1);
  }
  FUN_00758c00(iVar2);
  return;
}

