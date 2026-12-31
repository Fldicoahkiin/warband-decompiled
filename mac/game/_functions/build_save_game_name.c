// build_save_game_name(char*, int, char const*)  macOS 0x10093bf01

void FUN_10093bf01(char *param_1,int param_2,undefined8 param_3)

{
  char *pcVar1;
  size_t sVar2;
  int *piVar3;
  undefined1 local_368 [272];
  char local_258 [272];
  char local_148 [272];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008ee48e(local_368,0x104,"");
  FUN_100ab4ac4(local_368);
  FUN_1008ee48e(param_1,0x200,"%s%s",local_368,param_3);
  _strcpy(local_148,param_1);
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
  FUN_1008ee48e(param_1,0x200,"%s%s/sg%d%d.sav",local_368,param_3,param_2 / 10,param_2 % 10);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

