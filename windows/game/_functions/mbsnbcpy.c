// __mbsnbcpy  Windows 0x6258b0

/* Library Function - Single Match
    __mbsnbcpy
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbsnbcpy(uchar *_Dest,uchar *_Source,size_t _Count)

{
  uchar *puVar1;
  
  puVar1 = __mbsnbcpy_l(_Dest,_Source,_Count,(_locale_t)0x0);
  return puVar1;
}

