// __mbsnbcat  Windows 0x624643

/* Library Function - Single Match
    __mbsnbcat
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbsnbcat(uchar *_Dest,uchar *_Source,size_t _Count)

{
  uchar *puVar1;
  
  puVar1 = __mbsnbcat_l(_Dest,_Source,_Count,(_locale_t)0x0);
  return puVar1;
}

