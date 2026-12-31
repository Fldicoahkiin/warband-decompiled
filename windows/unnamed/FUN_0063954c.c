// FUN_0063954c  Windows 0x63954c

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_0063954c(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  
  iStack_20 = 0;
  __lock(1);
  for (iVar3 = 3; iVar3 < DAT_02db3420; iVar3 = iVar3 + 1) {
    iVar2 = iVar3 * 4;
    if (*(int *)(DAT_02db2408 + iVar2) != 0) {
      _File = *(FILE **)(DAT_02db2408 + iVar2);
      if ((_File->_flag & 0x83) != 0) {
        iVar1 = _fclose(_File);
        if (iVar1 != -1) {
          iStack_20 = iStack_20 + 1;
        }
      }
      if (0x13 < iVar3) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(iVar2 + DAT_02db2408) + 0x20));
        _free(*(void **)(iVar2 + DAT_02db2408));
        *(undefined4 *)(iVar2 + DAT_02db2408) = 0;
      }
    }
  }
  FUN_006395e2();
  return iStack_20;
}

