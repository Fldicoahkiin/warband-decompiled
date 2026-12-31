// TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x469da0

char * __thiscall
FUN_00469da0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = FUN_004664e0();
  pcVar4 = (char *)FUN_00469ad0(param_2,param_4);
  if (param_3 != (undefined4 *)0x0) {
    FUN_00469830(pcVar4,param_4);
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = param_3[1];
  }
  if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) || (*pcVar4 != '<')) {
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x2c) == '\0')) {
      *(undefined1 *)(iVar3 + 0x2c) = 1;
      *(undefined4 *)(iVar3 + 0x30) = 9;
      pcVar5 = PTR_s_Error_parsing_Unknown__0085f894;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_00466170(PTR_s_Error_parsing_Unknown__0085f894,
                   (int)pcVar5 - (int)(PTR_s_Error_parsing_Unknown__0085f894 + 1));
      *(undefined4 *)(iVar3 + 0x40) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x3c) = 0xffffffff;
      if ((pcVar4 != (char *)0x0) && (param_3 != (undefined4 *)0x0)) {
        FUN_00469830(pcVar4,param_4);
        *(undefined4 *)(iVar3 + 0x3c) = *param_3;
        *(undefined4 *)(iVar3 + 0x40) = param_3[1];
      }
    }
    return (char *)0x0;
  }
  FUN_00466170(&DAT_007c0dd8,0);
  while( true ) {
    pcVar5 = pcVar4 + 1;
    if (pcVar5 == (char *)0x0) {
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x2c) == '\0')) {
        *(undefined1 *)(iVar3 + 0x2c) = 1;
        *(undefined4 *)(iVar3 + 0x30) = 9;
        pcVar4 = PTR_s_Error_parsing_Unknown__0085f894;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_00466170(PTR_s_Error_parsing_Unknown__0085f894,
                     (int)pcVar4 - (int)(PTR_s_Error_parsing_Unknown__0085f894 + 1));
        *(undefined4 *)(iVar3 + 0x40) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x3c) = 0xffffffff;
      }
      return (char *)0x0;
    }
    cVar1 = *pcVar5;
    if (cVar1 == '\0') break;
    if (cVar1 == '>') goto LAB_00469e78;
    uVar2 = (uint)param_4 >> 8;
    param_4 = CONCAT31((int3)uVar2,cVar1);
    FUN_00466220(&param_4,1);
    pcVar4 = pcVar5;
  }
  if (*pcVar5 != '>') {
    return pcVar5;
  }
LAB_00469e78:
  return pcVar4 + 2;
}

