// TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x46ad60

char * __thiscall
FUN_0046ad60(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  
  uVar1 = param_4;
  pcVar3 = (char *)FUN_00469ad0(param_2,param_4);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    return (char *)0x0;
  }
  if (param_3 != (undefined4 *)0x0) {
    FUN_00469830(pcVar3,uVar1);
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = param_3[1];
  }
  pcVar4 = (char *)FUN_00469b80(pcVar3,param_1 + 0x14,uVar1);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    pcVar3 = (char *)FUN_00469ad0(pcVar4,uVar1);
    if ((pcVar3 == (char *)0x0) || ((*pcVar3 == '\0' || (*pcVar3 != '=')))) {
      if (*(int *)(param_1 + 0x10) == 0) {
        return (char *)0x0;
      }
      FUN_00469d10(6,pcVar3,param_3,uVar1);
      return (char *)0x0;
    }
    pcVar3 = (char *)FUN_00469ad0(pcVar3 + 1,uVar1);
    if ((pcVar3 != (char *)0x0) && (cVar2 = *pcVar3, cVar2 != '\0')) {
      if (cVar2 == '\'') {
        puVar5 = &DAT_007c5bd0;
      }
      else {
        if (cVar2 != '\"') {
          FUN_00469200(&DAT_007c0dd8);
          while( true ) {
            if (*pcVar3 == '\0') {
              return pcVar3;
            }
            cVar2 = FUN_0046b460(*pcVar3);
            if (cVar2 != '\0') {
              return pcVar3;
            }
            cVar2 = *pcVar3;
            if (cVar2 == '/') {
              return pcVar3;
            }
            if (cVar2 == '>') break;
            if ((cVar2 == '\'') || (cVar2 == '\"')) {
              if (*(int *)(param_1 + 0x10) == 0) {
                return (char *)0x0;
              }
              FUN_00469d10(6,pcVar3,param_3,uVar1);
              return (char *)0x0;
            }
            param_4 = CONCAT31(param_4._1_3_,cVar2);
            FUN_00466220(&param_4,1);
            pcVar3 = pcVar3 + 1;
            if (pcVar3 == (char *)0x0) {
              return (char *)0x0;
            }
          }
          return pcVar3;
        }
        puVar5 = &DAT_007c5be0;
      }
      pcVar3 = (char *)FUN_0046a590(pcVar3 + 1,param_1 + 0x18,0,puVar5,0,uVar1);
      return pcVar3;
    }
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return (char *)0x0;
  }
  FUN_00469d10(6,pcVar3,param_3,uVar1);
  return (char *)0x0;
}

