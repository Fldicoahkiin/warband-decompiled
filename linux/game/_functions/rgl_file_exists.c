// rgl_file_exists(char const*, bool)  Linux 0xf05e20

/* rgl_file_exists(char const*, bool) */

ulong rgl_file_exists(char *param_1,bool param_2)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  ulong uVar3;
  undefined8 extraout_RDX;
  long in_FS_OFFSET;
  stat sStack_a8;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2) {
    iVar1 = __xstat(1,param_1,&sStack_a8);
    uVar3 = 1;
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      uVar3 = CONCAT71((int7)((ulong)extraout_RDX >> 8),*piVar2 != 2);
    }
  }
  else {
    __stream = (FILE *)fcaseopen(param_1,"r");
    uVar3 = 0;
    if (__stream != (FILE *)0x0) {
      fclose(__stream);
      uVar3 = 1;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 0xffffffff;
}

