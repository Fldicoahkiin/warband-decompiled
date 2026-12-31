// __mbsstr_l  Windows 0x626308

/* Library Function - Single Match
    __mbsstr_l
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbsstr_l(uchar *_Str,uchar *_Substr,_locale_t _Locale)

{
  byte bVar1;
  int *piVar2;
  size_t sVar3;
  uchar *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  _LocaleUpdate local_1c [4];
  int local_18;
  int local_14;
  char local_10;
  int local_c;
  
  _LocaleUpdate::_LocaleUpdate(local_1c,_Locale);
  if (*(int *)(local_18 + 8) == 0) {
    _Str = (uchar *)FUN_006270c0(_Str,_Substr);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
  }
  else if (_Substr == (uchar *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    _Str = (uchar *)0x0;
  }
  else if (*_Substr == '\0') {
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
  }
  else if (_Str == (uchar *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    _Str = (uchar *)0x0;
  }
  else {
    sVar3 = _strlen((char *)_Substr);
    local_c = (int)_Str - sVar3;
    sVar3 = _strlen((char *)_Str);
    if (*_Str != '\0') {
      iVar5 = (int)_Str - (int)_Substr;
      do {
        if ((byte *)(sVar3 + local_c) < _Str) break;
        puVar4 = _Substr;
        bVar1 = *_Str;
        while (bVar1 != 0) {
          if (*puVar4 == '\0') goto LAB_00626439;
          if (puVar4[iVar5] != *puVar4) break;
          puVar4 = puVar4 + 1;
          bVar1 = puVar4[iVar5];
        }
        if (*puVar4 == '\0') {
LAB_00626439:
          if (local_10 == '\0') {
            return _Str;
          }
          *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
          return _Str;
        }
        pbVar7 = _Str + 1;
        iVar6 = iVar5 + 1;
        if ((*(byte *)(*_Str + 0x1d + local_18) & 4) != 0) {
          if (*pbVar7 == 0) break;
          pbVar7 = _Str + 2;
          iVar6 = iVar5 + 2;
        }
        iVar5 = iVar6;
        _Str = pbVar7;
      } while (*pbVar7 != 0);
    }
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    _Str = (uchar *)0x0;
  }
  return _Str;
}

