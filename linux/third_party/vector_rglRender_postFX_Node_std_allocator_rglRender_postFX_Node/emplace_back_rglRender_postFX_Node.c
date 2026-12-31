// void std::vector<rglRender_postFX_Node*, std::allocator<rglRender_postFX_Node*>>::emplace_back<rglRender_postFX_Node*>(rglRender_postFX_Node*&&)  Linux 0xf14820

/* void std::vector<rglRender_postFX_Node*, std::allocator<rglRender_postFX_Node*>
   >::emplace_back<rglRender_postFX_Node*>(rglRender_postFX_Node*&&) */

void __thiscall
std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
emplace_back<rglRender_postFX_Node*>
          (vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *this,
          rglRender_postFX_Node **param_1)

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

