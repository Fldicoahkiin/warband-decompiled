// void std::vector<rglParticle, std::allocator<rglParticle>>::_M_emplace_back_aux<rglParticle const&>(rglParticle const&)  Linux 0xe67cf0

/* void std::vector<rglParticle, std::allocator<rglParticle> >::_M_emplace_back_aux<rglParticle
   const&>(rglParticle const&) */

void __thiscall
std::vector<rglParticle,std::allocator<rglParticle>>::_M_emplace_back_aux<rglParticle_const&>
          (vector<rglParticle,std::allocator<rglParticle>> *this,rglParticle *param_1)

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
  if (lVar4 * -0x70a3d70a3d70a3d7 == 0) {
    uVar8 = 100;
  }
  else {
    uVar8 = lVar4 * 0x1eb851eb851eb852;
    if ((uVar8 < (ulong)(lVar4 * -0x70a3d70a3d70a3d7)) || (0x28f5c28f5c28f5c < uVar8)) {
      uVar8 = 0xfffffffffffffff0;
    }
    else {
      if (uVar8 == 0) {
        lVar4 = 100;
        lVar9 = 0;
        puVar2 = (undefined8 *)0x0;
        goto LAB_00e67d5c;
      }
      uVar8 = lVar4 * 8;
    }
  }
  puVar2 = ::operator_new(uVar8);
  puVar7 = *(undefined8 **)(this + 8);
  puVar6 = *(undefined8 **)this;
  lVar9 = uVar8 + (long)puVar2;
  lVar4 = (long)puVar2 + 100;
  lVar1 = (long)puVar7 - (long)puVar6;
LAB_00e67d5c:
  puVar3 = (undefined8 *)(lVar1 + (long)puVar2);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = *(undefined8 *)param_1;
    puVar3[1] = *(undefined8 *)(param_1 + 8);
    puVar3[2] = *(undefined8 *)(param_1 + 0x10);
    puVar3[3] = *(undefined8 *)(param_1 + 0x18);
    puVar3[4] = *(undefined8 *)(param_1 + 0x20);
    puVar3[5] = *(undefined8 *)(param_1 + 0x28);
    puVar3[6] = *(undefined8 *)(param_1 + 0x30);
    puVar3[7] = *(undefined8 *)(param_1 + 0x38);
    puVar3[8] = *(undefined8 *)(param_1 + 0x40);
    puVar3[9] = *(undefined8 *)(param_1 + 0x48);
    puVar3[10] = *(undefined8 *)(param_1 + 0x50);
    puVar3[0xb] = *(undefined8 *)(param_1 + 0x58);
    *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(param_1 + 0x60);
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
        puVar3[4] = puVar5[4];
        puVar3[5] = puVar5[5];
        puVar3[6] = puVar5[6];
        puVar3[7] = puVar5[7];
        puVar3[8] = puVar5[8];
        puVar3[9] = puVar5[9];
        puVar3[10] = puVar5[10];
        puVar3[0xb] = puVar5[0xb];
        *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
      }
      puVar5 = (undefined8 *)((long)puVar5 + 100);
      puVar3 = (undefined8 *)((long)puVar3 + 100);
    } while (puVar5 != puVar7);
    uVar8 = (ulong)((long)puVar5 - ((long)puVar6 + 100)) >> 2;
    lVar4 = (long)puVar2 +
            ((uVar8 * 0xf5c28f5c28f5c29 & 0x3fffffffffffffff) + 5 + uVar8 * 0x3d70a3d70a3d70a4) *
            0x14 + 100;
  }
  if (puVar6 != (undefined8 *)0x0) {
    ::operator_delete(puVar6);
  }
  *(undefined8 **)this = puVar2;
  *(long *)(this + 8) = lVar4;
  *(long *)(this + 0x10) = lVar9;
  return;
}

