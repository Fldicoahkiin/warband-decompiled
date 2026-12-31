// Basic_game::_open_local_application_file(char*, char*)  macOS 0x100ab47da

undefined8 FUN_100ab47da(undefined8 param_1)

{
  size_t sVar1;
  char *pcVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 local_3a8 [80];
  char local_358 [8];
  char acStack_350 [264];
  char local_248 [272];
  char local_138 [264];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  _FSFindFolder(0xffff8005,0x61737570,1,local_3a8);
  _FSRefMakePath(local_3a8,local_358,0x104);
  sVar1 = _strlen(local_358);
  builtin_strncpy(local_358 + sVar1,"/MBWarba",8);
  acStack_350[sVar1 + 2] = '\0';
  (local_358 + sVar1 + 8)[0] = 'n';
  (local_358 + sVar1 + 8)[1] = 'd';
  _strcpy(local_138,local_358);
  ___bzero(local_248,0x104);
  pcVar2 = _strtok(local_138,"/");
  if (pcVar2 != (char *)0x0) {
    do {
      sVar1 = _strlen(local_248);
      (local_248 + sVar1)[0] = '/';
      (local_248 + sVar1)[1] = '\0';
      _strcat(local_248,pcVar2);
      _mkdir(local_248,0x1ff);
      piVar3 = ___error();
      _strerror(*piVar3);
      pcVar2 = _strtok((char *)0x0,"/");
    } while (pcVar2 != (char *)0x0);
  }
  FUN_1008ee48e(local_138,0x104,"%s/%s",local_358,param_1);
  uVar4 = FUN_100923954(local_138,"r");
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

