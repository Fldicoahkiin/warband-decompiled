// FUN_00497270  Windows 0x497270

int __thiscall FUN_00497270(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iStack_404;
  char acStack_400 [1024];
  
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  do {
    iVar2 = InternetReadFile(*(undefined4 *)(param_1 + 8),acStack_400,0x3ff,&iStack_404);
    acStack_400[iStack_404] = '\0';
    pcVar3 = acStack_400;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00497580(acStack_400,(int)pcVar3 - (int)(acStack_400 + 1));
    _memset(acStack_400,0,0x400);
  } while ((iVar2 != 0) && (iStack_404 != 0));
  return param_2;
}

