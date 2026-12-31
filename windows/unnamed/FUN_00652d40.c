// FUN_00652d40  Windows 0x652d40

size_t __thiscall FUN_00652d40(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  if (*(FILE **)(param_1 + 8) == (FILE *)0x0) {
    return 0;
  }
  sVar1 = _fwrite(param_2,1,param_3,*(FILE **)(param_1 + 8));
  if ((int)sVar1 < 1) {
    FUN_00652d10();
  }
  return sVar1;
}

