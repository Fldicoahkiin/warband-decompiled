// TiXmlPrinter::Visit(TiXmlComment const&)  Windows 0x468960

undefined4 __thiscall FUN_00468960(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00466220(*(undefined4 **)(param_1 + 0x10) + 2,**(undefined4 **)(param_1 + 0x10));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  FUN_00466220(&DAT_007c5dbc,4);
  pcVar3 = (char *)(*(int *)(param_2 + 0x20) + 8);
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466220(pcVar3,(int)pcVar2 - (*(int *)(param_2 + 0x20) + 9));
  FUN_00466220(&DAT_007c5db8,3);
  FUN_00466220(*(undefined4 **)(param_1 + 0x14) + 2,**(undefined4 **)(param_1 + 0x14));
  return 1;
}

