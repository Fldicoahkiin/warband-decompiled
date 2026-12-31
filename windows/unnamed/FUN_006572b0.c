// FUN_006572b0  Windows 0x6572b0

void __fastcall FUN_006572b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)param_1[3]) {
    do {
      iVar1 = param_1[2];
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(iVar1 + iVar2 * 4),*param_1,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[3]);
  }
  iVar2 = param_1[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar2 * 4,0x18);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_1[4] & 0xc0000000 | 0x80000000;
  param_1[1] = *param_1;
  return;
}

