// FUN_10092818c  macOS 0x10092818c

undefined4 FUN_10092818c(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = DAT_1014a3f98;
  if (DAT_1014a3fa4 == 0) {
    uVar3 = 0x3f800000;
  }
  else {
    iVar2 = _strcmp(DAT_1014a3f98,"cns");
    if (iVar2 == 0) {
      uVar3 = 0x3f266666;
    }
    else {
      iVar2 = _strcmp(pcVar1,"cnt");
      if (iVar2 == 0) {
        uVar3 = 0x3e99999a;
      }
      else {
        iVar2 = _strcmp(pcVar1,"ja");
        if (iVar2 == 0) {
          uVar3 = 0x3f000000;
        }
        else {
          iVar2 = _strcmp(pcVar1,"jp");
          uVar3 = *(undefined4 *)(&DAT_100b4d460 + (ulong)(iVar2 == 0) * 4);
        }
      }
    }
  }
  return uVar3;
}

