// __endthread  Windows 0x62992c

/* Library Function - Single Match
    __endthread
   
   Library: Visual Studio 2008 Release */

void __cdecl __endthread(void)

{
  BOOL BVar1;
  _ptiddata _Ptd;
  
  BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR_FUN_00821f3c);
  if (BVar1 != 0) {
    FUN_0063936d();
  }
  _Ptd = __getptd_noexit();
  if (_Ptd != (_ptiddata)0x0) {
    if ((HANDLE)_Ptd->_thandle != (HANDLE)0xffffffff) {
      CloseHandle((HANDLE)_Ptd->_thandle);
    }
    __freeptd(_Ptd);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}

