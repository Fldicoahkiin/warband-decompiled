// TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x469f00

char * __thiscall
FUN_00469f00(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_004664e0();
  FUN_00466170(&DAT_007c0dd8,0);
  iVar3 = FUN_00469ad0(param_2,param_4);
  if (param_3 != (undefined4 *)0x0) {
    FUN_00469830(iVar3,param_4);
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = param_3[1];
  }
  cVar1 = FUN_00469c30(iVar3,&DAT_007c5dbc,0,param_4);
  if (cVar1 == '\0') {
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x2c) == '\0')) {
      *(undefined1 *)(iVar2 + 0x2c) = 1;
      *(undefined4 *)(iVar2 + 0x30) = 10;
      pcVar4 = PTR_s_Error_parsing_Comment__0085f898;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_00466170(PTR_s_Error_parsing_Comment__0085f898,
                   (int)pcVar4 - (int)(PTR_s_Error_parsing_Comment__0085f898 + 1));
      *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x3c) = 0xffffffff;
      if ((iVar3 != 0) && (param_3 != (undefined4 *)0x0)) {
        FUN_00469830(iVar3,param_4);
        *(undefined4 *)(iVar2 + 0x3c) = *param_3;
        *(undefined4 *)(iVar2 + 0x40) = param_3[1];
      }
    }
    return (char *)0x0;
  }
  pcVar4 = "<!--";
  do {
    pcVar6 = pcVar4;
    pcVar4 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  pcVar6 = pcVar6 + iVar3 + -0x7c5dbc;
  FUN_00466170(&DAT_007c0dd8,0);
  if (pcVar6 != (char *)0x0) {
    while (*pcVar6 != '\0') {
      cVar1 = FUN_00469c30(pcVar6,&DAT_007c5db8,0,param_4);
      if (cVar1 != '\0') {
        if (*pcVar6 == '\0') {
          return pcVar6;
        }
        pcVar4 = "-->";
        do {
          pcVar5 = pcVar4;
          pcVar4 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        return pcVar6 + (int)(pcVar5 + -0x7c5db8);
      }
      FUN_00466220(pcVar6,1);
      pcVar6 = pcVar6 + 1;
      if (pcVar6 == (char *)0x0) {
        return (char *)0x0;
      }
    }
  }
  return pcVar6;
}

