// std::vector<rglMesh_vertex, std::allocator<rglMesh_vertex>>::reserve(unsigned long)  Linux 0xf07fd0

/* std::vector<rglMesh_vertex, std::allocator<rglMesh_vertex> >::reserve(unsigned long) */

void __thiscall
std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::reserve
          (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  
  if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar3 = *(undefined8 **)this;
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar3 >> 3) * -0x5555555555555555)) {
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
    uVar4 = param_1 * 0x18;
    puVar2 = ::operator_new(uVar4);
    puVar7 = puVar2;
    puVar5 = *(undefined8 **)this;
  }
  for (; puVar3 != puVar1; puVar3 = puVar3 + 3) {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
    }
    puVar2 = puVar2 + 3;
  }
  if (puVar5 != (undefined8 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar7;
  *(long *)(this + 8) = lVar6 + (long)puVar7;
  *(ulong *)(this + 0x10) = uVar4 + (long)puVar7;
  return;
}

