// __msize  Windows 0x6380dd

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2008 Release */

size_t __cdecl __msize(void *_Memory)

{
  int *piVar1;
  int iVar2;
  SIZE_T SVar3;
  size_t local_20;
  
  if (_Memory == (void *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    return 0xffffffff;
  }
  if (DAT_02db22ec == 3) {
    __lock(4);
    iVar2 = ___sbh_find_block(_Memory);
    if (iVar2 != 0) {
      local_20 = *(int *)((int)_Memory + -4) - 9;
    }
    FUN_00638177();
    if (iVar2 != 0) {
      return local_20;
    }
  }
  SVar3 = HeapSize(DAT_02dac4c0,0,_Memory);
  return SVar3;
}

