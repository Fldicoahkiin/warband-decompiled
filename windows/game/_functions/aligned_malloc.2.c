// __aligned_malloc  Windows 0x75595f

/* Library Function - Single Match
    __aligned_malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl __aligned_malloc(size_t _Size,size_t _Alignment)

{
  void *pvVar1;
  
  pvVar1 = __aligned_offset_malloc(_Size,_Alignment,0);
  return pvVar1;
}

