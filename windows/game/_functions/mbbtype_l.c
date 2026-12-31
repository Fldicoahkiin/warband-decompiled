// __mbbtype_l  Windows 0x63e240

/* Library Function - Single Match
    __mbbtype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbbtype_l(uchar _Ch,int _CType,_locale_t _Locale)

{
  byte bVar1;
  uint uVar2;
  int local_14;
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  uVar2 = (uint)_Ch;
  if (_CType == 1) {
    if ((*(byte *)(uVar2 + 0x1d + local_10) & 8) != 0) {
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 2;
    }
  }
  else {
    bVar1 = *(byte *)(uVar2 + 0x1d + local_10);
    if ((bVar1 & 4) != 0) {
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 1;
    }
    if (((*(ushort *)(*(int *)(local_14 + 200) + uVar2 * 2) & 0x157) != 0) || ((bVar1 & 3) != 0)) {
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return -1;
}

