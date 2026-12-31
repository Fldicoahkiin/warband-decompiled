// void std::vector<rglRender_postFX_Node*, std::allocator<rglRender_postFX_Node*>>::_M_emplace_back_aux<rglRender_postFX_Node* const&>(rglRender_postFX_Node* const&)  Linux 0xe33e40

/* void std::vector<rglRender_postFX_Node*, std::allocator<rglRender_postFX_Node*>
   >::_M_emplace_back_aux<rglRender_postFX_Node* const&>(rglRender_postFX_Node* const&) */

void __thiscall
std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
_M_emplace_back_aux<rglRender_postFX_Node*const&>
          (vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *this,
          rglRender_postFX_Node **param_1)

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
LAB_00e33e86:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x1fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffff8;
      goto LAB_00e33e86;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 << 4;
      goto LAB_00e33e86;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = *param_1;
  }
  if ((long)__n >> 3 == 0) {
    lVar3 = (long)__dest + __n + 8;
    if (__src == (void *)0x0) goto LAB_00e33ec8;
  }
  else {
    memmove(__dest,__src,__n);
    lVar3 = (long)__dest + __n + 8;
  }
  ::operator_delete(__src);
LAB_00e33ec8:
  *(void **)this = __dest;
  *(long *)(this + 8) = lVar3;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

