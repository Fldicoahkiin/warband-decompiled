// FUN_005768a0  Windows 0x5768a0

void FUN_005768a0(char param_1,int param_2)

{
  FILE *pFVar1;
  
  if (param_1 != '\0') {
    pFVar1 = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c154c);
    if ((pFVar1 != (FILE *)0x0) ||
       (pFVar1 = (FILE *)FUN_004dd220("rgl_config.txt",&DAT_007c154c), pFVar1 != (FILE *)0x0)) {
      FUN_004162f0(pFVar1);
      _fclose(pFVar1);
    }
    if (*(int *)(param_2 + 0xa4) == 0) {
      return;
    }
  }
  *(undefined4 *)(param_2 + 0xa4) = 0;
  FUN_00576550(param_2,1);
  if (param_1 != '\0') {
    pFVar1 = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
    FUN_00404550(pFVar1);
    _fclose(pFVar1);
  }
  return;
}

