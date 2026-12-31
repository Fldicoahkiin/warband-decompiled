// __aligned_malloc  Windows 0x644b90

void * __cdecl __aligned_malloc(size_t _Size,size_t _Alignment)

{
  void *pvVar1;
  
  pvVar1 = __aligned_malloc(_Size,_Alignment);
  return pvVar1;
}

