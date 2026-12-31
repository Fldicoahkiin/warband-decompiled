// __stat64i32  Windows 0x627625

/* Library Function - Single Match
    __stat64i32
   
   Library: Visual Studio 2008 Release */

undefined4 __stat64i32(uchar *param_1,int *param_2)

{
  undefined2 uVar1;
  ulong *puVar2;
  int *piVar3;
  uchar *puVar4;
  uint uVar5;
  int iVar6;
  char *_Str;
  size_t sVar7;
  int iVar8;
  UINT UVar9;
  BOOL BVar10;
  DWORD DVar11;
  undefined4 uVar12;
  __time64_t _Var13;
  _FILETIME local_268;
  _SYSTEMTIME local_260;
  void *local_250;
  _WIN32_FIND_DATAA local_24c;
  undefined1 local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_10c + 0x108);
  local_268.dwHighDateTime = (DWORD)param_1;
  if ((param_1 == (uchar *)0x0) || (param_2 == (int *)0x0)) {
    puVar2 = ___doserrno();
    *puVar2 = 0;
    piVar3 = __errno();
    *piVar3 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    goto LAB_006279ea;
  }
  puVar4 = __mbspbrk(param_1,"?*");
  if (puVar4 != (uchar *)0x0) goto LAB_00627688;
  if (param_1[1] == ':') {
    if ((*param_1 != '\0') && (param_1[2] == '\0')) goto LAB_00627688;
    uVar5 = __mbctolower((int)(char)*param_1);
    iVar6 = uVar5 - 0x60;
  }
  else {
    iVar6 = __getdrive();
  }
  local_250 = FindFirstFileA((LPCSTR)param_1,&local_24c);
  if (local_250 == (HANDLE)0xffffffff) {
    local_250 = (void *)0x0;
    puVar4 = __mbspbrk(param_1,"./\\");
    if (puVar4 != (uchar *)0x0) {
      _Str = (char *)__fullpath_helper(local_10c,param_1,0x104,&local_250);
      if ((_Str != (char *)0x0) &&
         (((sVar7 = _strlen(_Str), sVar7 == 3 || (iVar8 = _IsRootUNCName(), iVar8 != 0)) &&
          (UVar9 = GetDriveTypeA(_Str), 1 < UVar9)))) {
        if (local_250 != (void *)0x0) {
          _free(local_250);
        }
        local_24c.dwFileAttributes = 0x10;
        local_24c.nFileSizeHigh = 0;
        local_24c.nFileSizeLow = 0;
        local_24c.cFileName[0] = '\0';
        _Var13 = ___loctotime64_t(0x7bc,1,1,0,0,0,-1);
        *(__time64_t *)(param_2 + 8) = _Var13;
        *(__time64_t *)(param_2 + 6) = _Var13;
        *(__time64_t *)(param_2 + 10) = _Var13;
        param_1 = (uchar *)local_268.dwHighDateTime;
        goto LAB_0062798e;
      }
      if (local_250 != (void *)0x0) {
        _free(local_250);
      }
    }
LAB_00627688:
    piVar3 = __errno();
    *piVar3 = 2;
    puVar2 = ___doserrno();
    *puVar2 = 2;
  }
  else {
    if ((local_24c.ftLastWriteTime.dwLowDateTime != 0) ||
       (local_24c.ftLastWriteTime.dwHighDateTime != 0)) {
      BVar10 = FileTimeToLocalFileTime(&local_24c.ftLastWriteTime,&local_268);
      if ((BVar10 != 0) && (BVar10 = FileTimeToSystemTime(&local_268,&local_260), BVar10 != 0)) {
        _Var13 = ___loctotime64_t((uint)local_260.wYear,(uint)local_260.wMonth,(uint)local_260.wDay,
                                  (uint)local_260.wHour,(uint)local_260.wMinute,
                                  (uint)local_260.wSecond,-1);
        *(__time64_t *)(param_2 + 8) = _Var13;
        goto LAB_00627856;
      }
LAB_006279ce:
      DVar11 = GetLastError();
      __dosmaperr(DVar11);
      FindClose(local_250);
      goto LAB_006279ea;
    }
    param_2[8] = 0;
    param_2[9] = 0;
LAB_00627856:
    if ((local_24c.ftLastAccessTime.dwLowDateTime == 0) &&
       (local_24c.ftLastAccessTime.dwHighDateTime == 0)) {
      param_2[6] = param_2[8];
      param_2[7] = param_2[9];
    }
    else {
      BVar10 = FileTimeToLocalFileTime(&local_24c.ftLastAccessTime,&local_268);
      if ((BVar10 == 0) || (BVar10 = FileTimeToSystemTime(&local_268,&local_260), BVar10 == 0))
      goto LAB_006279ce;
      _Var13 = ___loctotime64_t((uint)local_260.wYear,(uint)local_260.wMonth,(uint)local_260.wDay,
                                (uint)local_260.wHour,(uint)local_260.wMinute,
                                (uint)local_260.wSecond,-1);
      *(__time64_t *)(param_2 + 6) = _Var13;
    }
    if ((local_24c.ftCreationTime.dwLowDateTime == 0) &&
       (local_24c.ftCreationTime.dwHighDateTime == 0)) {
      param_2[10] = param_2[8];
      param_2[0xb] = param_2[9];
    }
    else {
      BVar10 = FileTimeToLocalFileTime(&local_24c.ftCreationTime,&local_268);
      if ((BVar10 == 0) || (BVar10 = FileTimeToSystemTime(&local_268,&local_260), BVar10 == 0))
      goto LAB_006279ce;
      _Var13 = ___loctotime64_t((uint)local_260.wYear,(uint)local_260.wMonth,(uint)local_260.wDay,
                                (uint)local_260.wHour,(uint)local_260.wMinute,
                                (uint)local_260.wSecond,-1);
      *(__time64_t *)(param_2 + 10) = _Var13;
    }
    FindClose(local_250);
LAB_0062798e:
    uVar1 = ___dtoxmode(local_24c.dwFileAttributes,param_1);
    *(undefined2 *)((int)param_2 + 6) = uVar1;
    *(undefined2 *)(param_2 + 2) = 1;
    param_2[5] = local_24c.nFileSizeLow;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    *param_2 = iVar6 + -1;
    param_2[4] = iVar6 + -1;
  }
LAB_006279ea:
  uVar12 = __security_check_cookie(local_8 ^ (uint)(local_10c + 0x108));
  return uVar12;
}

