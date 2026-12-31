// FUN_004fd9b0  Windows 0x4fd9b0

int FUN_004fd9b0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < DAT_008b8578)) && (cVar1 = FUN_00453140(param_1), cVar1 != '\0')
     ) {
    return param_2;
  }
  iVar2 = 0;
  if (0 < DAT_008b8578) {
    do {
      cVar1 = FUN_00453140(param_1);
      if (cVar1 != '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_008b8578);
  }
  return 0;
}

