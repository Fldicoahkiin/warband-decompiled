// FUN_00652840  Windows 0x652840

void __thiscall FUN_00652840(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  sVar1 = _fread(param_2,1,param_3,*(FILE **)(param_1 + 0xc));
  if ((int)sVar1 < 1) {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}

