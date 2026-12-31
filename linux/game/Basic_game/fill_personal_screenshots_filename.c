// Basic_game::fill_personal_screenshots_filename(char*, int const&)  Linux 0x10da650

/* Basic_game::fill_personal_screenshots_filename(char*, int const&) */

void Basic_game::fill_personal_screenshots_filename(char *param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  long in_FS_OFFSET;
  byte bVar5;
  char acStack_468 [272];
  char local_358 [272];
  char local_248 [272];
  char local_138 [8];
  undefined8 local_130 [32];
  long local_30;
  
  bVar5 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar1 = getenv("HOME");
  __strcpy_chk(acStack_468,pcVar1,0x104);
  pcVar1 = (char *)rglString::char_p((rglString *)param_1);
  rgl_snprintf(local_358,0x104,"%s/.mbwarband/%s/Screenshots",acStack_468,pcVar1);
  __strcpy_chk(local_248,local_358,0x104);
  local_138[0] = '\0';
  local_138[1] = '\0';
  local_138[2] = '\0';
  local_138[3] = '\0';
  local_138[4] = '\0';
  local_138[5] = '\0';
  local_138[6] = '\0';
  local_138[7] = '\0';
  puVar4 = local_130;
  for (lVar3 = 0x1f; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
  }
  *(undefined4 *)puVar4 = 0;
  pcVar1 = strtok(local_248,"/");
  if (pcVar1 != (char *)0x0) {
    piVar2 = __errno_location();
    do {
      __strcat_chk(local_138,"/",0x104);
      __strcat_chk(local_138,pcVar1,0x104);
      mkdir(local_138,0x1ff);
      strerror(*piVar2);
      pcVar1 = strtok((char *)0x0,"/");
    } while (pcVar1 != (char *)0x0);
  }
  rgl_snprintf(local_358,0x104,"%s",param_2);
  pcVar1 = (char *)rglString::char_p((rglString *)param_1);
  rgl_snprintf((char *)param_2,0x104,"%s/.mbwarband/%s/Screenshots/%s",acStack_468,pcVar1,local_358)
  ;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

