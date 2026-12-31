// __mbsnbcat_l  Windows 0x624508

/* Library Function - Single Match
    __mbsnbcat_l
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbsnbcat_l(uchar *_Dest,uchar *_Source,size_t _Count,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  byte *local_8;
  
  if (_Count != 0) {
    if (_Dest == (uchar *)0x0) {
      piVar3 = __errno();
      *piVar3 = 0x16;
      __invalid_parameter(0,0,0,0,0);
      _Dest = (byte *)0x0;
    }
    else if (_Source == (uchar *)0x0) {
      piVar3 = __errno();
      *piVar3 = 0x16;
      __invalid_parameter(0,0,0,0,0);
      _Dest = (byte *)0x0;
    }
    else {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,_Locale);
      if ((local_18.mbcinfo)->ismbcodepage == 0) {
        _Dest = (uchar *)_strncat((char *)_Dest,(char *)_Source,_Count);
        if (local_c != '\0') {
          *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
        }
      }
      else {
        local_8 = _Dest;
        pbVar6 = _Dest;
        do {
          pbVar5 = pbVar6;
          pbVar6 = pbVar5 + 1;
        } while (*pbVar5 != 0);
        if (pbVar5 != _Dest) {
          iVar4 = __mbsbtype_l(_Dest,(size_t)(pbVar5 + (-1 - (int)_Dest)),&local_18);
          if (iVar4 == 1) {
            pbVar5 = pbVar5 + -1;
          }
        }
        do {
          _Dest = local_8;
          bVar1 = *_Source;
          bVar2 = (local_18.mbcinfo)->mbctype[bVar1 + 5];
          *pbVar5 = bVar1;
          if ((bVar2 & 4) == 0) {
            pbVar6 = pbVar5 + 1;
            _Source = _Source + 1;
            _Count = _Count - 1;
            if (bVar1 == 0) break;
          }
          else {
            pbVar6 = pbVar5 + 1;
            if (_Count - 1 == 0) {
              *pbVar5 = 0;
              break;
            }
            bVar1 = _Source[1];
            *pbVar6 = bVar1;
            pbVar6 = pbVar5 + 2;
            _Source = _Source + 2;
            _Count = _Count - 2;
            if (bVar1 == 0) {
              *pbVar5 = 0;
              break;
            }
          }
          pbVar5 = pbVar6;
        } while (_Count != 0);
        if ((pbVar6 == local_8) ||
           (iVar4 = __mbsbtype_l(local_8,(size_t)(pbVar6 + (-1 - (int)local_8)),&local_18),
           iVar4 != 1)) {
          *pbVar6 = 0;
        }
        else {
          pbVar6[-1] = 0;
        }
        if (local_c != '\0') {
          *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
        }
      }
    }
  }
  return _Dest;
}

