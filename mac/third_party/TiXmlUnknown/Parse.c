// TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f1ba4

char * FUN_1008f1ba4(long *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 in_RAX;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (param_1 != (long *)0x0) {
    plVar5 = param_1;
    do {
      lVar2 = (**(code **)(*plVar5 + 0x20))(plVar5);
      if (lVar2 != 0) {
        lVar2 = (**(code **)(*plVar5 + 0x20))(plVar5);
        goto LAB_1008f1bf0;
      }
      plVar5 = (long *)plVar5[3];
    } while (plVar5 != (long *)0x0);
  }
  lVar2 = 0;
LAB_1008f1bf0:
  pcVar3 = (char *)FUN_1008f0528(param_2,param_4);
  if (param_3 != (long *)0x0) {
    FUN_1008f062e(param_3,pcVar3,param_4);
    param_1[1] = *param_3;
  }
  if ((pcVar3 == (char *)0x0) || (*pcVar3 != '<')) {
    if (lVar2 != 0) {
      FUN_1008f08c2(lVar2,9,pcVar3,param_3,param_4);
    }
    pcVar3 = (char *)0x0;
  }
  else {
    FUN_100a66d16(param_1 + 7,"",0);
    while( true ) {
      pcVar4 = pcVar3 + 1;
      cVar1 = *pcVar4;
      if ((cVar1 == '\0') || (cVar1 == '>')) break;
      uStack_38 = CONCAT17(cVar1,(undefined7)uStack_38);
      FUN_100a66dc0(param_1 + 7,(long)&uStack_38 + 7,1);
      pcVar3 = pcVar4;
    }
    pcVar3 = pcVar3 + 2;
    if (cVar1 != '>') {
      pcVar3 = pcVar4;
    }
  }
  return pcVar3;
}

