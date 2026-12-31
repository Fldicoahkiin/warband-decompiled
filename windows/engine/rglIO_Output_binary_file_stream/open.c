// rglIO_Output_binary_file_stream::open(char const*)  Windows 0x4392e0

int __thiscall FUN_004392e0(int param_1,char *param_2)

{
  FILE *pFVar1;
  int *piVar2;
  
  FUN_00453000(param_2);
  *(undefined1 *)(param_1 + 0x139) = 0;
  pFVar1 = _fopen(param_2,"wb");
  *(FILE **)(param_1 + 0x134) = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    piVar2 = __errno();
    _strerror((char *)*piVar2);
    *(undefined1 *)(param_1 + 0x138) = 1;
    return -(uint)(*(char *)(param_1 + 0x138) != '\0');
  }
  *(undefined1 *)(param_1 + 0x138) = 0;
  *(undefined1 *)(param_1 + 0x139) = 1;
  return -(uint)(*(char *)(param_1 + 0x138) != '\0');
}

