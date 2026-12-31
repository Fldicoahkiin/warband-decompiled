// __tzset_nolock  Windows 0x640f1f

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __tzset_nolock
   
   Library: Visual Studio 2008 Release */

void __tzset_nolock(void)

{
  char cVar1;
  char cVar2;
  errno_t eVar3;
  UINT CodePage;
  char *_Str1;
  int iVar4;
  size_t sVar5;
  DWORD DVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  int local_34;
  int local_30;
  long local_2c;
  int local_28;
  int *local_24;
  long local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0085b478;
  uStack_c = 0x640f2b;
  local_30 = 0;
  local_20[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_24 = (int *)0x0;
  __lock(7);
  local_8 = (undefined *)0x0;
  local_24 = (int *)FUN_00641781();
  eVar3 = __get_timezone(local_20);
  if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar3 = __get_daylight(&local_28);
  if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar3 = __get_dstbias(&local_2c);
  if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  CodePage = ____lc_codepage_func();
  DAT_02dacaa4 = 0;
  DAT_008643dc = 0xffffffff;
  DAT_008643d0 = 0xffffffff;
  _Str1 = __getenv_helper_nolock("TZ");
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_02dacaa8 != (char *)0x0) {
      _free(DAT_02dacaa8);
      DAT_02dacaa8 = (char *)0x0;
    }
    DVar6 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_02dac9f8);
    if (DVar6 != 0xffffffff) {
      DAT_02dacaa4 = 1;
      local_20[0] = DAT_02dac9f8 * 0x3c;
      if (DAT_02daca3e != 0) {
        local_20[0] = local_20[0] + DAT_02daca4c * 0x3c;
      }
      if ((DAT_02daca92 == 0) || (DAT_02dacaa0 == 0)) {
        local_28 = 0;
        local_2c = 0;
      }
      else {
        local_28 = 1;
        local_2c = (DAT_02dacaa0 - DAT_02daca4c) * 0x3c;
      }
      iVar4 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_02dac9fc,-1,(LPSTR)*local_24,0x3f,
                                  (LPCSTR)0x0,&local_34);
      if ((iVar4 == 0) || (local_34 != 0)) {
        *(undefined1 *)*local_24 = 0;
      }
      else {
        *(undefined1 *)(*local_24 + 0x3f) = 0;
      }
      iVar4 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_02daca50,-1,(LPSTR)local_24[1],0x3f,
                                  (LPCSTR)0x0,&local_34);
      if ((iVar4 == 0) || (local_34 != 0)) {
        *(undefined1 *)local_24[1] = 0;
      }
      else {
        *(undefined1 *)(local_24[1] + 0x3f) = 0;
      }
    }
  }
  else {
    if (DAT_02dacaa8 != (char *)0x0) {
      iVar4 = _strcmp(_Str1,DAT_02dacaa8);
      if (iVar4 == 0) goto LAB_0064113b;
      if (DAT_02dacaa8 != (char *)0x0) {
        _free(DAT_02dacaa8);
      }
    }
    sVar5 = _strlen(_Str1);
    DAT_02dacaa8 = __malloc_crt(sVar5 + 1);
    if (DAT_02dacaa8 != (char *)0x0) {
      pcVar9 = _Str1;
      sVar5 = _strlen(_Str1);
      eVar3 = _strcpy_s(DAT_02dacaa8,sVar5 + 1,pcVar9);
      if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_00641142;
    }
  }
LAB_0064113b:
  local_30 = 1;
LAB_00641142:
  FID_conflict___set_dstbias(local_20[0]);
  FID_conflict___set_dstbias(local_28);
  FID_conflict___set_dstbias(local_2c);
  local_8 = (undefined *)0xfffffffe;
  FUN_006411cb();
  piVar8 = local_24;
  if (local_30 == 0) {
    eVar3 = _strncpy_s((char *)*local_24,0x40,_Str1,3);
    if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    pcVar9 = _Str1 + 3;
    cVar1 = *pcVar9;
    if (cVar1 == '-') {
      pcVar9 = _Str1 + 4;
    }
    lVar7 = _atol(pcVar9);
    local_20[0] = lVar7 * 0xe10;
    for (; (cVar2 = *pcVar9, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); pcVar9 = pcVar9 + 1)
    {
    }
    if (*pcVar9 == ':') {
      pcVar9 = pcVar9 + 1;
      lVar7 = _atol(pcVar9);
      local_20[0] = local_20[0] + lVar7 * 0x3c;
      for (; ('/' < *pcVar9 && (*pcVar9 < ':')); pcVar9 = pcVar9 + 1) {
      }
      if (*pcVar9 == ':') {
        pcVar9 = pcVar9 + 1;
        lVar7 = _atol(pcVar9);
        local_20[0] = local_20[0] + lVar7;
        for (; ('/' < *pcVar9 && (*pcVar9 < ':')); pcVar9 = pcVar9 + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      local_20[0] = -local_20[0];
    }
    local_28 = (int)*pcVar9;
    if (local_28 == 0) {
      *(undefined1 *)piVar8[1] = 0;
    }
    else {
      eVar3 = _strncpy_s((char *)piVar8[1],0x40,pcVar9,3);
      if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    lVar7 = local_20[0];
    piVar8 = (int *)FUN_0064177b();
    iVar4 = local_28;
    *piVar8 = lVar7;
    piVar8 = (int *)FUN_0064176f();
    *piVar8 = iVar4;
  }
  return;
}

