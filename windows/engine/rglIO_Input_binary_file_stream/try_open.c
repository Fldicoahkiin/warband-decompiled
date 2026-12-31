// rglIO_Input_binary_file_stream::try_open(char const*)  Windows 0x43b930

bool __thiscall FUN_0043b930(int param_1,char *param_2)

{
  FILE *pFVar1;
  undefined4 uVar2;
  
  FUN_00453000(param_2);
  pFVar1 = _fopen(param_2,"rb");
  *(FILE **)(param_1 + 0x134) = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    *(undefined1 *)(param_1 + 0x138) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x138) = 0;
  }
  if (*(char *)(param_1 + 0x138) == '\0') {
    uVar2 = FUN_00455bf0(pFVar1);
    FUN_00452ef0(*(undefined4 *)(param_1 + 0x134),uVar2);
    _fclose(*(FILE **)(param_1 + 0x134));
  }
  return *(char *)(param_1 + 0x138) == '\0';
}

