// std::vector<Face_key_constraint, std::allocator<Face_key_constraint>>::_M_default_append(unsigned long)  Linux 0xf507a0

/* std::vector<Face_key_constraint, std::allocator<Face_key_constraint>
   >::_M_default_append(unsigned long) */

void __thiscall
std::vector<Face_key_constraint,std::allocator<Face_key_constraint>>::_M_default_append
          (vector<Face_key_constraint,std::allocator<Face_key_constraint>> *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  Face_key_constraint *pFVar3;
  ulong uVar4;
  void *__src;
  size_t __n;
  long lVar5;
  
  if (param_1 == 0) {
    return;
  }
  pFVar3 = *(Face_key_constraint **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)pFVar3 >> 2) * -0x7f01fc07f01fc07f)) {
    pFVar3 = __uninitialized_default_n_1<true>::
             __uninit_default_n<Face_key_constraint*,unsigned_long>(pFVar3,param_1);
    *(Face_key_constraint **)(this + 8) = pFVar3;
    return;
  }
  __src = *(void **)this;
  __n = (long)pFVar3 - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x7f01fc07f01fc07f;
  if (((long)__n >> 2) * 0x7f01fc07f01fc07f + 0x7f01fc07f01fc0U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = uVar1;
  if (uVar1 <= param_1) {
    uVar4 = param_1;
  }
  uVar2 = uVar1 + uVar4;
  if ((CARRY8(uVar1,uVar4)) || (0x7f01fc07f01fc0 < uVar2)) {
    uVar2 = 0xffffffffffffff00;
  }
  else {
    lVar5 = 0;
    __dest = (void *)0x0;
    if (uVar2 == 0) goto LAB_00f50859;
    uVar2 = uVar2 * 0x204;
  }
  __dest = ::operator_new(uVar2);
  __src = *(void **)this;
  lVar5 = uVar2 + (long)__dest;
  __n = *(long *)(this + 8) - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x7f01fc07f01fc07f;
LAB_00f50859:
  if (uVar1 != 0) {
    memmove(__dest,__src,__n);
  }
  pFVar3 = __uninitialized_default_n_1<true>::__uninit_default_n<Face_key_constraint*,unsigned_long>
                     ((Face_key_constraint *)((long)__dest + __n),param_1);
  if (*(void **)this != (void *)0x0) {
    ::operator_delete(*(void **)this);
  }
  *(void **)this = __dest;
  *(Face_key_constraint **)(this + 8) = pFVar3;
  *(long *)(this + 0x10) = lVar5;
  return;
}

