// _wcsncat_s  Windows 0x6340b4

/* Library Function - Single Match
    _wcsncat_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wcsncat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  errno_t eVar4;
  bool bVar5;
  rsize_t local_8;
  
  if (_MaxCount == 0) {
    if (_Dst == (wchar_t *)0x0) {
      if (_SizeInWords == 0) {
        return 0;
      }
    }
    else {
LAB_006340db:
      if (_SizeInWords != 0) {
        if ((_MaxCount == 0) || (_Src != (wchar_t *)0x0)) {
          local_8 = _SizeInWords;
          pwVar3 = _Dst;
          do {
            if (*pwVar3 == L'\0') break;
            pwVar3 = pwVar3 + 1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
          if (local_8 != 0) {
            if (_MaxCount == 0xffffffff) {
              do {
                wVar1 = *_Src;
                *pwVar3 = wVar1;
                pwVar3 = pwVar3 + 1;
                _Src = _Src + 1;
                if (wVar1 == L'\0') break;
                local_8 = local_8 - 1;
              } while (local_8 != 0);
            }
            else {
              bVar5 = _MaxCount == 0;
              if (!bVar5) {
                do {
                  wVar1 = *_Src;
                  *pwVar3 = wVar1;
                  pwVar3 = pwVar3 + 1;
                  _Src = _Src + 1;
                  if ((wVar1 == L'\0') || (local_8 = local_8 - 1, local_8 == 0)) break;
                  _MaxCount = _MaxCount - 1;
                } while (_MaxCount != 0);
                bVar5 = _MaxCount == 0;
              }
              if (bVar5) {
                *pwVar3 = L'\0';
              }
            }
            if (local_8 != 0) {
              return 0;
            }
            if (_MaxCount == 0xffffffff) {
              _Dst[_SizeInWords - 1] = L'\0';
              return 0x50;
            }
            *_Dst = L'\0';
            piVar2 = __errno();
            eVar4 = 0x22;
            *piVar2 = 0x22;
            goto LAB_006340ec;
          }
        }
        *_Dst = L'\0';
      }
    }
  }
  else if (_Dst != (wchar_t *)0x0) goto LAB_006340db;
  piVar2 = __errno();
  eVar4 = 0x16;
  *piVar2 = 0x16;
LAB_006340ec:
  __invalid_parameter(0,0,0,0,0);
  return eVar4;
}

