// TiXmlPrinter::VisitExit(TiXmlElement const&)  Windows 0x468760

undefined4 __thiscall FUN_00468760(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  if (*(int *)(param_2 + 0x18) != 0) {
    if (*(char *)(param_1 + 8) == '\0') {
      FUN_004692c0();
    }
    else {
      *(undefined1 *)(param_1 + 8) = 0;
    }
    FUN_00466220(&DAT_007c5da4,2);
    pcVar3 = (char *)(*(int *)(param_2 + 0x20) + 8);
    pcVar2 = pcVar3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_00466220(pcVar3,(int)pcVar2 - (*(int *)(param_2 + 0x20) + 9));
    FUN_00466220(&DAT_007c3b8c,1);
    FUN_00466220(*(undefined4 **)(param_1 + 0x14) + 2,**(undefined4 **)(param_1 + 0x14));
  }
  return 1;
}

