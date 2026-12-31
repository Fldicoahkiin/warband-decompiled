// fcaseopen(char const*, char const*)  macOS 0x100923954

FILE * FUN_100923954(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  FILE *pFVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  size_t sVar7;
  ulong uVar8;
  char *pcVar9;
  bool bVar10;
  char *local_1040;
  char local_1038 [2048];
  char local_838 [2048];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pFVar3 = _fopen(param_1,param_2);
  if ((param_1 != (char *)0x0) && (pFVar3 == (FILE *)0x0)) {
    local_1040 = local_838;
    _strcpy(local_1040,param_1);
    if (local_838[0] != '/') {
      lVar4 = _opendir_INODE64(".");
      local_1038[0] = '.';
      local_1038[1] = '\0';
    }
    else {
      lVar4 = _opendir_INODE64("/");
      local_1040 = local_1040 + 1;
    }
    uVar8 = (ulong)(local_838[0] != '/');
    pcVar5 = _strsep(&local_1040,"/");
    bVar10 = lVar4 != 0;
    if (pcVar5 != (char *)0x0) {
      bVar1 = false;
      do {
        if (!bVar10) {
LAB_100923aff:
          pFVar3 = (FILE *)0x0;
          goto LAB_100923b01;
        }
        if (bVar1) {
          _closedir(lVar4);
          goto LAB_100923aff;
        }
        (local_1038 + uVar8)[0] = '/';
        (local_1038 + uVar8)[1] = '\0';
        do {
          lVar6 = _readdir_INODE64(lVar4);
          if (lVar6 == 0) {
            _strcpy(local_1038 + uVar8 + 1,pcVar5);
            sVar7 = _strlen(pcVar5);
            bVar1 = true;
            goto LAB_100923aae;
          }
          pcVar9 = (char *)(lVar6 + 0x15);
          iVar2 = _strcasecmp(pcVar5,pcVar9);
        } while (iVar2 != 0);
        _strcpy(local_1038 + uVar8 + 1,pcVar9);
        sVar7 = _strlen(pcVar9);
        _closedir(lVar4);
        lVar4 = _opendir_INODE64(local_1038);
        bVar1 = false;
LAB_100923aae:
        uVar8 = uVar8 + 1 + sVar7;
        pcVar5 = _strsep(&local_1040,"/");
        bVar10 = lVar4 != 0;
      } while (pcVar5 != (char *)0x0);
    }
    if (bVar10) {
      _closedir(lVar4);
    }
    pFVar3 = _fopen(local_1038,param_2);
  }
LAB_100923b01:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pFVar3;
}

