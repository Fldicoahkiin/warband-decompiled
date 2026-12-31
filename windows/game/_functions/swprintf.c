// _swprintf  Windows 0x626460

/* Library Function - Single Match
    _swprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl _swprintf(wchar_t *_Dest,wchar_t *_Format,...)

{
  int iVar1;
  wchar_t *in_stack_0000000c;
  char cStack00000010;
  
  iVar1 = FID_conflict___vswprintf_p_l
                    (_Dest,(size_t)_Format,in_stack_0000000c,(_locale_t)0x0,&cStack00000010);
  return iVar1;
}

