// FUN_100191c90  macOS 0x100191c90

bool FUN_100191c90(undefined8 param_1,long param_2,long param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  
  cVar1 = *(char *)(param_2 + 0x18);
  cVar2 = *(char *)(param_3 + 0x18);
  if (cVar1 == '\x1c') {
    if ((cVar2 == '\x14') && (*(char *)(param_3 + 0x19) == '\x19')) {
      lVar6 = FUN_1007fcdc0(param_3);
      if (lVar6 == 0) {
        bVar10 = false;
      }
      else {
        pcVar7 = (char *)FUN_10080e230(&DAT_103b89270);
        uVar8 = FUN_1007fcca0(param_3);
        pcVar9 = (char *)FUN_10080e230(uVar8);
        iVar5 = _strcmp(pcVar7,pcVar9);
        bVar10 = iVar5 == 0;
      }
      bVar11 = false;
      goto LAB_100191d61;
    }
  }
  else if (cVar1 == '\x1d') {
    bVar11 = cVar2 == '!';
    bVar10 = false;
    goto LAB_100191d61;
  }
  bVar11 = false;
  bVar10 = false;
LAB_100191d61:
  cVar3 = *(char *)(param_2 + 0x19);
  cVar4 = *(char *)(param_3 + 0x19);
  bVar12 = false;
  if ((cVar3 == '\x1c') && (cVar4 == '\x14')) {
    lVar6 = FUN_1007fcdc0(param_3);
    if (lVar6 == 0) {
      bVar12 = false;
    }
    else {
      pcVar7 = (char *)FUN_10080e230(&DAT_103b89270);
      uVar8 = FUN_1007fcca0(param_3);
      pcVar9 = (char *)FUN_10080e230(uVar8);
      iVar5 = _strcmp(pcVar7,pcVar9);
      bVar12 = iVar5 == 0;
    }
  }
  iVar5 = FUN_100856880(param_1,param_2,param_3);
  bVar10 = (bool)(iVar5 != 0 | bVar11 | bVar10);
  if ((cVar1 == cVar2 || cVar2 == '\x16' && cVar1 == '\x1a') && bVar10 == false) {
    bVar10 = true;
    if (cVar3 != cVar4 && (cVar4 != '!' || cVar3 != '\x1d')) {
      bVar10 = bVar12;
    }
  }
  else {
  }
  return bVar10;
}

