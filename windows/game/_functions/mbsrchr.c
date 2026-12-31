// __mbsrchr  Windows 0x6262f1

/* Library Function - Single Match
    __mbsrchr
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbsrchr(uchar *_Str,uint _Ch)

{
  uchar *puVar1;
  
  puVar1 = __mbsrchr_l(_Str,_Ch,(_locale_t)0x0);
  return puVar1;
}

