// __mbspbrk_l  Windows 0x637a26

/* Library Function - Single Match
    __mbspbrk_l
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbspbrk_l(uchar *_Str,uchar *_Control,_locale_t _Locale)

{
  byte bVar1;
  uchar *puVar2;
  int *piVar3;
  byte *pbVar4;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  if (*(int *)(local_10 + 8) == 0) {
    puVar2 = (uchar *)_strpbrk((char *)_Str,(char *)_Control);
  }
  else {
    if ((_Str == (uchar *)0x0) || (_Control == (uchar *)0x0)) {
      piVar3 = __errno();
      *piVar3 = 0x16;
      __invalid_parameter(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return (uchar *)0x0;
    }
    bVar1 = *_Str;
    while (bVar1 != 0) {
      for (pbVar4 = _Control; *pbVar4 != 0; pbVar4 = pbVar4 + 1) {
        bVar1 = *pbVar4;
        if ((*(byte *)(bVar1 + 0x1d + local_10) & 4) == 0) {
          if (bVar1 == *_Str) break;
        }
        else {
          if (((bVar1 == *_Str) && (pbVar4[1] == _Str[1])) || (pbVar4[1] == 0)) break;
          pbVar4 = pbVar4 + 1;
        }
      }
      if ((*pbVar4 != 0) ||
         (((*(byte *)(*_Str + 0x1d + local_10) & 4) != 0 && (_Str = _Str + 1, *_Str == 0)))) break;
      _Str = _Str + 1;
      bVar1 = *_Str;
    }
    puVar2 = (uchar *)(-(uint)(*_Str != 0) & (uint)_Str);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return puVar2;
}

