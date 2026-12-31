// void std::vector<Presentation_container*, std::allocator<Presentation_container*>>::emplace_back<Presentation_container*>(Presentation_container*&&)  Linux 0xf27580

/* void std::vector<Presentation_container*, std::allocator<Presentation_container*>
   >::emplace_back<Presentation_container*>(Presentation_container*&&) */

void __thiscall
std::vector<Presentation_container*,std::allocator<Presentation_container*>>::
emplace_back<Presentation_container*>
          (vector<Presentation_container*,std::allocator<Presentation_container*>> *this,
          Presentation_container **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *__dest;
  void *__src;
  size_t __n;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 != *(undefined8 **)(this + 0x10)) {
    lVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_1;
      lVar2 = *(long *)(this + 8);
    }
    *(long *)(this + 8) = lVar2 + 8;
    return;
  }
  lVar2 = FUN_00ebb090(*(undefined8 *)this,puVar1,1,"vector::_M_emplace_back_aux");
  __dest = (void *)FUN_00ebb0e0(lVar2);
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = *param_1;
    __src = *(void **)this;
    __n = *(long *)(this + 8) - (long)__src;
  }
  if ((long)__n >> 3 != 0) {
    memmove(__dest,__src,__n);
    __src = *(void **)this;
  }
  if (__src != (void *)0x0) {
    ::operator_delete(__src);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 8) = (long)__dest + __n + 8;
  *(void **)(this + 0x10) = (void *)((long)__dest + lVar2 * 8);
  return;
}

