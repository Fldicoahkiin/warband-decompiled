// __vsnprintf_s_l  Windows 0x628d90

/* Library Function - Single Match
    __vsnprintf_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__vsnprintf_s_l(char *_DstBuf,size_t _DstSize,size_t _MaxCount,char *_Format,_locale_t _Locale,
               va_list _ArgList)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (_Format == (char *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    return -1;
  }
  if (_MaxCount == 0) {
    if (_DstBuf == (char *)0x0) {
      if (_DstSize == 0) {
        return 0;
      }
    }
    else {
LAB_00628ddc:
      if (_DstSize != 0) {
        piVar2 = __errno();
        if (_MaxCount < _DstSize) {
          iVar1 = *piVar2;
          iVar3 = __vsnprintf_helper(__output_s_l,_DstBuf,_MaxCount + 1,_Format,_Locale,_ArgList);
          if (iVar3 == -2) {
            piVar2 = __errno();
            if (*piVar2 == 0x22) {
              piVar2 = __errno();
              *piVar2 = iVar1;
              return -1;
            }
            return -1;
          }
LAB_00628e6c:
          if (-1 < iVar3) {
            return iVar3;
          }
        }
        else {
          iVar1 = *piVar2;
          iVar3 = __vsnprintf_helper(__output_s_l,_DstBuf,_DstSize,_Format,_Locale,_ArgList);
          _DstBuf[_DstSize - 1] = '\0';
          if (iVar3 != -2) goto LAB_00628e6c;
          if (_MaxCount == 0xffffffff) {
            piVar2 = __errno();
            if (*piVar2 == 0x22) {
              piVar2 = __errno();
              *piVar2 = iVar1;
              return -1;
            }
            return -1;
          }
        }
        *_DstBuf = '\0';
        if (iVar3 != -2) {
          return -1;
        }
        piVar2 = __errno();
        *piVar2 = 0x22;
        goto LAB_00628e82;
      }
    }
  }
  else if (_DstBuf != (char *)0x0) goto LAB_00628ddc;
  piVar2 = __errno();
  *piVar2 = 0x16;
LAB_00628e82:
  __invalid_parameter(0,0,0,0,0);
  return -1;
}

