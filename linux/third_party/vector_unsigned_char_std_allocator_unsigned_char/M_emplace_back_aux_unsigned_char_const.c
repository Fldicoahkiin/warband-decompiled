// void std::vector<unsigned char*, std::allocator<unsigned char*>>::_M_emplace_back_aux<unsigned char* const&>(unsigned char* const&)  Linux 0x10f2380

/* void std::vector<unsigned char*, std::allocator<unsigned char*> >::_M_emplace_back_aux<unsigned
   char* const&>(unsigned char* const&) */

void __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::
_M_emplace_back_aux<unsigned_char*const&>
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this,uchar **param_1)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  long lVar3;
  ulong uVar4;
  
  uVar2 = *(long *)(this + 8) - *(long *)this >> 3;
  if (uVar2 == 0) {
    uVar4 = 8;
LAB_010f23c6:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x1fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffff8;
      goto LAB_010f23c6;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 << 4;
      goto LAB_010f23c6;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = *param_1;
  }
  if ((long)__n >> 3 == 0) {
    lVar3 = (long)__dest + __n + 8;
    if (__src == (void *)0x0) goto LAB_010f2408;
  }
  else {
    memmove(__dest,__src,__n);
    lVar3 = (long)__dest + __n + 8;
  }
  ::operator_delete(__src);
LAB_010f2408:
  *(void **)this = __dest;
  *(long *)(this + 8) = lVar3;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

