// FUN_00644300  Windows 0x644300

void FUN_00644300(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar1 << 4,0x18);
  }
  return;
}

