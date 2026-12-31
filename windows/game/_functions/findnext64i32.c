// __findnext64i32  Windows 0x62b6cf

/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __findnext64i32
   
   Library: Visual Studio 2008 Release */

int __cdecl __findnext64i32(intptr_t _FindHandle,_finddata64i32_t *_FindData)

{
  int *piVar1;
  BOOL BVar2;
  DWORD DVar3;
  errno_t eVar4;
  int iVar5;
  __time64_t _Var6;
  undefined8 uVar7;
  _WIN32_FIND_DATAA local_148;
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (int)&local_148 + 0x144U;
  if (_FindHandle == -1) {
    piVar1 = __errno();
  }
  else {
    if (_FindData != (_finddata64i32_t *)0x0) {
      BVar2 = FindNextFileA((HANDLE)_FindHandle,&local_148);
      if (BVar2 != 0) {
        _FindData->attrib = -(uint)(local_148.dwFileAttributes != 0x80) & local_148.dwFileAttributes
        ;
        _Var6 = ___time64_t_from_ft((int)&local_148 + 4);
        _FindData->time_create = _Var6;
        _Var6 = ___time64_t_from_ft((int)&local_148 + 0xc);
        _FindData->time_access = _Var6;
        uVar7 = ___time64_t_from_ft((int)&local_148 + 0x14);
        *(int *)&_FindData->time_write = (int)uVar7;
        _FindData->size = local_148.nFileSizeLow;
        *(int *)((int)&_FindData->time_write + 4) = (int)((ulonglong)uVar7 >> 0x20);
        eVar4 = _strcpy_s(_FindData->name,0x104,(char *)((int)&local_148 + 0x2c));
        if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_0062b7f0;
      }
      DVar3 = GetLastError();
      if (DVar3 < 2) {
LAB_0062b74e:
        piVar1 = __errno();
        *piVar1 = 0x16;
      }
      else {
        if (3 < DVar3) {
          if (DVar3 == 8) {
            piVar1 = __errno();
            *piVar1 = 0xc;
            goto LAB_0062b7f0;
          }
          if (DVar3 != 0x12) goto LAB_0062b74e;
        }
        piVar1 = __errno();
        *piVar1 = 2;
      }
      goto LAB_0062b7f0;
    }
    piVar1 = __errno();
  }
  *piVar1 = 0x16;
  __invalid_parameter(0,0,0,0,0);
LAB_0062b7f0:
  iVar5 = __security_check_cookie(local_8 ^ (int)&local_148 + 0x144U);
  return iVar5;
}

