// Basic_game::open_personal_common_file(char*, char*)  Linux 0x10d9d40

/* Basic_game::open_personal_common_file(char*, char*) */

undefined8 __thiscall
Basic_game::open_personal_common_file(Basic_game *this,char *param_1,char *param_2)

{
  char *pcVar1;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long in_FS_OFFSET;
  byte bVar6;
  char acStack_468 [272];
  char local_358 [272];
  char local_248 [272];
  char local_138 [8];
  undefined8 local_130 [32];
  long local_30;
  
  bVar6 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar1 = getenv("HOME");
  __strcpy_chk(acStack_468,pcVar1,0x104);
  rgl_snprintf(local_358,0x104,"%s/%s",acStack_468,".mbwarband");
  __strcpy_chk(local_248,acStack_468,0x104);
  local_138[0] = '\0';
  local_138[1] = '\0';
  local_138[2] = '\0';
  local_138[3] = '\0';
  local_138[4] = '\0';
  local_138[5] = '\0';
  local_138[6] = '\0';
  local_138[7] = '\0';
  puVar5 = local_130;
  for (lVar4 = 0x1f; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + (ulong)bVar6 * -2 + 1;
  }
  *(undefined4 *)puVar5 = 0;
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
  piVar2 = __errno_location();
  rgl_snprintf(local_358,0x104,"%s/%s/%s",acStack_468,".mbwarband",param_1);
  uVar3 = fcaseopen(local_358,param_2);
  strerror(*piVar2);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

