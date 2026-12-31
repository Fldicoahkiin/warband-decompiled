// std::vector<rglCorner, std::allocator<rglCorner>>::reserve(unsigned long)  Linux 0xf080c0

/* std::vector<rglCorner, std::allocator<rglCorner> >::reserve(unsigned long) */

void __thiscall
std::vector<rglCorner,std::allocator<rglCorner>>::reserve
          (vector<rglCorner,std::allocator<rglCorner>> *this,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  
  if (0x38e38e38e38e38e < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar3 = *(undefined8 **)this;
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar3 >> 3) * -0x71c71c71c71c71c7)) {
    return;
  }
  puVar1 = *(undefined8 **)(this + 8);
  lVar6 = (long)puVar1 - (long)puVar3;
  if (param_1 == 0) {
    uVar4 = 0;
    puVar2 = (undefined8 *)0x0;
    puVar7 = puVar2;
    puVar5 = puVar3;
  }
  else {
    uVar4 = param_1 * 0x48;
    puVar2 = ::operator_new(uVar4);
    puVar7 = puVar2;
    puVar5 = *(undefined8 **)this;
  }
  for (; puVar1 != puVar3; puVar3 = puVar3 + 9) {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      puVar2[5] = puVar3[5];
      puVar2[6] = puVar3[6];
      puVar2[7] = puVar3[7];
      puVar2[8] = puVar3[8];
    }
    puVar2 = puVar2 + 9;
  }
  if (puVar5 != (undefined8 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar7;
  *(long *)(this + 8) = lVar6 + (long)puVar7;
  *(ulong *)(this + 0x10) = uVar4 + (long)puVar7;
  return;
}

