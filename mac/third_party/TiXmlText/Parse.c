// TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f1dd6

char * FUN_1008f1dd6(long *param_1,long param_2,long *param_3,undefined4 param_4)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  long *plVar6;
  undefined1 *puVar7;
  undefined8 *local_48;
  long local_40;
  undefined4 local_38;
  undefined1 local_31;
  
  plVar1 = param_1 + 7;
  local_40 = 0;
  FUN_100a66d16(plVar1,"",0);
  if (param_1 != (long *)0x0) {
    local_40 = 0;
    plVar6 = param_1;
    local_38 = param_4;
    do {
      lVar3 = (**(code **)(*plVar6 + 0x20))(plVar6);
      if (lVar3 != 0) {
        local_40 = (**(code **)(*plVar6 + 0x20))(plVar6);
        break;
      }
      plVar6 = (long *)plVar6[3];
    } while (plVar6 != (long *)0x0);
    param_4 = local_38;
  }
  if (param_3 != (long *)0x0) {
    FUN_1008f062e(param_3,param_2,param_4);
    param_1[1] = *param_3;
  }
  if (((char)param_1[10] == '\0') && (cVar2 = FUN_1008f0c1e(param_2,"<![CDATA[",0), cVar2 == '\0'))
  {
    pcVar4 = (char *)FUN_1008f0970(param_2,plVar1,1,"<",param_4);
    if (pcVar4 != (char *)0x0) {
      pcVar5 = (char *)0x0;
      if (*pcVar4 != '\0') {
        pcVar5 = pcVar4 + -1;
      }
      return pcVar5;
    }
  }
  else {
    *(undefined1 *)(param_1 + 10) = 1;
    cVar2 = FUN_1008f0c1e(param_2,"<![CDATA[",0);
    if (cVar2 != '\0') {
      puVar7 = (undefined1 *)(param_2 + 9);
      if (*(char *)(param_2 + 9) != '\0') {
        do {
          cVar2 = FUN_1008f0c1e(puVar7,"]]>",0);
          if (cVar2 != '\0') break;
          local_31 = *puVar7;
          FUN_100a66dc0(plVar1,&local_31,1);
          pcVar4 = puVar7 + 1;
          puVar7 = puVar7 + 1;
        } while (*pcVar4 != '\0');
      }
      local_48 = &DAT_103886bc8;
      pcVar4 = (char *)FUN_1008f0970(puVar7,&local_48,0,"]]>",param_4);
      if (local_48 == &DAT_103886bc8) {
        return pcVar4;
      }
      if (local_48 == (undefined8 *)0x0) {
        return pcVar4;
      }
      operator_delete__(local_48);
      return pcVar4;
    }
    if (local_40 != 0) {
      FUN_1008f08c2(local_40,0xe,param_2,param_3,param_4);
    }
  }
  return (char *)0x0;
}

