// TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f1c9c

char * FUN_1008f1c9c(long *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long local_38;
  
  if (param_1 == (long *)0x0) {
    local_38 = 0;
  }
  else {
    local_38 = 0;
    plVar4 = param_1;
    do {
      lVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
      if (lVar3 != 0) {
        local_38 = (**(code **)(*plVar4 + 0x20))(plVar4);
        break;
      }
      plVar4 = (long *)plVar4[3];
    } while (plVar4 != (long *)0x0);
  }
  plVar4 = param_1 + 7;
  FUN_100a66d16(plVar4,"",0);
  lVar3 = FUN_1008f0528(param_2,param_4);
  if (param_3 != (long *)0x0) {
    FUN_1008f062e(param_3,lVar3,param_4);
    param_1[1] = *param_3;
  }
  cVar2 = FUN_1008f0c1e(lVar3,"<!--",0);
  if (cVar2 == '\0') {
    if (local_38 != 0) {
      FUN_1008f08c2(local_38,10,lVar3,param_3,param_4);
    }
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar5 = (char *)(lVar3 + 4);
    FUN_100a66d16(plVar4,"",0);
    cVar2 = *(char *)(lVar3 + 4);
    while (cVar2 != '\0') {
      cVar2 = FUN_1008f0c1e(pcVar5,"-->",0);
      if (cVar2 != '\0') {
        if (*pcVar5 == '\0') {
          return pcVar5;
        }
        return pcVar5 + 3;
      }
      FUN_100a66dc0(plVar4,pcVar5,1);
      pcVar1 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar1;
    }
  }
  return pcVar5;
}

