// FUN_00645ef0  Windows 0x645ef0

void FUN_00645ef0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 != param_1[2] - iVar1) {
    if (0 < param_2) {
      if ((iVar1 != 0) && ((char)param_1[4] != '\0')) {
        TlsGetValue(DAT_02dad240);
        FUN_00645d20(iVar1);
      }
      *(undefined1 *)(param_1 + 4) = 1;
      TlsGetValue(DAT_02dad240);
      iVar1 = FUN_00645cf0(param_2,0x1c);
      *param_1 = iVar1;
      param_1[1] = iVar1;
      param_1[2] = iVar1 + param_2;
      param_1[3] = iVar1 + param_2 + -0x20;
      return;
    }
    FUN_00645e60(param_1);
  }
  return;
}

