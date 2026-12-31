// rglString::replace_underscores_with_spaces()  Windows 0x453530

void __fastcall FUN_00453530(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      pcVar1 = (char *)(*(int *)(param_1 + 4) + iVar2);
      if (*pcVar1 == '_') {
        *pcVar1 = ' ';
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return;
}

