// std::vector<Party_stack, std::allocator<Party_stack>>::_M_default_append(unsigned long)  Linux 0xe788f0

/* std::vector<Party_stack, std::allocator<Party_stack> >::_M_default_append(unsigned long) */

undefined8 * __thiscall
std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
          (vector<Party_stack,std::allocator<Party_stack>> *this,ulong param_1)

{
  undefined8 in_RAX;
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *extraout_RAX;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  
  if (param_1 == 0) {
    return (undefined8 *)in_RAX;
  }
  puVar3 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar3 >> 5)) {
    puVar1 = puVar3;
    uVar6 = param_1;
    do {
      if (puVar1 != (undefined8 *)0x0) {
        *(undefined4 *)puVar1 = 0;
        *(undefined4 *)((long)puVar1 + 4) = 0xffffffff;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined4 *)((long)puVar1 + 0x14) = 0;
        *(undefined4 *)((long)puVar1 + 0xc) = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        *(undefined4 *)(puVar1 + 3) = 0;
      }
      puVar1 = puVar1 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    *(undefined8 **)(this + 8) = puVar3 + param_1 * 4;
    return puVar1;
  }
  puVar1 = *(undefined8 **)this;
  uVar6 = (long)puVar3 - (long)puVar1 >> 5;
  if (0x7ffffffffffffff - uVar6 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar8 = uVar6;
  if (uVar6 <= param_1) {
    uVar8 = param_1;
  }
  uVar2 = uVar6 + uVar8;
  if ((CARRY8(uVar6,uVar8)) || (0x7ffffffffffffff < uVar2)) {
    uVar2 = 0xffffffffffffffe0;
  }
  else {
    lVar9 = 0;
    puVar4 = (undefined8 *)0x0;
    if (uVar2 == 0) goto LAB_00e789d0;
    uVar2 = uVar2 * 0x20;
  }
  puVar4 = ::operator_new(uVar2);
  puVar3 = *(undefined8 **)(this + 8);
  lVar9 = uVar2 + (long)puVar4;
  puVar1 = *(undefined8 **)this;
LAB_00e789d0:
  if (puVar3 == puVar1) {
    puVar3 = puVar4;
  }
  else {
    puVar5 = puVar4;
    puVar7 = puVar1;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *puVar7;
        puVar5[1] = puVar7[1];
        puVar5[2] = puVar7[2];
        puVar5[3] = puVar7[3];
      }
      puVar7 = puVar7 + 4;
      puVar5 = puVar5 + 4;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)
             ((long)puVar4 + ((long)puVar3 - (long)(puVar1 + 4) & 0xffffffffffffffe0U) + 0x20);
  }
  uVar6 = param_1;
  puVar5 = puVar3;
  do {
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)puVar5 = 0;
      *(undefined4 *)((long)puVar5 + 4) = 0xffffffff;
      *(undefined4 *)(puVar5 + 1) = 0;
      *(undefined4 *)((long)puVar5 + 0x14) = 0;
      *(undefined4 *)((long)puVar5 + 0xc) = 0;
      *(undefined4 *)(puVar5 + 2) = 0;
      *(undefined4 *)(puVar5 + 3) = 0;
    }
    puVar5 = puVar5 + 4;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  puVar5 = puVar3 + param_1 * 4;
  if (puVar1 != (undefined8 *)0x0) {
    ::operator_delete(puVar1);
    puVar3 = extraout_RAX;
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar5;
  *(long *)(this + 0x10) = lVar9;
  return puVar3;
}

