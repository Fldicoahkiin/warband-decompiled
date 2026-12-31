// void std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>>::_M_emplace_back_aux<GLSLConstantMap const&>(GLSLConstantMap const&)  Linux 0x10e21e0

/* void std::vector<GLSLConstantMap, std::allocator<GLSLConstantMap>
   >::_M_emplace_back_aux<GLSLConstantMap const&>(GLSLConstantMap const&) */

void __thiscall
std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>::
_M_emplace_back_aux<GLSLConstantMap_const&>
          (vector<GLSLConstantMap,std::allocator<GLSLConstantMap>> *this,GLSLConstantMap *param_1)

{
  void *__src;
  ulong uVar1;
  long lVar2;
  void *__dest;
  size_t __n;
  undefined8 *puVar3;
  ulong uVar4;
  
  lVar2 = *(long *)(this + 8) - *(long *)this >> 4;
  if (lVar2 * -0x5555555555555555 == 0) {
    uVar4 = 0x30;
LAB_010e2236:
    __dest = ::operator_new(uVar4);
  }
  else {
    uVar1 = lVar2 * 0x5555555555555556;
    if ((uVar1 < (ulong)(lVar2 * -0x5555555555555555)) || (0x555555555555555 < uVar1)) {
      uVar4 = 0xfffffffffffffff0;
      goto LAB_010e2236;
    }
    uVar4 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar4 = lVar2 * 0x20;
      goto LAB_010e2236;
    }
  }
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  puVar3 = (undefined8 *)((long)__dest + __n);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = *(undefined8 *)param_1;
    puVar3[1] = *(undefined8 *)(param_1 + 8);
    puVar3[2] = *(undefined8 *)(param_1 + 0x10);
    puVar3[3] = *(undefined8 *)(param_1 + 0x18);
    puVar3[4] = *(undefined8 *)(param_1 + 0x20);
    puVar3[5] = *(undefined8 *)(param_1 + 0x28);
  }
  if (((long)__n >> 4) * -0x5555555555555555 == 0) {
    if (__src == (void *)0x0) goto LAB_010e22ad;
  }
  else {
    memmove(__dest,__src,__n);
  }
  ::operator_delete(__src);
LAB_010e22ad:
  *(void **)this = __dest;
  *(undefined8 **)(this + 8) = puVar3 + 6;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

