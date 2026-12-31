// Basic_game::fill_personal_savegames_filename(char*, int const&)  Linux 0x10da340

/* Basic_game::fill_personal_savegames_filename(char*, int const&) */

void Basic_game::fill_personal_savegames_filename(char *param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  long in_FS_OFFSET;
  byte bVar5;
  char acStack_458 [272];
  char local_348 [272];
  char local_238 [272];
  char local_128 [8];
  undefined8 local_120 [32];
  long local_20;
  
  bVar5 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar1 = getenv("HOME");
  __strcpy_chk(acStack_458,pcVar1,0x104);
  rgl_snprintf(local_348,0x104,"%s/%s",acStack_458,".mbwarband/Savegames");
  __strcpy_chk(local_238,acStack_458,0x104);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  local_128[4] = '\0';
  local_128[5] = '\0';
  local_128[6] = '\0';
  local_128[7] = '\0';
  puVar4 = local_120;
  for (lVar3 = 0x1f; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
  }
  *(undefined4 *)puVar4 = 0;
  pcVar1 = strtok(local_238,"/");
  if (pcVar1 != (char *)0x0) {
    piVar2 = __errno_location();
    do {
      __strcat_chk(local_128,"/",0x104);
      __strcat_chk(local_128,pcVar1,0x104);
      mkdir(local_128,0x1ff);
      strerror(*piVar2);
      pcVar1 = strtok((char *)0x0,"/");
    } while (pcVar1 != (char *)0x0);
  }
  rgl_snprintf(local_348,0x104,"%s",param_2);
  rgl_snprintf((char *)param_2,0x104,"%s/%s/%s",acStack_458,".mbwarband/Savegames",local_348);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

