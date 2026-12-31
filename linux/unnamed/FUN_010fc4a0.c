// FUN_010fc4a0  Linux 0x10fc4a0

undefined4 FUN_010fc4a0(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  DIR *__dirp;
  dirent *pdVar5;
  char *__s2;
  char *__name;
  stat sStack_b8;
  
  uVar3 = 1;
  iVar2 = __xstat(1,param_1,&sStack_b8);
  if (iVar2 != 0) {
    pcVar4 = strrchr(param_1,0x2f);
    if (pcVar4 == (char *)0x0) {
      __name = ".";
      __s2 = param_1;
    }
    else {
      if (pcVar4[1] == '\0') {
        for (; (param_1 != pcVar4 && (pcVar4[-1] == '/')); pcVar4 = pcVar4 + -1) {
        }
        *pcVar4 = '\0';
        uVar3 = FUN_010fc4a0(param_1);
        *pcVar4 = '/';
        return uVar3;
      }
      if (param_1 == pcVar4) {
        __name = "/";
        pcVar4 = (char *)0x0;
        __s2 = param_1 + 1;
      }
      else {
        *pcVar4 = '\0';
        cVar1 = FUN_010fc4a0(param_1);
        if (cVar1 == '\0') {
          *pcVar4 = '/';
          return 0;
        }
        __s2 = pcVar4 + 1;
        __name = param_1;
      }
    }
    __dirp = opendir(__name);
    if (__dirp == (DIR *)0x0) {
      uVar3 = 0;
    }
    else {
      do {
        pdVar5 = readdir(__dirp);
        if (pdVar5 == (dirent *)0x0) {
          uVar3 = 0;
          goto LAB_010fc5b1;
        }
        iVar2 = strcasecmp(pdVar5->d_name,__s2);
      } while (iVar2 != 0);
      uVar3 = 1;
      strcpy(__s2,pdVar5->d_name);
LAB_010fc5b1:
      closedir(__dirp);
    }
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '/';
    }
  }
  return uVar3;
}

