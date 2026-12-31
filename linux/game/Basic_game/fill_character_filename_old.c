// Basic_game::fill_character_filename_old(char*, int const&)  Linux 0x10da990

/* Basic_game::fill_character_filename_old(char*, int const&) */

void Basic_game::fill_character_filename_old(char *param_1,int *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  long in_FS_OFFSET;
  byte bVar6;
  undefined1 auStack_468 [272];
  char acStack_358 [272];
  char acStack_248 [272];
  char acStack_138 [8];
  undefined8 auStack_130 [32];
  long lStack_30;
  
  bVar6 = 0;
  lStack_30 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar1 = getenv("HOME");
  __strcpy_chk(auStack_468,pcVar1,0x104);
  uVar2 = rglString::char_p((rglString *)param_1);
  rgl_snprintf(acStack_358,0x104,"%s/.mbwarband/%s Characters",auStack_468,uVar2);
  __strcpy_chk(acStack_248,acStack_358,0x104);
  acStack_138[0] = '\0';
  acStack_138[1] = '\0';
  acStack_138[2] = '\0';
  acStack_138[3] = '\0';
  acStack_138[4] = '\0';
  acStack_138[5] = '\0';
  acStack_138[6] = '\0';
  acStack_138[7] = '\0';
  puVar5 = auStack_130;
  for (lVar4 = 0x1f; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + (ulong)bVar6 * -2 + 1;
  }
  *(undefined4 *)puVar5 = 0;
  pcVar1 = strtok(acStack_248,"/");
  if (pcVar1 != (char *)0x0) {
    piVar3 = __errno_location();
    do {
      __strcat_chk(acStack_138,"/",0x104);
      __strcat_chk(acStack_138,pcVar1,0x104);
      mkdir(acStack_138,0x1ff);
      strerror(*piVar3);
      pcVar1 = strtok((char *)0x0,"/");
    } while (pcVar1 != (char *)0x0);
  }
  rgl_snprintf(acStack_358,0x104,"%s",param_2);
  uVar2 = rglString::char_p((rglString *)param_1);
  rgl_snprintf((char *)param_2,0x104,"%s/.mbwarband/%s Characters/%s",auStack_468,uVar2,acStack_358)
  ;
  if (lStack_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

