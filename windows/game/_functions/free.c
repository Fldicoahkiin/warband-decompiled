// _free  Windows 0x62845f

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl _free(void *_Memory)

{
  BOOL in_EAX;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  DWORD DVar4;
  
  if (_Memory != (void *)0x0) {
    if (DAT_02db22ec == 3) {
      __lock(4);
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1,_Memory);
      }
      uVar2 = FUN_006284b5();
      if (iVar1 != 0) {
        return uVar2;
      }
    }
    in_EAX = HeapFree(DAT_02dac4c0,0,_Memory);
    if (in_EAX == 0) {
      piVar3 = __errno();
      DVar4 = GetLastError();
      in_EAX = __get_errno_from_oserr(DVar4);
      *piVar3 = in_EAX;
    }
  }
  return in_EAX;
}

