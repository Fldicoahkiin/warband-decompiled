// FID_conflict:__vswprintf_p_l  Windows 0x633a21

/* Library Function - Multiple Matches With Different Base Names
    __vswprintf_c_l
    __vswprintf_p_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
FID_conflict___vswprintf_p_l
          (wchar_t *_DstBuf,size_t _MaxCount,wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vswprintf_helper(__woutput_l,_DstBuf,_MaxCount,_Format,_Locale,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

