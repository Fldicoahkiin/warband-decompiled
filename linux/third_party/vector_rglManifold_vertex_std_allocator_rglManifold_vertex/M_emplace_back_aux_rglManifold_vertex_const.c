// void std::vector<rglManifold_vertex, std::allocator<rglManifold_vertex>>::_M_emplace_back_aux<rglManifold_vertex const&>(rglManifold_vertex const&)  Linux 0xf25950

/* void std::vector<rglManifold_vertex, std::allocator<rglManifold_vertex>
   >::_M_emplace_back_aux<rglManifold_vertex const&>(rglManifold_vertex const&) */

void __thiscall
std::vector<rglManifold_vertex,std::allocator<rglManifold_vertex>>::
_M_emplace_back_aux<rglManifold_vertex_const&>
          (vector<rglManifold_vertex,std::allocator<rglManifold_vertex>> *this,
          rglManifold_vertex *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  
  puVar6 = *(undefined8 **)this;
  puVar7 = *(undefined8 **)(this + 8);
  lVar1 = (long)puVar7 - (long)puVar6;
  lVar4 = lVar1 >> 2;
  if (lVar4 * -0x71c71c71c71c71c7 == 0) {
    uVar8 = 0x24;
  }
  else {
    uVar8 = lVar4 * 0x1c71c71c71c71c72;
    if ((uVar8 < (ulong)(lVar4 * -0x71c71c71c71c71c7)) || (0x71c71c71c71c71c < uVar8)) {
      uVar8 = 0xfffffffffffffff0;
    }
    else {
      if (uVar8 == 0) {
        lVar4 = 0x24;
        lVar9 = 0;
        puVar2 = (undefined8 *)0x0;
        goto LAB_00f259bc;
      }
      uVar8 = lVar4 << 3;
    }
  }
  puVar2 = ::operator_new(uVar8);
  puVar7 = *(undefined8 **)(this + 8);
  puVar6 = *(undefined8 **)this;
  lVar9 = uVar8 + (long)puVar2;
  lVar4 = (long)puVar2 + 0x24;
  lVar1 = (long)puVar7 - (long)puVar6;
LAB_00f259bc:
  puVar3 = (undefined8 *)(lVar1 + (long)puVar2);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = *(undefined8 *)param_1;
    puVar3[1] = *(undefined8 *)(param_1 + 8);
    puVar3[2] = *(undefined8 *)(param_1 + 0x10);
    puVar3[3] = *(undefined8 *)(param_1 + 0x18);
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 0x20);
  }
  if (puVar7 != puVar6) {
    puVar3 = puVar2;
    puVar5 = puVar6;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = *puVar5;
        puVar3[1] = puVar5[1];
        puVar3[2] = puVar5[2];
        puVar3[3] = puVar5[3];
        *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar5 + 4);
      }
      puVar5 = (undefined8 *)((long)puVar5 + 0x24);
      puVar3 = (undefined8 *)((long)puVar3 + 0x24);
    } while (puVar5 != puVar7);
    lVar4 = (long)puVar2 + ((long)puVar5 - ((long)puVar6 + 0x24) & 0xfffffffffffffffcU) + 0x48;
  }
  if (puVar6 != (undefined8 *)0x0) {
    ::operator_delete(puVar6);
  }
  *(undefined8 **)this = puVar2;
  *(long *)(this + 8) = lVar4;
  *(long *)(this + 0x10) = lVar9;
  return;
}

