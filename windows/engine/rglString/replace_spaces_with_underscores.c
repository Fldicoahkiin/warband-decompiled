// rglString::replace_spaces_with_underscores()  Windows 0x453550

void __fastcall FUN_00453550(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      pcVar1 = (char *)(*(int *)(param_1 + 4) + iVar2);
      if (*pcVar1 == ' ') {
        *pcVar1 = '_';
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return;
}

