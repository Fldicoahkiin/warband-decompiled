// FUN_006446a0  Windows 0x6446a0

void FUN_006446a0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_02dad1e8 != 0) {
    *(undefined4 *)(DAT_02dad1e8 + 8) = param_1;
    return;
  }
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x3c,1);
  *(undefined2 *)(iVar1 + 4) = 0x3c;
  iVar1 = FUN_00644ab0();
  *(undefined4 *)(iVar1 + 8) = param_1;
  if (DAT_02dad1e8 != 0) {
    FUN_00644640();
  }
  DAT_02dad1e8 = iVar1;
  return;
}

