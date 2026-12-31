// Basic_game::fill_personal_savegames_filename(char*, int const&)  macOS 0x100ab4ac4

void FUN_100ab4ac4(undefined8 param_1)

{
  size_t sVar1;
  char *pcVar2;
  int *piVar3;
  undefined1 local_3a8 [80];
  char local_358 [8];
  undefined1 auStack_350 [264];
  char local_248 [272];
  char local_138 [264];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  _FSFindFolder(0xffff8005,0x61737570,1,local_3a8);
  _FSRefMakePath(local_3a8,local_358,0x104);
  sVar1 = _strlen(local_358);
  *(undefined8 *)(auStack_350 + sVar1 + 5) = 0x73656d61676576;
  *(undefined8 *)(auStack_350 + sVar1) = 0x67657661532f646e;
  builtin_strncpy(local_358 + sVar1,"/MBWarba",8);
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
  FUN_1008ee48e(local_138,0x104,"%s",param_1);
  FUN_1008ee48e(param_1,0x104,"%s/%s",local_358,local_138);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

