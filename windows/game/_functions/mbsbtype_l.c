// __mbsbtype_l  Windows 0x62e7d0

/* Library Function - Single Match
    __mbsbtype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbsbtype_l(uchar *_Str,size_t _Pos,_locale_t _Locale)

{
  int *piVar1;
  int _CType;
  bool bVar2;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str == (uchar *)0x0) {
LAB_0062e7ee:
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
LAB_0062e806:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    _CType = -1;
  }
  else if ((local_14.mbcinfo)->ismbcodepage == 0) {
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    _CType = 0;
  }
  else {
    _CType = -1;
    do {
      if ((_Pos == 0) && (*_Str == '\0')) goto LAB_0062e806;
      if (*_Str == '\0') goto LAB_0062e7ee;
      _CType = __mbbtype_l(*_Str,_CType,&local_14);
      _Str = _Str + 1;
      bVar2 = _Pos != 0;
      _Pos = _Pos - 1;
    } while (bVar2);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return _CType;
}

