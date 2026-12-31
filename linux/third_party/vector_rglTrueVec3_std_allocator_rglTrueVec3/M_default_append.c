// std::vector<rglTrueVec3, std::allocator<rglTrueVec3>>::_M_default_append(unsigned long)  Linux 0xde0df0

/* std::vector<rglTrueVec3, std::allocator<rglTrueVec3> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
          (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  if (param_1 == 0) {
    return;
  }
  puVar4 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar4 >> 2) * -0x5555555555555555)) {
    *(ulong *)(this + 8) = (long)puVar4 + param_1 * 0xc;
    return;
  }
  puVar9 = *(undefined8 **)this;
  lVar1 = (long)puVar4 - (long)puVar9 >> 2;
  uVar6 = lVar1 * -0x5555555555555555;
  if (lVar1 * 0x5555555555555555 + 0x1555555555555555U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar2 = uVar6;
  if (uVar6 <= param_1) {
    uVar2 = param_1;
  }
  uVar7 = uVar6 + uVar2;
  if ((CARRY8(uVar6,uVar2)) || (0x1555555555555555 < uVar7)) {
    uVar6 = 0xfffffffffffffffc;
  }
  else {
    uVar6 = uVar7 * 0xc;
    if (uVar7 == 0) {
      lVar1 = 0;
      puVar3 = (undefined8 *)0x0;
      goto LAB_00de0eb5;
    }
  }
  puVar3 = ::operator_new(uVar6);
  puVar4 = *(undefined8 **)(this + 8);
  puVar9 = *(undefined8 **)this;
  lVar1 = uVar6 + (long)puVar3;
LAB_00de0eb5:
  if (puVar4 == puVar9) {
    puVar4 = puVar3;
  }
  else {
    puVar5 = puVar3;
    puVar8 = puVar9;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *puVar8;
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar8 + 1);
      }
      puVar8 = (undefined8 *)((long)puVar8 + 0xc);
      puVar5 = (undefined8 *)((long)puVar5 + 0xc);
    } while (puVar4 != puVar8);
    puVar4 = (undefined8 *)
             ((long)puVar3 + ((long)puVar4 - ((long)puVar9 + 0xc) & 0xfffffffffffffffcU) + 0xc);
  }
  if (puVar9 != (undefined8 *)0x0) {
    ::operator_delete(puVar9);
  }
  *(undefined8 **)this = puVar3;
  *(ulong *)(this + 8) = (long)puVar4 + param_1 * 0xc;
  *(long *)(this + 0x10) = lVar1;
  return;
}

