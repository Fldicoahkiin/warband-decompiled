// __mbsstr  Windows 0x626449

/* Library Function - Single Match
    __mbsstr
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbsstr(uchar *_Str,uchar *_Substr)

{
  uchar *puVar1;
  
  puVar1 = __mbsstr_l(_Str,_Substr,(_locale_t)0x0);
  return puVar1;
}

