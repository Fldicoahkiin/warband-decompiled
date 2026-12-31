// std::vector<rglManifold_vertex, std::allocator<rglManifold_vertex>>::_M_default_append(unsigned long)  Linux 0xe052f0

/* std::vector<rglManifold_vertex, std::allocator<rglManifold_vertex> >::_M_default_append(unsigned
   long) */

void __thiscall
std::vector<rglManifold_vertex,std::allocator<rglManifold_vertex>>::_M_default_append
          (vector<rglManifold_vertex,std::allocator<rglManifold_vertex>> *this,ulong param_1)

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
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar5 >> 2) * -0x71c71c71c71c71c7)) {
    puVar1 = puVar5;
    uVar7 = param_1;
    do {
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        *(undefined4 *)(puVar1 + 4) = 0;
      }
      puVar1 = (undefined8 *)((long)puVar1 + 0x24);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    *(ulong *)(this + 8) = (long)puVar5 + param_1 * 0x24;
    return;
  }
  puVar1 = *(undefined8 **)this;
  lVar2 = (long)puVar5 - (long)puVar1 >> 2;
  uVar7 = lVar2 * -0x71c71c71c71c71c7;
  if (lVar2 * 0x71c71c71c71c71c7 + 0x71c71c71c71c71cU < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = uVar7;
  if (uVar7 <= param_1) {
    uVar3 = param_1;
  }
  uVar8 = uVar7 + uVar3;
  if ((CARRY8(uVar7,uVar3)) || (0x71c71c71c71c71c < uVar8)) {
    uVar7 = 0xfffffffffffffff0;
  }
  else {
    uVar7 = uVar8 * 0x24;
    if (uVar8 == 0) {
      lVar2 = 0;
      puVar4 = (undefined8 *)0x0;
      goto LAB_00e053f5;
    }
  }
  puVar4 = ::operator_new(uVar7);
  puVar5 = *(undefined8 **)(this + 8);
  puVar1 = *(undefined8 **)this;
  lVar2 = uVar7 + (long)puVar4;
LAB_00e053f5:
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
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar9 + 4);
      }
      puVar9 = (undefined8 *)((long)puVar9 + 0x24);
      puVar6 = (undefined8 *)((long)puVar6 + 0x24);
    } while (puVar5 != puVar9);
    puVar5 = (undefined8 *)
             ((long)puVar4 + ((long)puVar5 - ((long)puVar1 + 0x24) & 0xfffffffffffffffcU) + 0x24);
  }
  uVar7 = param_1;
  puVar6 = puVar5;
  do {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      *(undefined4 *)(puVar6 + 4) = 0;
    }
    puVar6 = (undefined8 *)((long)puVar6 + 0x24);
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (puVar1 != (undefined8 *)0x0) {
    ::operator_delete(puVar1);
  }
  *(undefined8 **)this = puVar4;
  *(ulong *)(this + 8) = (long)puVar5 + param_1 * 0x24;
  *(long *)(this + 0x10) = lVar2;
  return;
}

