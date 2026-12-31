// __ZNSt6vectorI16rglManifold_faceSaIS0_EE19_M_emplace_back_auxIIRKS0_EEEvDpOT_  Linux 0xf25ab0

/* void std::vector<rglManifold_face, std::allocator<rglManifold_face>
   >::_M_emplace_back_aux<rglManifold_face const&>(rglManifold_face const&) */

void __thiscall
std::vector<rglManifold_face,std::allocator<rglManifold_face>>::
_M_emplace_back_aux<rglManifold_face_const&>
          (vector<rglManifold_face,std::allocator<rglManifold_face>> *this,rglManifold_face *param_1
          )

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  byte bVar12;
  
  bVar12 = 0;
  puVar8 = *(undefined8 **)(this + 8);
  puVar9 = *(undefined8 **)this;
  lVar5 = (long)puVar8 - (long)puVar9;
  lVar3 = lVar5 >> 4;
  if (lVar3 * -0x71c71c71c71c71c7 == 0) {
    uVar10 = 0x90;
  }
  else {
    uVar10 = lVar3 * 0x1c71c71c71c71c72;
    if ((uVar10 < (ulong)(lVar3 * -0x71c71c71c71c71c7)) || (0x1c71c71c71c71c7 < uVar10)) {
      uVar10 = 0xfffffffffffffff0;
    }
    else {
      if (uVar10 == 0) {
        puVar11 = (undefined8 *)0x90;
        lVar3 = 0;
        puVar1 = (undefined8 *)0x0;
        goto LAB_00f25b1f;
      }
      uVar10 = lVar3 << 5;
    }
  }
  puVar1 = ::operator_new(uVar10);
  puVar8 = *(undefined8 **)(this + 8);
  puVar9 = *(undefined8 **)this;
  puVar11 = puVar1 + 0x12;
  lVar3 = uVar10 + (long)puVar1;
  lVar5 = (long)puVar8 - (long)puVar9;
LAB_00f25b1f:
  if ((undefined8 *)(lVar5 + (long)puVar1) != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)(lVar5 + (long)puVar1);
    for (lVar2 = 0x12; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar6 = *(undefined8 *)param_1;
      param_1 = param_1 + (ulong)bVar12 * -0x10 + 8;
      puVar6 = puVar6 + (ulong)bVar12 * -2 + 1;
    }
  }
  if (puVar8 != puVar9) {
    puVar11 = puVar9;
    puVar6 = puVar1;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        puVar4 = puVar11;
        puVar7 = puVar6;
        for (lVar5 = 0x12; lVar5 != 0; lVar5 = lVar5 + -1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + (ulong)bVar12 * -2 + 1;
          puVar7 = puVar7 + (ulong)bVar12 * -2 + 1;
        }
      }
      puVar11 = puVar11 + 0x12;
      puVar6 = puVar6 + 0x12;
    } while (puVar11 != puVar8);
    puVar11 = puVar1 + ((((ulong)((long)puVar11 - (long)(puVar9 + 0x12)) >> 4) * 0xe38e38e38e38e39 &
                        0xfffffffffffffff) * 9 + 9) * 2 + 0x12;
  }
  if (puVar9 != (undefined8 *)0x0) {
    ::operator_delete(puVar9);
  }
  *(undefined8 **)this = puVar1;
  *(undefined8 **)(this + 8) = puVar11;
  *(long *)(this + 0x10) = lVar3;
  return;
}

