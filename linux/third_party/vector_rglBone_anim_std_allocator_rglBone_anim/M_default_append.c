// std::vector<rglBone_anim, std::allocator<rglBone_anim>>::_M_default_append(unsigned long)  Linux 0xe47040

/* std::vector<rglBone_anim, std::allocator<rglBone_anim> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglBone_anim,std::allocator<rglBone_anim>>::_M_default_append
          (vector<rglBone_anim,std::allocator<rglBone_anim>> *this,ulong param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  if (param_1 == 0) {
    return;
  }
  puVar10 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar10 >> 3) * 0x6db6db6db6db6db7)) {
    puVar2 = puVar10;
    uVar8 = param_1;
    do {
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 5) = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
      }
      puVar2 = puVar2 + 7;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *(undefined8 **)(this + 8) = puVar10 + param_1 * 7;
    return;
  }
  puVar2 = *(undefined8 **)this;
  lVar3 = (long)puVar10 - (long)puVar2 >> 3;
  uVar8 = lVar3 * 0x6db6db6db6db6db7;
  if (lVar3 * -0x6db6db6db6db6db7 + 0x492492492492492U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = uVar8;
  if (uVar8 <= param_1) {
    uVar4 = param_1;
  }
  uVar9 = uVar8 + uVar4;
  if ((CARRY8(uVar8,uVar4)) || (0x492492492492492 < uVar9)) {
    uVar9 = 0xfffffffffffffff0;
  }
  else {
    lVar3 = 0;
    puVar7 = (undefined8 *)0x0;
    if (uVar9 == 0) goto LAB_00e47148;
    uVar9 = uVar9 * 0x38;
  }
  puVar7 = ::operator_new(uVar9);
  puVar10 = *(undefined8 **)(this + 8);
  lVar3 = uVar9 + (long)puVar7;
  puVar2 = *(undefined8 **)this;
LAB_00e47148:
  if (puVar10 == puVar2) {
    puVar5 = puVar7;
  }
  else {
    puVar5 = puVar2;
    puVar6 = puVar7;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6[3] = puVar5[3];
        puVar6[4] = puVar5[4];
        puVar6[5] = puVar5[5];
        puVar6[6] = puVar5[6];
      }
      puVar5 = puVar5 + 7;
      puVar6 = puVar6 + 7;
    } while (puVar10 != puVar5);
    puVar5 = puVar7 + ((((ulong)((long)puVar10 - (long)(puVar2 + 7)) >> 3) * 0xdb6db6db6db6db7 &
                       0x1fffffffffffffff) + 1) * 7;
  }
  puVar6 = puVar5;
  uVar8 = param_1;
  do {
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar6 + 2) = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 5) = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
    }
    puVar6 = puVar6 + 7;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (puVar10 != puVar2) {
    do {
      if ((void *)puVar2[3] != (void *)0x0) {
        operator_delete__((void *)puVar2[3]);
      }
      if ((void *)puVar2[4] == (void *)0x0) {
        pvVar1 = (void *)*puVar2;
      }
      else {
        operator_delete__((void *)puVar2[4]);
        pvVar1 = (void *)*puVar2;
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
      }
      if ((void *)puVar2[1] != (void *)0x0) {
        operator_delete__((void *)puVar2[1]);
      }
      puVar2 = puVar2 + 7;
    } while (puVar10 != puVar2);
    puVar10 = *(undefined8 **)this;
  }
  if (puVar10 != (undefined8 *)0x0) {
    ::operator_delete(puVar10);
  }
  *(undefined8 **)this = puVar7;
  *(undefined8 **)(this + 8) = puVar5 + param_1 * 7;
  *(long *)(this + 0x10) = lVar3;
  return;
}

