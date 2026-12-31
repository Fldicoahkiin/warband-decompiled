// casechdir(char const*)  Linux 0xebc7d0

/* casechdir(char const*) */

void casechdir(char *param_1)

{
  int iVar1;
  int *piVar2;
  long in_FS_OFFSET;
  char acStack_818 [2056];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 != (char *)0x0) {
    iVar1 = casepath(param_1,acStack_818);
    if (iVar1 != 0) {
      chdir(acStack_818);
      goto LAB_00ebc806;
    }
  }
  piVar2 = __errno_location();
  *piVar2 = 2;
LAB_00ebc806:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

