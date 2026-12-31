// Basic_game::open_personal_common_file(char*, char*)  macOS 0x100ab4656

undefined8 FUN_100ab4656(undefined8 param_1,undefined8 param_2)

{
  size_t sVar1;
  char *pcVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 local_3b8 [80];
  char local_368 [8];
  char acStack_360 [264];
  char local_258 [272];
  char local_148 [272];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  _FSFindFolder(0xffff8005,0x61737570,1,local_3b8);
  _FSRefMakePath(local_3b8,local_368,0x104);
  sVar1 = _strlen(local_368);
  builtin_strncpy(local_368 + sVar1,"/MBWarba",8);
  acStack_360[sVar1 + 2] = '\0';
  (local_368 + sVar1 + 8)[0] = 'n';
  (local_368 + sVar1 + 8)[1] = 'd';
  _strcpy(local_148,local_368);
  ___bzero(local_258,0x104);
  pcVar2 = _strtok(local_148,"/");
  if (pcVar2 != (char *)0x0) {
    do {
      sVar1 = _strlen(local_258);
      (local_258 + sVar1)[0] = '/';
      (local_258 + sVar1)[1] = '\0';
      _strcat(local_258,pcVar2);
      _mkdir(local_258,0x1ff);
      piVar3 = ___error();
      _strerror(*piVar3);
      pcVar2 = _strtok((char *)0x0,"/");
    } while (pcVar2 != (char *)0x0);
  }
  FUN_1008ee48e(local_148,0x104,"%s/%s",local_368,param_1);
  uVar4 = FUN_100923954(local_148,param_2);
  piVar3 = ___error();
  _strerror(*piVar3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

