// std::vector<rglManifold_face, std::allocator<rglManifold_face>>::_M_default_append(unsigned long)  Linux 0xe054d0

/* std::vector<rglManifold_face, std::allocator<rglManifold_face> >::_M_default_append(unsigned
   long) */

void __thiscall
std::vector<rglManifold_face,std::allocator<rglManifold_face>>::_M_default_append
          (vector<rglManifold_face,std::allocator<rglManifold_face>> *this,ulong param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  byte bVar13;
  
  bVar13 = 0;
  if (param_1 == 0) {
    return;
  }
  puVar5 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar5 >> 4) * -0x71c71c71c71c71c7)) {
    puVar1 = puVar5;
    uVar7 = param_1;
    do {
      if (puVar1 != (undefined8 *)0x0) {
        *(undefined4 *)((long)puVar1 + 0x24) = 0;
        *(undefined4 *)((long)puVar1 + 0x6c) = 0;
        *(undefined4 *)(puVar1 + 0xe) = 0;
        *(undefined4 *)(puVar1 + 0xd) = 0;
        puVar1[0x11] = 0;
        *(undefined4 *)((long)puVar1 + 100) = 0x3f800000;
        *(undefined4 *)(puVar1 + 9) = 0xffffffff;
        *(undefined4 *)((long)puVar1 + 0x4c) = 0xffffffff;
        *(undefined4 *)(puVar1 + 10) = 0xffffffff;
      }
      puVar1 = puVar1 + 0x12;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    *(undefined8 **)(this + 8) = puVar5 + param_1 * 0x12;
    return;
  }
  puVar1 = *(undefined8 **)this;
  lVar2 = (long)puVar5 - (long)puVar1 >> 4;
  uVar7 = lVar2 * -0x71c71c71c71c71c7;
  if (lVar2 * 0x71c71c71c71c71c7 + 0x1c71c71c71c71c7U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar3 = uVar7;
  if (uVar7 <= param_1) {
    uVar3 = param_1;
  }
  uVar8 = uVar7 + uVar3;
  if ((CARRY8(uVar7,uVar3)) || (0x1c71c71c71c71c7 < uVar8)) {
    uVar7 = 0xfffffffffffffff0;
  }
  else {
    uVar7 = uVar8 * 0x90;
    if (uVar8 == 0) {
      lVar2 = 0;
      puVar4 = (undefined8 *)0x0;
      goto LAB_00e055f5;
    }
  }
  puVar4 = ::operator_new(uVar7);
  puVar5 = *(undefined8 **)(this + 8);
  puVar1 = *(undefined8 **)this;
  lVar2 = uVar7 + (long)puVar4;
LAB_00e055f5:
  if (puVar5 == puVar1) {
    puVar5 = puVar4;
  }
  else {
    puVar9 = puVar1;
    puVar12 = puVar4;
    do {
      if (puVar12 != (undefined8 *)0x0) {
        puVar10 = puVar9;
        puVar11 = puVar12;
        for (lVar6 = 0x12; lVar6 != 0; lVar6 = lVar6 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + (ulong)bVar13 * -2 + 1;
          puVar11 = puVar11 + (ulong)bVar13 * -2 + 1;
        }
      }
      puVar9 = puVar9 + 0x12;
      puVar12 = puVar12 + 0x12;
    } while (puVar5 != puVar9);
    puVar5 = puVar4 + ((((ulong)((long)puVar5 - (long)(puVar1 + 0x12)) >> 4) * 0xe38e38e38e38e39 &
                       0xfffffffffffffff) * 9 + 9) * 2;
  }
  uVar7 = param_1;
  puVar9 = puVar5;
  do {
    if (puVar9 != (undefined8 *)0x0) {
      *(undefined4 *)((long)puVar9 + 0x24) = 0;
      *(undefined4 *)((long)puVar9 + 0x6c) = 0;
      *(undefined4 *)(puVar9 + 0xe) = 0;
      *(undefined4 *)(puVar9 + 0xd) = 0;
      puVar9[0x11] = 0;
      *(undefined4 *)((long)puVar9 + 100) = 0x3f800000;
      *(undefined4 *)(puVar9 + 9) = 0xffffffff;
      *(undefined4 *)((long)puVar9 + 0x4c) = 0xffffffff;
      *(undefined4 *)(puVar9 + 10) = 0xffffffff;
    }
    puVar9 = puVar9 + 0x12;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (puVar1 != (undefined8 *)0x0) {
    ::operator_delete(puVar1);
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar5 + param_1 * 0x12;
  *(long *)(this + 0x10) = lVar2;
  return;
}

