// __ZNSt6vectorI24rglHyperlink_value_typesSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT_  Linux 0xf28670

/* void std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>
   >::_M_emplace_back_aux<rglHyperlink_value_types>(rglHyperlink_value_types&&) */

void __thiscall
std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
_M_emplace_back_aux<rglHyperlink_value_types>
          (vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>> *this,
          rglHyperlink_value_types *param_1)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  undefined4 *puVar3;
  ulong uVar4;
  
  uVar2 = *(long *)(this + 8) - *(long *)this >> 2;
  if (uVar2 == 0) {
    uVar4 = 4;
LAB_00f286a6:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = uVar2 * 2;
    if ((uVar1 < uVar2) || (0x3fffffffffffffff < uVar1)) {
      uVar4 = 0xfffffffffffffffc;
      goto LAB_00f286a6;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = uVar2 * 8;
      goto LAB_00f286a6;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  puVar3 = (undefined4 *)((long)__dest + __n);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)param_1;
  }
  if ((long)__n >> 2 == 0) {
    if (__src == (void *)0x0) goto LAB_00f286e8;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_00f286e8:
  *(void **)this = __dest;
  *(undefined4 **)(this + 8) = puVar3 + 1;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

