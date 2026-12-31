// std::vector<rglStrategic_entity*, std::allocator<rglStrategic_entity*>>::_M_default_append(unsigned long)  Linux 0xf25c10

/* std::vector<rglStrategic_entity*, std::allocator<rglStrategic_entity*>
   >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglStrategic_entity*,std::allocator<rglStrategic_entity*>>::_M_default_append
          (vector<rglStrategic_entity*,std::allocator<rglStrategic_entity*>> *this,ulong param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *__dest;
  size_t __n;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  void *__src;
  
  if (param_1 == 0) {
    return;
  }
  puVar5 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar5 >> 3)) {
    puVar1 = puVar5;
    uVar3 = param_1;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    *(undefined8 **)(this + 8) = puVar5 + param_1;
    return;
  }
  __src = *(void **)this;
  __n = (long)puVar5 - (long)__src;
  uVar3 = (long)__n >> 3;
  if (0x1fffffffffffffff - uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = uVar3;
  if (uVar3 <= param_1) {
    uVar4 = param_1;
  }
  uVar2 = uVar3 + uVar4;
  if ((CARRY8(uVar3,uVar4)) || (0x1fffffffffffffff < uVar2)) {
    uVar2 = 0xfffffffffffffff8;
  }
  else {
    lVar6 = 0;
    __dest = (void *)0x0;
    if (uVar2 == 0) goto LAB_00f25cc0;
    uVar2 = uVar2 * 8;
  }
  __dest = ::operator_new(uVar2);
  __src = *(void **)this;
  lVar6 = uVar2 + (long)__dest;
  __n = *(long *)(this + 8) - (long)__src;
  uVar3 = (long)__n >> 3;
LAB_00f25cc0:
  if (uVar3 != 0) {
    memmove(__dest,__src,__n);
  }
  uVar3 = param_1;
  puVar5 = (undefined8 *)((long)__dest + __n);
  do {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  if (__src != (void *)0x0) {
    ::operator_delete(__src);
  }
  *(void **)this = __dest;
  *(undefined8 **)(this + 8) = (undefined8 *)((long)__dest + __n) + param_1;
  *(long *)(this + 0x10) = lVar6;
  return;
}

