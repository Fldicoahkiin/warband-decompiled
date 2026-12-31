// __getstream  Windows 0x630fee

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __getstream(void)

{
  int *piVar1;
  uint uVar2;
  FILE *_File;
  int iVar3;
  void *pvVar4;
  int iVar5;
  FILE *pFVar6;
  
  pFVar6 = (FILE *)0x0;
  __lock(1);
  iVar5 = 0;
  do {
    if (DAT_02db3420 <= iVar5) {
LAB_006310ec:
      if (pFVar6 != (FILE *)0x0) {
        pFVar6->_flag = pFVar6->_flag & 0x8000;
        pFVar6->_cnt = 0;
        pFVar6->_base = (char *)0x0;
        pFVar6->_ptr = (char *)0x0;
        pFVar6->_tmpfname = (char *)0x0;
        pFVar6->_file = -1;
      }
      FUN_0063111d();
      return pFVar6;
    }
    piVar1 = (int *)(DAT_02db2408 + iVar5 * 4);
    if (*piVar1 == 0) {
      iVar5 = iVar5 * 4;
      pvVar4 = __malloc_crt(0x38);
      *(void **)(iVar5 + DAT_02db2408) = pvVar4;
      if (*(int *)(DAT_02db2408 + iVar5) != 0) {
        iVar3 = ___crtInitCritSecAndSpinCount(*(int *)(DAT_02db2408 + iVar5) + 0x20,4000);
        if (iVar3 == 0) {
          _free(*(void **)(iVar5 + DAT_02db2408));
          *(undefined4 *)(iVar5 + DAT_02db2408) = 0;
        }
        else {
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(iVar5 + DAT_02db2408) + 0x20));
          pFVar6 = *(FILE **)(iVar5 + DAT_02db2408);
          pFVar6->_flag = 0;
        }
      }
      goto LAB_006310ec;
    }
    uVar2 = *(uint *)(*piVar1 + 0xc);
    if (((uVar2 & 0x83) == 0) && ((uVar2 & 0x8000) == 0)) {
      if (iVar5 - 3U < 0x11) {
        iVar3 = __mtinitlocknum(iVar5 + 0x10);
        if (iVar3 == 0) goto LAB_006310ec;
      }
      __lock_file2(iVar5,*(void **)(DAT_02db2408 + iVar5 * 4));
      _File = *(FILE **)(DAT_02db2408 + iVar5 * 4);
      if ((_File->_flag & 0x83) == 0) {
        pFVar6 = _File;
        goto LAB_006310ec;
      }
      __unlock_file2(iVar5,_File);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

