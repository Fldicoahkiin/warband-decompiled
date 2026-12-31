// __crtLCMapStringA_stat  Windows 0x63703d

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
   const *,int,char *,int,int,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  uint cchWideChar;
  undefined4 *puVar6;
  int *in_ECX;
  char *pcVar7;
  LPWSTR lpDestStr;
  LPSTR pCVar8;
  undefined1 uStack00000000;
  WCHAR WStack_16;
  void *local_14;
  LPWSTR local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (int)register0x00000010 - 4U;
  if (DAT_02dac368 == 0) {
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_02dac368 = 2;
      }
    }
    else {
      DAT_02dac368 = 1;
    }
  }
  if (0 < (int)param_4) {
    pcVar5 = (char *)param_3;
    pcVar7 = param_4;
    do {
      pcVar7 = pcVar7 + -1;
      if (*pcVar5 == '\0') goto LAB_006370ae;
      pcVar5 = pcVar5 + 1;
    } while (pcVar7 != (char *)0x0);
    pcVar7 = (char *)0xffffffff;
LAB_006370ae:
    pcVar5 = param_4 + -(int)pcVar7;
    bVar2 = (int)(pcVar5 + -1) < (int)param_4;
    param_4 = pcVar5 + -1;
    if (bVar2) {
      param_4 = pcVar5;
    }
  }
  if ((DAT_02dac368 == 2) || (DAT_02dac368 == 0)) {
    local_10 = (LPWSTR)0x0;
    local_14 = (void *)0x0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_7 == 0) {
      param_7 = *(int *)(*in_ECX + 4);
    }
    iVar3 = ___ansicp(param_1);
    if (iVar3 == -1) goto LAB_006373d0;
    if (iVar3 == param_7) {
      LCMapStringA((LCID)param_1,param_2,(LPCSTR)param_3,(int)param_4,(LPSTR)param_5,(int)param_6);
    }
    else {
      local_10 = (LPWSTR)___convertcp(param_7,iVar3,param_3,&param_4,0,0);
      if (local_10 == (LPWSTR)0x0) goto LAB_006373d0;
      local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,(LPSTR)0x0,0);
      if (local_c != 0) {
        if (((int)local_c < 1) || (0xffffffe0 < local_c)) {
          pCVar8 = (LPSTR)0x0;
        }
        else if (local_c + 8 < 0x401) {
          if (&uStack00000000 == (undefined1 *)0x24) goto LAB_006373ad;
          pCVar8 = (LPSTR)((int)register0x00000010 + -0x1c);
        }
        else {
          pCVar8 = _malloc(local_c + 8);
          if (pCVar8 != (LPSTR)0x0) {
            pCVar8[0] = -0x23;
            pCVar8[1] = -0x23;
            pCVar8[2] = '\0';
            pCVar8[3] = '\0';
            pCVar8 = pCVar8 + 8;
          }
        }
        if (pCVar8 != (LPSTR)0x0) {
          _memset(pCVar8,0,local_c);
          local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,pCVar8,local_c)
          ;
          if (local_c != 0) {
            local_14 = (void *)___convertcp(iVar3,param_7,pCVar8,&local_c,param_5,param_6);
          }
          __freea(pCVar8);
        }
      }
    }
LAB_006373ad:
    if (local_10 != (LPWSTR)0x0) {
      _free(local_10);
    }
    if ((local_14 != (void *)0x0) && ((void *)param_5 != local_14)) {
      _free(local_14);
    }
    goto LAB_006373d0;
  }
  if (DAT_02dac368 != 1) goto LAB_006373d0;
  local_c = 0;
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar(param_7,(uint)(param_8 != 0) * 8 + 1,(LPCSTR)param_3,
                                    (int)param_4,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_006373d0;
  if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
    local_10 = (LPWSTR)0x0;
  }
  else {
    uVar1 = cchWideChar * 2 + 8;
    if (uVar1 < 0x401) {
      local_10 = (LPWSTR)((int)register0x00000010 + -0x24);
      puVar6 = (undefined4 *)((int)register0x00000010 + -0x24);
      if (&uStack00000000 != (undefined1 *)0x24) goto LAB_00637156;
    }
    else {
      puVar6 = _malloc(uVar1);
      local_10 = (LPWSTR)0x0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0xdddd;
LAB_00637156:
        local_10 = (LPWSTR)(puVar6 + 2);
      }
    }
  }
  if (local_10 == (LPWSTR)0x0) goto LAB_006373d0;
  iVar3 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)param_4,local_10,cchWideChar);
  if ((iVar3 != 0) &&
     (local_c = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)0x0,0), local_c != 0
     )) {
    if ((param_2 & 0x400) == 0) {
      if (((int)local_c < 1) || (0xffffffe0 / local_c < 2)) {
        lpDestStr = (LPWSTR)0x0;
      }
      else {
        uVar1 = local_c * 2 + 8;
        if (uVar1 < 0x401) {
          if (&uStack00000000 == (undefined1 *)0x24) goto LAB_00637266;
          lpDestStr = (LPWSTR)((int)register0x00000010 + -0x1c);
        }
        else {
          lpDestStr = _malloc(uVar1);
          if (lpDestStr != (LPWSTR)0x0) {
            lpDestStr[0] = L'\xdddd';
            lpDestStr[1] = L'\0';
            lpDestStr = lpDestStr + 4;
          }
        }
      }
      if (lpDestStr != (LPWSTR)0x0) {
        iVar3 = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,lpDestStr,local_c);
        if (iVar3 != 0) {
          if (param_6 == (char *)0x0) {
            pCVar8 = (LPSTR)0x0;
            pcVar5 = (char *)0x0;
          }
          else {
            pCVar8 = (LPSTR)param_5;
            pcVar5 = param_6;
          }
          local_c = WideCharToMultiByte(param_7,0,lpDestStr,local_c,pCVar8,(int)pcVar5,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
        }
        __freea(lpDestStr);
      }
    }
    else if ((param_6 != (char *)0x0) && ((int)local_c <= (int)param_6)) {
      LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)param_5,(int)param_6);
    }
  }
LAB_00637266:
  __freea(local_10);
LAB_006373d0:
  iVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar3;
}

