// __mbspbrk  Windows 0x637af3

/* Library Function - Single Match
    __mbspbrk
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbspbrk(uchar *_Str,uchar *_Control)

{
  uchar *puVar1;
  
  puVar1 = __mbspbrk_l(_Str,_Control,(_locale_t)0x0);
  return puVar1;
}

