// rglInput_binary_file_stream_no_cache::try_open(char const*)  Windows 0x546370

bool __thiscall FUN_00546370(int param_1,char *param_2)

{
  FILE *pFVar1;
  
  FUN_00453000(param_2);
  pFVar1 = _fopen(param_2,"rb");
  *(FILE **)(param_1 + 0x134) = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    *(undefined1 *)(param_1 + 0x138) = 1;
    return *(char *)(param_1 + 0x138) == '\0';
  }
  *(undefined1 *)(param_1 + 0x138) = 0;
  return *(char *)(param_1 + 0x138) == '\0';
}

