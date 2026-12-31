// __aligned_offset_malloc  Windows 0x7558a8

/* Library Function - Single Match
    __aligned_offset_malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl __aligned_offset_malloc(size_t _Size,size_t _Alignment,size_t _Offset)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  
  if ((_Alignment & _Alignment - 1) != 0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    return (void *)0x0;
  }
  if ((_Offset == 0) || (_Offset < _Size)) {
    if (_Alignment < 5) {
      _Alignment = 4;
    }
    uVar1 = _Alignment - 1;
    uVar5 = -_Offset & 3;
    pvVar4 = _malloc(uVar5 + _Size + 4 + uVar1);
    pvVar3 = (void *)0x0;
    if (pvVar4 != (void *)0x0) {
      pvVar3 = (void *)(((int)pvVar4 + _Offset + uVar1 + uVar5 + 4 & ~uVar1) - _Offset);
      *(void **)((int)pvVar3 + (-4 - uVar5)) = pvVar4;
    }
  }
  else {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    pvVar3 = (void *)0x0;
  }
  return pvVar3;
}

