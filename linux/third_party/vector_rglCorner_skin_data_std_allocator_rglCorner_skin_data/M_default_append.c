// std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>>::_M_default_append(unsigned long)  Linux 0xde0f30

/* std::vector<rglCorner_skin_data, std::allocator<rglCorner_skin_data>
   >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::_M_default_append
          (vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if (param_1 == 0) {
    return;
  }
  puVar4 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar4 >> 2) * -0x3333333333333333)) {
    *(ulong *)(this + 8) = (long)puVar4 + param_1 * 0x14;
    return;
  }
  puVar8 = *(undefined8 **)this;
  lVar1 = (long)puVar4 - (long)puVar8 >> 2;
  uVar6 = lVar1 * -0x3333333333333333;
  if (lVar1 * 0x3333333333333333 + 0xcccccccccccccccU < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar2 = uVar6;
  if (uVar6 <= param_1) {
    uVar2 = param_1;
  }
  uVar2 = uVar2 + uVar6;
  if ((uVar2 < 0xccccccccccccccd) && (uVar6 <= uVar2)) {
    uVar6 = uVar2 * 0x14;
    if (uVar2 == 0) {
      lVar1 = 0;
      puVar3 = (undefined8 *)0x0;
      goto LAB_00de0ffd;
    }
  }
  else {
    uVar6 = 0xfffffffffffffff0;
  }
  puVar3 = ::operator_new(uVar6);
  puVar4 = *(undefined8 **)(this + 8);
  puVar8 = *(undefined8 **)this;
  lVar1 = uVar6 + (long)puVar3;
LAB_00de0ffd:
  if (puVar4 == puVar8) {
    puVar4 = puVar3;
  }
  else {
    puVar5 = puVar3;
    puVar7 = puVar8;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *puVar7;
        puVar5[1] = puVar7[1];
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar7 + 2);
      }
      puVar7 = (undefined8 *)((long)puVar7 + 0x14);
      puVar5 = (undefined8 *)((long)puVar5 + 0x14);
    } while (puVar4 != puVar7);
    puVar4 = (undefined8 *)
             ((long)puVar3 + ((long)puVar4 - ((long)puVar8 + 0x14) & 0xfffffffffffffffcU) + 0x14);
  }
  if (puVar8 != (undefined8 *)0x0) {
    ::operator_delete(puVar8);
  }
  *(undefined8 **)this = puVar3;
  *(ulong *)(this + 8) = (long)puVar4 + param_1 * 0x14;
  *(long *)(this + 0x10) = lVar1;
  return;
}

