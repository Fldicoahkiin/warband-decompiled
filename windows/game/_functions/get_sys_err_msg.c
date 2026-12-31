// __get_sys_err_msg  Windows 0x6279f9

/* Library Function - Single Match
    __get_sys_err_msg
   
   Library: Visual Studio 2008 Release */

char * __cdecl __get_sys_err_msg(int m)

{
  int *piVar1;
  int iVar2;
  
  if (-1 < m) {
    piVar1 = (int *)FUN_00637b0a();
    if (m < *piVar1) goto LAB_00627a16;
  }
  piVar1 = (int *)FUN_00637b0a();
  m = *piVar1;
LAB_00627a16:
  iVar2 = FUN_00637b10();
  return *(char **)(iVar2 + m * 4);
}

