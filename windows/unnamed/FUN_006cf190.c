// FUN_006cf190  Windows 0x6cf190

void __thiscall FUN_006cf190(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = param_1[1];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    bVar1 = *(byte *)(*param_1 + iVar2);
    pcVar3 = (char *)(*param_1 + iVar2);
    if ((bVar1 != 0xff) && (param_2 < (int)(uint)bVar1)) {
      *pcVar3 = *pcVar3 + -1;
    }
  }
  return;
}

