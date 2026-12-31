// casepath(char const*, char*)  Linux 0xebc5b0

/* casepath(char const*, char*) */

undefined8 casepath(char *param_1,char *param_2)

{
  char *__s2;
  char *__dest;
  int iVar1;
  DIR *__dirp;
  char *pcVar2;
  dirent *pdVar3;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  long in_FS_OFFSET;
  char *local_850;
  char local_848 [2056];
  long local_40;
  
  local_850 = local_848;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  __strcpy_chk(local_850,param_1,0x800,0);
  if (local_848[0] == '/') {
    lVar6 = 0;
    __dirp = opendir("/");
    local_850 = local_850 + 1;
  }
  else {
    lVar6 = 1;
    __dirp = opendir(".");
    *param_2 = '.';
    param_2[1] = '\0';
  }
  do {
    pcVar2 = strsep(&local_850,"/");
    if (pcVar2 == (char *)0x0) {
LAB_00ebc6fe:
      uVar5 = 1;
      if (__dirp != (DIR *)0x0) {
        closedir(__dirp);
      }
LAB_00ebc6a1:
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar5;
    }
    if (__dirp == (DIR *)0x0) {
LAB_00ebc69f:
      uVar5 = 0;
      goto LAB_00ebc6a1;
    }
    param_2[lVar6] = '/';
    __dest = param_2 + lVar6 + 1;
    *__dest = '\0';
    do {
      pdVar3 = readdir(__dirp);
      if (pdVar3 == (dirent *)0x0) {
        strcpy(__dest,pcVar2);
        pcVar2 = strsep(&local_850,"/");
        if (pcVar2 == (char *)0x0) goto LAB_00ebc6fe;
        closedir(__dirp);
        goto LAB_00ebc69f;
      }
      __s2 = pdVar3->d_name;
      iVar1 = strcasecmp(pcVar2,__s2);
    } while (iVar1 != 0);
    strcpy(__dest,__s2);
    sVar4 = strlen(__s2);
    lVar6 = lVar6 + 1 + sVar4;
    closedir(__dirp);
    __dirp = opendir(param_2);
  } while( true );
}

