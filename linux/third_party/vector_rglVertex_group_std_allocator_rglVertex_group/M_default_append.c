// std::vector<rglVertex_group, std::allocator<rglVertex_group>>::_M_default_append(unsigned long)  Linux 0xde19b0

/* std::vector<rglVertex_group, std::allocator<rglVertex_group> >::_M_default_append(unsigned long)
    */

void __thiscall
std::vector<rglVertex_group,std::allocator<rglVertex_group>>::_M_default_append
          (vector<rglVertex_group,std::allocator<rglVertex_group>> *this,ulong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  
  if (param_1 == 0) {
    return;
  }
  puVar11 = *(undefined4 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar11 >> 5)) {
    puVar3 = puVar11;
    uVar8 = param_1;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        *(undefined8 *)(puVar3 + 2) = 0;
        *(undefined8 *)(puVar3 + 4) = 0;
        *(undefined8 *)(puVar3 + 6) = 0;
      }
      puVar3 = puVar3 + 8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *(undefined4 **)(this + 8) = puVar11 + param_1 * 8;
    return;
  }
  puVar3 = *(undefined4 **)this;
  uVar8 = (long)puVar11 - (long)puVar3 >> 5;
  if (0x7ffffffffffffff - uVar8 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar9 = uVar8;
  if (uVar8 <= param_1) {
    uVar9 = param_1;
  }
  uVar4 = uVar8 + uVar9;
  if ((CARRY8(uVar8,uVar9)) || (0x7ffffffffffffff < uVar4)) {
    uVar4 = 0xffffffffffffffe0;
  }
  else {
    lVar10 = 0;
    puVar7 = (undefined4 *)0x0;
    if (uVar4 == 0) goto LAB_00de1a90;
    uVar4 = uVar4 * 0x20;
  }
  puVar7 = ::operator_new(uVar4);
  puVar11 = *(undefined4 **)(this + 8);
  lVar10 = uVar4 + (long)puVar7;
  puVar3 = *(undefined4 **)this;
LAB_00de1a90:
  if (puVar3 == puVar11) {
    puVar3 = puVar7;
    puVar5 = puVar11;
  }
  else {
    puVar5 = puVar7;
    puVar6 = puVar3;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = *puVar6;
        *(undefined8 *)(puVar5 + 4) = 0;
        *(undefined8 *)(puVar5 + 6) = 0;
        *(undefined8 *)(puVar5 + 2) = 0;
        *puVar5 = uVar1;
        *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar6 + 2);
        *(undefined8 *)(puVar6 + 2) = 0;
        uVar2 = *(undefined8 *)(puVar5 + 4);
        *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar6 + 4);
        *(undefined8 *)(puVar6 + 4) = uVar2;
        uVar2 = *(undefined8 *)(puVar5 + 6);
        *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(puVar6 + 6);
        *(undefined8 *)(puVar6 + 6) = uVar2;
      }
      puVar6 = puVar6 + 8;
      puVar5 = puVar5 + 8;
    } while (puVar11 != puVar6);
    uVar8 = (long)puVar11 - (long)(puVar3 + 8);
    puVar11 = *(undefined4 **)(this + 8);
    puVar3 = (undefined4 *)((long)puVar7 + (uVar8 & 0xffffffffffffffe0) + 0x20);
    puVar5 = *(undefined4 **)this;
  }
  puVar6 = puVar3;
  uVar8 = param_1;
  do {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      *(undefined8 *)(puVar6 + 2) = 0;
      *(undefined8 *)(puVar6 + 4) = 0;
      *(undefined8 *)(puVar6 + 6) = 0;
    }
    puVar6 = puVar6 + 8;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (puVar11 != puVar5) {
    do {
      if (*(void **)(puVar5 + 2) != (void *)0x0) {
        ::operator_delete(*(void **)(puVar5 + 2));
      }
      puVar5 = puVar5 + 8;
    } while (puVar5 != puVar11);
    puVar11 = *(undefined4 **)this;
  }
  if (puVar11 != (undefined4 *)0x0) {
    ::operator_delete(puVar11);
  }
  *(undefined4 **)this = puVar7;
  *(undefined4 **)(this + 8) = puVar3 + param_1 * 8;
  *(long *)(this + 0x10) = lVar10;
  return;
}

