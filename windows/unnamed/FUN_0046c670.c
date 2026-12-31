// FUN_0046c670  Windows 0x46c670

int __thiscall FUN_0046c670(int param_1,char *param_2,char *param_3)

{
  FILE *pFVar1;
  char *_Mode;
  
  if (*(char *)(param_1 + 0x13a) != '\0') {
    return -1;
  }
  FUN_00453000(param_2);
  if (*param_3 == '\0') {
    _Mode = "w";
  }
  else {
    _Mode = "a";
  }
  pFVar1 = _fopen(param_2,_Mode);
  *(FILE **)(param_1 + 0x134) = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    *(undefined1 *)(param_1 + 0x138) = 1;
    return -(uint)(*(char *)(param_1 + 0x138) != '\0');
  }
  *(undefined1 *)(param_1 + 0x138) = 0;
  *(undefined1 *)(param_1 + 0x139) = 1;
  return -(uint)(*(char *)(param_1 + 0x138) != '\0');
}

