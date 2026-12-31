// std::vector<rglManifold_face, std::allocator<rglManifold_face>>::reserve(unsigned long)  Linux 0x100a020

/* std::vector<rglManifold_face, std::allocator<rglManifold_face> >::reserve(unsigned long) */

void __thiscall
std::vector<rglManifold_face,std::allocator<rglManifold_face>>::reserve
          (vector<rglManifold_face,std::allocator<rglManifold_face>> *this,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  byte bVar11;
  
  bVar11 = 0;
  if (0x1c71c71c71c71c7 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar5 = *(undefined8 **)this;
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar5 >> 4) * -0x71c71c71c71c71c7)) {
    return;
  }
  puVar1 = *(undefined8 **)(this + 8);
  lVar9 = (long)puVar1 - (long)puVar5;
  if (param_1 == 0) {
    uVar8 = 0;
    puVar2 = (undefined8 *)0x0;
    puVar10 = puVar2;
    puVar3 = puVar5;
  }
  else {
    uVar8 = param_1 * 0x90;
    puVar2 = ::operator_new(uVar8);
    puVar10 = puVar2;
    puVar3 = *(undefined8 **)this;
  }
  for (; puVar1 != puVar5; puVar5 = puVar5 + 0x12) {
    if (puVar2 != (undefined8 *)0x0) {
      puVar6 = puVar5;
      puVar7 = puVar2;
      for (lVar4 = 0x12; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + (ulong)bVar11 * -2 + 1;
        puVar7 = puVar7 + (ulong)bVar11 * -2 + 1;
      }
    }
    puVar2 = puVar2 + 0x12;
  }
  if (puVar3 != (undefined8 *)0x0) {
    ::operator_delete(puVar3);
  }
  *(undefined8 **)this = puVar10;
  *(long *)(this + 8) = lVar9 + (long)puVar10;
  *(ulong *)(this + 0x10) = uVar8 + (long)puVar10;
  return;
}

