// std::vector<rglCorner, std::allocator<rglCorner>>::_M_default_append(unsigned long)  Linux 0xde17b0

/* std::vector<rglCorner, std::allocator<rglCorner> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
          (vector<rglCorner,std::allocator<rglCorner>> *this,ulong param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  byte bVar10;
  
  bVar10 = 0;
  if (param_1 == 0) {
    return;
  }
  puVar9 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar9 >> 3) * -0x71c71c71c71c71c7)) {
    puVar5 = puVar9;
    uVar8 = param_1;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0;
        puVar5[8] = 0;
        puVar2 = (undefined8 *)((ulong)(puVar5 + 1) & 0xfffffffffffffff8);
        for (uVar4 = (ulong)(((int)puVar5 -
                             (int)(undefined8 *)((ulong)(puVar5 + 1) & 0xfffffffffffffff8)) + 0x48U
                            >> 3); uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
      }
      puVar5 = puVar5 + 9;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *(undefined8 **)(this + 8) = puVar9 + param_1 * 9;
    return;
  }
  puVar5 = *(undefined8 **)this;
  lVar1 = (long)puVar9 - (long)puVar5 >> 3;
  uVar8 = lVar1 * -0x71c71c71c71c71c7;
  if (lVar1 * 0x71c71c71c71c71c7 + 0x38e38e38e38e38eU < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = uVar8;
  if (uVar8 <= param_1) {
    uVar4 = param_1;
  }
  uVar6 = uVar8 + uVar4;
  if ((CARRY8(uVar8,uVar4)) || (0x38e38e38e38e38e < uVar6)) {
    uVar8 = 0xfffffffffffffff0;
  }
  else {
    uVar8 = uVar6 * 0x48;
    if (uVar6 == 0) {
      lVar1 = 0;
      puVar2 = (undefined8 *)0x0;
      goto LAB_00de18bd;
    }
  }
  puVar2 = ::operator_new(uVar8);
  puVar9 = *(undefined8 **)(this + 8);
  puVar5 = *(undefined8 **)this;
  lVar1 = uVar8 + (long)puVar2;
LAB_00de18bd:
  if (puVar9 == puVar5) {
    puVar9 = puVar2;
  }
  else {
    puVar3 = puVar5;
    puVar7 = puVar2;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = *puVar3;
        puVar7[1] = puVar3[1];
        puVar7[2] = puVar3[2];
        puVar7[3] = puVar3[3];
        puVar7[4] = puVar3[4];
        puVar7[5] = puVar3[5];
        puVar7[6] = puVar3[6];
        puVar7[7] = puVar3[7];
        puVar7[8] = puVar3[8];
      }
      puVar3 = puVar3 + 9;
      puVar7 = puVar7 + 9;
    } while (puVar9 != puVar3);
    puVar9 = (undefined8 *)
             ((long)puVar2 + ((long)puVar9 - (long)(puVar5 + 9) & 0xfffffffffffffff8U) + 0x48);
  }
  puVar3 = puVar9;
  uVar8 = param_1;
  do {
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0;
      puVar3[8] = 0;
      puVar7 = (undefined8 *)((ulong)(puVar3 + 1) & 0xfffffffffffffff8);
      for (uVar4 = (ulong)(((int)puVar3 -
                           (int)(undefined8 *)((ulong)(puVar3 + 1) & 0xfffffffffffffff8)) + 0x48U >>
                          3); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + (ulong)bVar10 * -2 + 1;
      }
    }
    puVar3 = puVar3 + 9;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (puVar5 != (undefined8 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar2;
  *(undefined8 **)(this + 8) = puVar9 + param_1 * 9;
  *(long *)(this + 0x10) = lVar1;
  return;
}

