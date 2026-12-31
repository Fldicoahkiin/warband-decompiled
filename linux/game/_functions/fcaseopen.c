// fcaseopen(char const*, char const*)  Linux 0xebc740

/* fcaseopen(char const*, char const*) */

FILE * fcaseopen(char *param_1,char *param_2)

{
  int iVar1;
  FILE *pFVar2;
  long in_FS_OFFSET;
  char acStack_828 [2056];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pFVar2 = fopen(param_1,param_2);
  if ((pFVar2 == (FILE *)0x0) && (param_1 != (char *)0x0)) {
    iVar1 = casepath(param_1,acStack_828);
    if (iVar1 != 0) {
      pFVar2 = fopen(acStack_828,param_2);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pFVar2;
}

