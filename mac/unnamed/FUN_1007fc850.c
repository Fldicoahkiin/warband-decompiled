// FUN_1007fc850  macOS 0x1007fc850

undefined1 FUN_1007fc850(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 local_98 [120];
  
  iVar3 = _stat(param_1,(stat *)local_98);
  uVar2 = 1;
  if (iVar3 != 0) {
    pcVar4 = _strrchr(param_1,0x2f);
    pcVar7 = (char *)0x0;
    if (pcVar4 == (char *)0x0) {
      pcVar8 = ".";
    }
    else {
      if (pcVar4[1] == '\0') {
        do {
          pcVar7 = pcVar4;
          if (param_1 == pcVar7) {
            pcVar7 = param_1;
            goto LAB_1007fc95b;
          }
          pcVar4 = pcVar7 + -1;
        } while (pcVar7[-1] == '/');
LAB_1007fc95b:
        *pcVar7 = '\0';
        uVar2 = FUN_1007fc850(param_1);
        *pcVar7 = '/';
        return uVar2;
      }
      if (pcVar4 == param_1) {
        param_1 = param_1 + 1;
        pcVar8 = "/";
        pcVar7 = (char *)0x0;
      }
      else {
        *pcVar4 = '\0';
        cVar1 = FUN_1007fc850(param_1);
        if (cVar1 == '\0') {
          *pcVar4 = '/';
          return 0;
        }
        pcVar8 = param_1;
        pcVar7 = pcVar4;
        param_1 = pcVar4 + 1;
      }
    }
    lVar5 = _opendir(pcVar8);
    if (lVar5 == 0) {
      uVar2 = 0;
    }
    else {
      do {
        lVar6 = _readdir(lVar5);
        if (lVar6 == 0) {
          uVar2 = 0;
          goto LAB_1007fc938;
        }
        iVar3 = _strcasecmp((char *)(lVar6 + 8),param_1);
      } while (iVar3 != 0);
      _strcpy(param_1,(char *)(lVar6 + 8));
      uVar2 = 1;
LAB_1007fc938:
      _closedir(lVar5);
    }
    if (pcVar7 != (char *)0x0) {
      *pcVar7 = '/';
    }
  }
  return uVar2;
}

