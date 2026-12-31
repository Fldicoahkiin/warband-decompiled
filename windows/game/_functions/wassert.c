// __wassert  Windows 0x62647e

/* Library Function - Single Match
    __wassert
   
   Library: Visual Studio 2008 Release */

void __cdecl __wassert(wchar_t *_Message,wchar_t *_File,uint _Line)

{
  code *pcVar1;
  int iVar2;
  errno_t eVar3;
  DWORD DVar4;
  uint uVar5;
  HANDLE hFile;
  BOOL BVar6;
  wchar_t wVar7;
  size_t sVar8;
  wchar_t *unaff_EDI;
  wchar_t awStackY_6ae [21];
  undefined4 uStackY_684;
  wchar_t *pwVar9;
  char *_Buf;
  uint *lpNumberOfCharsWritten;
  int iVar10;
  LPVOID lpReserved;
  uint local_65c;
  wchar_t *local_658;
  uint local_654;
  wchar_t *local_650;
  WCHAR local_64c [260];
  undefined2 local_444;
  wchar_t local_440 [540];
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_440 + 0x21e);
  local_658 = _Message;
  local_650 = _File;
  iVar2 = __set_error_mode(3);
  if ((iVar2 == 1) || ((iVar2 = __set_error_mode(3), iVar2 == 0 && (DAT_00863190 == 1)))) {
    hFile = GetStdHandle(0xfffffff4);
    if ((hFile != (HANDLE)0xffffffff) && (hFile != (HANDLE)0x0)) {
      uStackY_684 = 0x626b2a;
      iVar2 = _swprintf(local_440,(wchar_t *)0x21c);
      if ((-1 < iVar2) && (DVar4 = GetFileType(hFile), DVar4 == 2)) {
        lpReserved = (LPVOID)0x0;
        lpNumberOfCharsWritten = &local_65c;
        DVar4 = FUN_00634275();
        BVar6 = WriteConsoleW(hFile,local_440,DVar4,lpNumberOfCharsWritten,lpReserved);
        if (BVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          _abort();
        }
      }
    }
    iVar2 = FUN_0062893e();
    if ((*(uint *)(iVar2 + 0x4c) & 0x10c) == 0) {
      sVar8 = 0;
      iVar10 = 4;
      _Buf = (char *)0x0;
      iVar2 = FUN_0062893e();
      _setvbuf((FILE *)(iVar2 + 0x40),_Buf,iVar10,sVar8);
    }
    pwVar9 = u_Assertion_failed___s__file__s__l_00862c10;
    iVar2 = FUN_0062893e();
    _fwprintf((FILE *)(iVar2 + 0x40),pwVar9);
    iVar2 = FUN_0062893e();
    uStackY_684 = 0x626bb9;
    _fflush((FILE *)(iVar2 + 0x40));
  }
  else {
    eVar3 = _wcscpy_s(local_440,0x21c,L"Assertion failed!");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c68);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,L"Program: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    local_444 = 0;
    DVar4 = GetModuleFileNameW((HMODULE)0x0,local_64c,0x104);
    if ((DVar4 == 0) && (eVar3 = _wcscpy_s(local_64c,0x105,L"<program name unknown>"), eVar3 != 0))
    {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    pwVar9 = local_64c;
    iVar2 = FUN_00634275();
    if (0x3c < iVar2 + 0xbU) {
      iVar2 = FUN_00634275();
      pwVar9 = awStackY_6ae + iVar2;
      eVar3 = _wcsncpy_s(pwVar9,0x105 - ((int)pwVar9 - (int)local_64c >> 1),
                         (wchar_t *)PTR_DAT_00862c60,3);
      if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    eVar3 = _wcscat_s(local_440,0x21c,pwVar9);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c64);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,L"File: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar2 = FUN_00634275();
    pwVar9 = local_650;
    if (0x3c < iVar2 + 8U) {
      uVar5 = FUN_00634275();
      wVar7 = local_650[uVar5 - 1];
      local_654 = 1;
      if (wVar7 != L'\\') {
        pwVar9 = local_650 + (uVar5 - 1);
        do {
          if ((wVar7 == L'/') || (uVar5 <= local_654)) break;
          local_654 = local_654 + 1;
          pwVar9 = pwVar9 + -1;
          wVar7 = *pwVar9;
        } while (wVar7 != L'\\');
      }
      local_65c = uVar5 - local_654;
      if ((local_65c < 0x24) || (0x10 < local_654)) {
        if (local_65c < 0x23) {
          local_654 = local_654 >> 1;
          eVar3 = _wcsncat_s(local_440,0x21c,local_650,0x31 - local_654);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c60);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          pwVar9 = local_650 + (uVar5 - local_654);
        }
        else {
          eVar3 = _wcsncat_s(local_440,0x21c,local_650,0x20);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c60);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = _wcsncat_s(local_440,0x21c,local_650 + local_65c,7);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c60);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          pwVar9 = local_650 + (uVar5 - 7);
        }
      }
      else {
        eVar3 = _wcsncat_s(local_440,0x21c,local_650,0x31 - local_654);
        if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c60);
        if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        pwVar9 = local_650 + local_65c;
      }
    }
    eVar3 = _wcscat_s(local_440,0x21c,pwVar9);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c64);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,L"Line: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar10 = 10;
    iVar2 = FUN_00634275();
    sVar8 = 0x21c - iVar2;
    iVar2 = FUN_00634275();
    eVar3 = __itow_s(_Line,local_440 + iVar2,sVar8,iVar10);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c68);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,L"Expression: ");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar2 = FUN_00634275();
    iVar10 = FUN_00634275();
    if (0x21c < (uint)(iVar2 + 0xb0 + iVar10)) {
      iVar2 = FUN_00634275();
      eVar3 = _wcsncat_s(local_440,0x21c,local_658,0x169 - iVar2);
      if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    eVar3 = _wcscat_s(local_440,0x21c,unaff_EDI);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c68);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,
                      L"For information on how your program can cause an assertion\nfailure, see the Visual C++ documentation on asserts"
                     );
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,(wchar_t *)PTR_DAT_00862c68);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar3 = _wcscat_s(local_440,0x21c,
                      L"(Press Retry to debug the application - JIT must be enabled)");
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar2 = ___crtMessageBoxW(local_440,L"Microsoft Visual C++ Runtime Library",0x12012);
    if (iVar2 == 3) {
      _raise(0x16);
      iVar2 = __exit();
    }
    if (iVar2 == 4) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (iVar2 == 5) {
      __security_check_cookie(local_8 ^ (uint)(local_440 + 0x21e));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

