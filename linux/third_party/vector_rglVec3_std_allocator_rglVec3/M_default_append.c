// std::vector<rglVec3, std::allocator<rglVec3>>::_M_default_append(unsigned long)  Linux 0xe47320

/* std::vector<rglVec3, std::allocator<rglVec3> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglVec3,std::allocator<rglVec3>>::_M_default_append
          (vector<rglVec3,std::allocator<rglVec3>> *this,ulong param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  
  if (param_1 == 0) {
    return;
  }
  puVar4 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar4 >> 4)) {
    *(undefined8 **)(this + 8) = puVar4 + param_1 * 2;
    return;
  }
  puVar8 = *(undefined8 **)this;
  uVar2 = (long)puVar4 - (long)puVar8 >> 4;
  if (0xfffffffffffffff - uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar9 = uVar2;
  if (uVar2 <= param_1) {
    uVar9 = param_1;
  }
  uVar3 = uVar2 + uVar9;
  if ((CARRY8(uVar2,uVar9)) || (0xfffffffffffffff < uVar3)) {
    uVar3 = 0xfffffffffffffff0;
  }
  else {
    lVar10 = 0;
    puVar5 = (undefined8 *)0x0;
    if (uVar3 == 0) goto LAB_00e473b8;
    uVar3 = uVar3 * 0x10;
  }
  puVar5 = ::operator_new(uVar3);
  puVar4 = *(undefined8 **)(this + 8);
  lVar10 = uVar3 + (long)puVar5;
  puVar8 = *(undefined8 **)this;
LAB_00e473b8:
  if (puVar4 == puVar8) {
    puVar4 = puVar5;
  }
  else {
    puVar6 = puVar5;
    puVar7 = puVar8;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar1 = puVar7[1];
        *puVar6 = *puVar7;
        puVar6[1] = uVar1;
      }
      puVar7 = puVar7 + 2;
      puVar6 = puVar6 + 2;
    } while (puVar4 != puVar7);
    puVar4 = (undefined8 *)
             ((long)puVar5 + ((long)puVar4 - (long)(puVar8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  if (puVar8 != (undefined8 *)0x0) {
    ::operator_delete(puVar8);
  }
  *(undefined8 **)this = puVar5;
  *(undefined8 **)(this + 8) = puVar4 + param_1 * 2;
  *(long *)(this + 0x10) = lVar10;
  return;
}

