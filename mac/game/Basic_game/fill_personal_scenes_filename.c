// Basic_game::fill_personal_scenes_filename(char*, int const&)  macOS 0x100ab4c50

void FUN_100ab4c50(undefined8 param_1,int *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int *piVar3;
  undefined1 local_4c8 [80];
  char local_478 [272];
  undefined1 local_368 [272];
  char local_258 [272];
  char local_148 [272];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  _FSFindFolder(0xffff8005,0x61737570,1,local_4c8);
  _FSRefMakePath(local_4c8,local_368,0x104);
  FUN_1008ee48e(local_478,0x104,"%s/MBWarband/SceneObj",local_368);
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
  FUN_1008ee48e(local_478,0x104,"%s",param_1);
  FUN_1008ee48e(param_1,(long)*param_2,"%s/MBWarband/SceneObj/%s",local_368,local_478);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

