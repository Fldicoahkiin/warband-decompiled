// TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f0fd4

char * FUN_1008f0fd4(long param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 local_38;
  
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_100a66d16(param_1 + 0x58,"",0);
  *(undefined8 *)(param_1 + 100) = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
    if (param_3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
      local_48 = 0;
      uStack_44 = 0;
    }
    else {
      local_48 = *param_3;
      *(undefined4 *)(param_1 + 8) = local_48;
      uStack_44 = param_3[1];
    }
    local_38 = *(undefined4 *)(param_1 + 0x60);
    *(ulong *)(param_1 + 8) = CONCAT44(uStack_44,local_48);
    if ((((param_4 == 0) && (param_4 = 0, *param_2 == -0x11)) && (param_2[1] == -0x45)) &&
       (param_2[2] == -0x41)) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      param_4 = 1;
    }
    local_40 = param_2;
    pcVar3 = (char *)FUN_1008f0528(param_2,param_4);
    if (pcVar3 != (char *)0x0) {
      do {
        if ((*pcVar3 == '\0') ||
           (plVar4 = (long *)FUN_1008f122a(param_1,pcVar3,param_4), plVar4 == (long *)0x0))
        goto LAB_1008f11aa;
        uVar5 = (**(code **)(*plVar4 + 0x18))(plVar4,pcVar3,&local_48,param_4);
        FUN_100a237d4(param_1,plVar4);
        if (param_4 == 0) {
          lVar6 = (**(code **)(*plVar4 + 0x78))(plVar4);
          if (lVar6 == 0) {
            param_4 = 0;
          }
          else {
            lVar6 = (**(code **)(*plVar4 + 0x78))(plVar4);
            if (*(char *)(*(long *)(lVar6 + 0x58) + 0x10) == '\0') {
              param_4 = 1;
            }
            else {
              lVar6 = *(long *)(lVar6 + 0x58) + 0x10;
              param_4 = 1;
              cVar1 = FUN_1008f0c1e(lVar6,"UTF-8",1);
              if (cVar1 == '\0') {
                bVar2 = FUN_1008f0c1e(lVar6,"UTF8",1);
                param_4 = 2 - (uint)bVar2;
              }
            }
          }
        }
        pcVar3 = (char *)FUN_1008f0528(uVar5,param_4);
      } while (pcVar3 != (char *)0x0);
      pcVar3 = (char *)0x0;
LAB_1008f11aa:
      if (*(long *)(param_1 + 0x28) != 0) {
        return pcVar3;
      }
      goto LAB_1008f1190;
    }
  }
  param_4 = 0;
LAB_1008f1190:
  FUN_1008f08c2(param_1,0xc,0,0,param_4);
  return (char *)0x0;
}

