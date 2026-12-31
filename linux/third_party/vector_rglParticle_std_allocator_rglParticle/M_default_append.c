// std::vector<rglParticle, std::allocator<rglParticle>>::_M_default_append(unsigned long)  Linux 0xe06170

/* std::vector<rglParticle, std::allocator<rglParticle> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglParticle,std::allocator<rglParticle>>::_M_default_append
          (vector<rglParticle,std::allocator<rglParticle>> *this,ulong param_1)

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
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar9 >> 2) * -0x70a3d70a3d70a3d7)) {
    puVar5 = puVar9;
    uVar8 = param_1;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0;
        *(undefined8 *)((long)puVar5 + 0x5c) = 0;
        puVar3 = (undefined8 *)((ulong)(puVar5 + 1) & 0xfffffffffffffff8);
        for (uVar4 = (ulong)(((int)puVar5 -
                             (int)(undefined8 *)((ulong)(puVar5 + 1) & 0xfffffffffffffff8)) + 100U
                            >> 3); uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
      }
      puVar5 = (undefined8 *)((long)puVar5 + 100);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *(ulong *)(this + 8) = (long)puVar9 + param_1 * 100;
    return;
  }
  puVar5 = *(undefined8 **)this;
  lVar1 = (long)puVar9 - (long)puVar5 >> 2;
  uVar8 = lVar1 * -0x70a3d70a3d70a3d7;
  if (lVar1 * 0x70a3d70a3d70a3d7 + 0x28f5c28f5c28f5cU < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar4 = uVar8;
  if (uVar8 <= param_1) {
    uVar4 = param_1;
  }
  uVar6 = uVar8 + uVar4;
  if ((CARRY8(uVar8,uVar4)) || (0x28f5c28f5c28f5c < uVar6)) {
    uVar6 = 0xfffffffffffffff0;
  }
  else {
    lVar1 = 0;
    puVar3 = (undefined8 *)0x0;
    if (uVar6 == 0) goto LAB_00e06260;
    uVar6 = uVar6 * 100;
  }
  puVar3 = ::operator_new(uVar6);
  puVar9 = *(undefined8 **)(this + 8);
  lVar1 = uVar6 + (long)puVar3;
  puVar5 = *(undefined8 **)this;
LAB_00e06260:
  if (puVar9 == puVar5) {
    puVar9 = puVar3;
  }
  else {
    puVar2 = puVar5;
    puVar7 = puVar3;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = *puVar2;
        puVar7[1] = puVar2[1];
        puVar7[2] = puVar2[2];
        puVar7[3] = puVar2[3];
        puVar7[4] = puVar2[4];
        puVar7[5] = puVar2[5];
        puVar7[6] = puVar2[6];
        puVar7[7] = puVar2[7];
        puVar7[8] = puVar2[8];
        puVar7[9] = puVar2[9];
        puVar7[10] = puVar2[10];
        puVar7[0xb] = puVar2[0xb];
        *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(puVar2 + 0xc);
      }
      puVar2 = (undefined8 *)((long)puVar2 + 100);
      puVar7 = (undefined8 *)((long)puVar7 + 100);
    } while (puVar9 != puVar2);
    uVar8 = (ulong)((long)puVar9 - ((long)puVar5 + 100)) >> 2;
    puVar9 = (undefined8 *)
             ((long)puVar3 +
             ((uVar8 * 0xf5c28f5c28f5c29 & 0x3fffffffffffffff) + 5 + uVar8 * 0x3d70a3d70a3d70a4) *
             0x14);
  }
  puVar2 = puVar9;
  uVar8 = param_1;
  do {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)((long)puVar2 + 0x5c) = 0;
      puVar7 = (undefined8 *)((ulong)(puVar2 + 1) & 0xfffffffffffffff8);
      for (uVar4 = (ulong)(((int)puVar2 -
                           (int)(undefined8 *)((ulong)(puVar2 + 1) & 0xfffffffffffffff8)) + 100U >>
                          3); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + (ulong)bVar10 * -2 + 1;
      }
    }
    puVar2 = (undefined8 *)((long)puVar2 + 100);
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (puVar5 != (undefined8 *)0x0) {
    ::operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar3;
  *(ulong *)(this + 8) = (long)puVar9 + param_1 * 100;
  *(long *)(this + 0x10) = lVar1;
  return;
}

