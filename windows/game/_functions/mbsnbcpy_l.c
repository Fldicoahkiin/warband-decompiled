// __mbsnbcpy_l  Windows 0x6257cd

/* Library Function - Single Match
    __mbsnbcpy_l
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbsnbcpy_l(uchar *_Dest,uchar *_Source,size_t _Count,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  size_t sVar4;
  int *piVar5;
  byte *_Dst;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  if (((_Dest == (uchar *)0x0) && (_Count != 0)) || ((_Source == (uchar *)0x0 && (_Count != 0)))) {
    piVar5 = __errno();
    *piVar5 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    _Dest = (uchar *)0x0;
  }
  else {
    _Dst = _Dest;
    sVar4 = _Count;
    if (*(int *)(local_10 + 8) == 0) {
      _Dest = (uchar *)_strncpy((char *)_Dest,(char *)_Source,_Count);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
    else {
      do {
        while( true ) {
          pbVar3 = _Dst;
          if (sVar4 == 0) goto LAB_0062588b;
          bVar1 = *_Source;
          _Count = sVar4 - 1;
          bVar2 = *(byte *)(bVar1 + 0x1d + local_10);
          *pbVar3 = bVar1;
          if ((bVar2 & 4) != 0) break;
          _Dst = pbVar3 + 1;
          _Source = _Source + 1;
          sVar4 = _Count;
          if (bVar1 == 0) goto LAB_00625878;
        }
        if (_Count == 0) {
          *pbVar3 = 0;
          goto LAB_0062588b;
        }
        bVar1 = _Source[1];
        _Count = sVar4 - 2;
        pbVar3[1] = bVar1;
        _Dst = pbVar3 + 2;
        _Source = _Source + 2;
        sVar4 = _Count;
      } while (bVar1 != 0);
      *pbVar3 = 0;
LAB_00625878:
      if (_Count != 0) {
        _memset(_Dst,0,_Count);
      }
LAB_0062588b:
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
  }
  return _Dest;
}

