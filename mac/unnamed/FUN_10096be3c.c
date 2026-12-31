// FUN_10096be3c  macOS 0x10096be3c

void FUN_10096be3c(undefined8 param_1)

{
  char *pcVar1;
  size_t sVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 local_5d8 [272];
  undefined1 local_4c8 [80];
  char local_478 [272];
  undefined1 local_368 [272];
  char local_258 [272];
  char local_148 [272];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008ee48e(local_5d8,0x104,"");
  _FSFindFolder(0xffff8005,0x61737570,1,local_4c8);
  _FSRefMakePath(local_4c8,local_368,0x104);
  puVar6 = DAT_10145ce80;
  if (DAT_10145ce80 == (undefined8 *)0x0) {
    puVar6 = &DAT_10145ce80;
  }
  FUN_1008ee48e(local_478,0x104,"%s/MBWarband/%s Characters",local_368,puVar6);
  _strcpy(local_148,local_478);
  ___bzero(local_258,0x104);
  pcVar1 = _strtok(local_148,"/");
  if (pcVar1 != (char *)0x0) {
    do {
      sVar2 = _strlen(local_258);
      (local_258 + sVar2)[0] = '/';
      (local_258 + sVar2)[1] = '\0';
      _strcat(local_258,pcVar1);
      _mkdir(local_258,0x1ff);
      piVar3 = ___error();
      _strerror(*piVar3);
      pcVar1 = _strtok((char *)0x0,"/");
    } while (pcVar1 != (char *)0x0);
  }
  FUN_1008ee48e(local_478,0x104,"%s",local_5d8);
  puVar6 = &DAT_10145ce80;
  if (DAT_10145ce80 != (undefined8 *)0x0) {
    puVar6 = DAT_10145ce80;
  }
  FUN_1008ee48e(local_5d8,0x104,"%s/MBWarband/%s Characters/%s",local_368,puVar6,local_478);
  lVar7 = *(long *)(DAT_1018450c0 + 0x141a8);
  lVar5 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
  if (*(char *)(lVar7 + lVar5) == '\0') {
    lVar4 = FUN_1009094bc(&DAT_1014652a0,lVar7 + 0x1d0 + lVar5);
    lVar7 = lVar7 + 8 + lVar5;
    if (lVar4 != 0) {
      lVar7 = lVar4;
    }
  }
  else {
    lVar7 = lVar7 + 8 + lVar5;
  }
  lVar5 = lVar7 + 8;
  if (*(long *)(lVar7 + 8) != 0) {
    lVar5 = *(long *)(lVar7 + 8);
  }
  FUN_1008ee48e(param_1,0x200,"%s/%s.txt",local_5d8,lVar5);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

