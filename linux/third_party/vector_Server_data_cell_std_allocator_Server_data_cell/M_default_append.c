// std::vector<Server_data_cell, std::allocator<Server_data_cell>>::_M_default_append(unsigned long)  Linux 0x1027d90

/* std::vector<Server_data_cell, std::allocator<Server_data_cell> >::_M_default_append(unsigned
   long) */

void __thiscall
std::vector<Server_data_cell,std::allocator<Server_data_cell>>::_M_default_append
          (vector<Server_data_cell,std::allocator<Server_data_cell>> *this,ulong param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  
  if (param_1 == 0) {
    return;
  }
  puVar5 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar5 >> 4) * -0x5555555555555555)) {
    puVar1 = puVar5;
    uVar7 = param_1;
    do {
      if (puVar1 != (undefined8 *)0x0) {
        *(undefined4 *)puVar1 = 0;
        *(undefined4 *)((long)puVar1 + 4) = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined4 *)((long)puVar1 + 0xc) = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        *(undefined4 *)((long)puVar1 + 0x14) = 0;
        *(undefined4 *)((long)puVar1 + 0x1c) = 0;
        *(undefined4 *)(puVar1 + 4) = 0;
        *(undefined4 *)((long)puVar1 + 0x24) = 0;
        *(undefined4 *)((long)puVar1 + 0x2c) = 0;
      }
      puVar1 = puVar1 + 6;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    *(undefined8 **)(this + 8) = puVar5 + param_1 * 6;
    return;
  }
  puVar1 = *(undefined8 **)this;
  lVar2 = (long)puVar5 - (long)puVar1 >> 4;
  uVar7 = lVar2 * -0x5555555555555555;
  if (lVar2 * 0x5555555555555555 + 0x555555555555555U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = uVar7;
  if (uVar7 <= param_1) {
    uVar3 = param_1;
  }
  uVar8 = uVar7 + uVar3;
  if ((CARRY8(uVar7,uVar3)) || (0x555555555555555 < uVar8)) {
    uVar7 = 0xfffffffffffffff0;
  }
  else {
    uVar7 = uVar8 * 0x30;
    if (uVar8 == 0) {
      lVar2 = 0;
      puVar4 = (undefined8 *)0x0;
      goto LAB_01027ebd;
    }
  }
  puVar4 = ::operator_new(uVar7);
  puVar1 = *(undefined8 **)this;
  puVar5 = *(undefined8 **)(this + 8);
  lVar2 = uVar7 + (long)puVar4;
LAB_01027ebd:
  if (puVar5 == puVar1) {
    puVar5 = puVar4;
  }
  else {
    puVar6 = puVar4;
    puVar9 = puVar1;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = *puVar9;
        puVar6[1] = puVar9[1];
        puVar6[2] = puVar9[2];
        puVar6[3] = puVar9[3];
        puVar6[4] = puVar9[4];
        puVar6[5] = puVar9[5];
      }
      puVar9 = puVar9 + 6;
      puVar6 = puVar6 + 6;
    } while (puVar5 != puVar9);
    puVar5 = puVar4 + ((((ulong)((long)puVar5 - (long)(puVar1 + 6)) >> 4) * 0xaaaaaaaaaaaaaab &
                       0xfffffffffffffff) * 3 + 3) * 2;
  }
  uVar7 = param_1;
  puVar6 = puVar5;
  do {
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((long)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined4 *)((long)puVar6 + 0xc) = 0;
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined4 *)((long)puVar6 + 0x14) = 0;
      *(undefined4 *)((long)puVar6 + 0x1c) = 0;
      *(undefined4 *)(puVar6 + 4) = 0;
      *(undefined4 *)((long)puVar6 + 0x24) = 0;
      *(undefined4 *)((long)puVar6 + 0x2c) = 0;
    }
    puVar6 = puVar6 + 6;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (puVar1 != (undefined8 *)0x0) {
    ::operator_delete(puVar1);
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar5 + param_1 * 6;
  *(long *)(this + 0x10) = lVar2;
  return;
}

