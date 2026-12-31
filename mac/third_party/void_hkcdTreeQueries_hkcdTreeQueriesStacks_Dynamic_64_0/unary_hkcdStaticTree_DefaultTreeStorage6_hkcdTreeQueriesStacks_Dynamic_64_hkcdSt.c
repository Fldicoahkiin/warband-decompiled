// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>&)  macOS 0x10075b4c0

void FUN_10075b4c0(long *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  float fVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  undefined **local_90;
  undefined4 local_88;
  long *local_80;
  uint local_78;
  long local_70;
  undefined1 local_68;
  byte local_67;
  long local_60;
  long **local_58;
  long *local_50;
  undefined4 local_48;
  undefined8 local_40;
  long local_38;
  
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar4 = "TtRayCastQuery::processLeaf";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
  }
  uVar11 = (uint)CONCAT12(*(undefined1 *)(*(long *)(param_2 + 0x28) + 3),
                          *(undefined2 *)(*(long *)(param_2 + 0x28) + 4));
  lVar5 = *(long *)(*param_1 + 0x30);
  lVar12 = (ulong)uVar11 * 0x50;
  uVar3 = *(uint *)(lVar5 + 0xc + lVar12);
  if ((uVar3 & 0x10) == 0) {
    lVar1 = lVar5 + lVar12;
    local_d8 = *(float *)(param_1 + 2);
    fStack_d4 = *(float *)((long)param_1 + 0x14);
    fStack_d0 = *(float *)(param_1 + 3);
    fStack_cc = *(float *)((long)param_1 + 0x1c);
    local_c8 = *(float *)(param_1 + 4);
    fStack_c4 = *(float *)((long)param_1 + 0x24);
    fStack_c0 = *(float *)(param_1 + 5);
    fStack_bc = *(float *)((long)param_1 + 0x2c);
    local_b8 = param_1[6];
    lStack_b0 = param_1[7];
    local_a8 = param_1[8];
    lStack_a0 = param_1[9];
    if ((uVar3 & 2) != 0) {
      local_e8 = 0;
      uStack_e0 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_108 = 0;
      uStack_100 = 0;
      local_118 = 0;
      uStack_110 = 0;
      FUN_1007feb50(lVar1,&local_118);
      fVar14 = *(float *)(param_1 + 2) - (float)local_e8;
      fVar13 = *(float *)((long)param_1 + 0x14) - local_e8._4_4_;
      fVar15 = *(float *)(param_1 + 3) - (float)uStack_e0;
      local_d8 = fVar15 * (float)uStack_110 + fVar13 * local_118._4_4_ + fVar14 * (float)local_118;
      fStack_d4 = fVar15 * (float)uStack_100 + fVar13 * local_108._4_4_ + fVar14 * (float)local_108;
      fStack_cc = fVar15 * (float)uStack_f0 + fVar13 * local_f8._4_4_ + fVar14 * (float)local_f8;
      fVar15 = *(float *)(param_1 + 4) - (float)local_e8;
      fVar13 = *(float *)((long)param_1 + 0x24) - local_e8._4_4_;
      fVar14 = *(float *)(param_1 + 5) - (float)uStack_e0;
      local_c8 = (float)uStack_110 * fVar14 + local_118._4_4_ * fVar13 + (float)local_118 * fVar15;
      fStack_c4 = (float)uStack_100 * fVar14 + local_108._4_4_ * fVar13 + (float)local_108 * fVar15;
      fStack_bc = fVar14 * (float)uStack_f0 + fVar13 * local_f8._4_4_ + fVar15 * (float)local_f8;
      fStack_d0 = fStack_cc;
      fStack_c0 = fStack_bc;
      if ((uVar3 & 4) != 0) {
        fVar13 = *(float *)(lVar5 + 0x20 + lVar12);
        fVar14 = *(float *)(lVar5 + 0x24 + lVar12);
        fVar9 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                       0x7f000000U - (int)fVar13);
        fVar10 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                        0x7f000000U - (int)fVar14);
        fVar15 = *(float *)(lVar5 + 0x28 + lVar12);
        fStack_c0 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                           0x7f000000U - (int)fVar15);
        fVar2 = *(float *)(lVar5 + 0x2c + lVar12);
        fVar8 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                       0x7f000000U - (int)fVar2);
        fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
        fVar10 = (2.0 - fVar14 * fVar10) * fVar10;
        fStack_c0 = (2.0 - fVar15 * fStack_c0) * fStack_c0;
        fVar8 = (2.0 - fVar2 * fVar8) * fVar8;
        fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
        fVar10 = (2.0 - fVar14 * fVar10) * fVar10;
        fStack_c0 = (2.0 - fVar15 * fStack_c0) * fStack_c0;
        fVar8 = (2.0 - fVar2 * fVar8) * fVar8;
        fVar9 = (2.0 - fVar13 * fVar9) * fVar9;
        fVar10 = (2.0 - fVar14 * fVar10) * fVar10;
        fStack_c0 = (2.0 - fVar15 * fStack_c0) * fStack_c0;
        fVar8 = (2.0 - fVar2 * fVar8) * fVar8;
        local_d8 = local_d8 * fVar9;
        fStack_d4 = fStack_d4 * fVar10;
        fStack_d0 = fStack_cc * fStack_c0;
        fStack_cc = fStack_cc * fVar8;
        local_c8 = local_c8 * fVar9;
        fStack_c4 = fStack_c4 * fVar10;
        fStack_c0 = fStack_bc * fStack_c0;
        fStack_bc = fStack_bc * fVar8;
      }
    }
    local_50 = *(long **)(lVar5 + 0x30 + lVar12);
    local_60 = param_1[0x10];
    if (local_60 == 0) {
      FUN_10075b970(param_1,local_50,&local_d8,(ulong)uVar11,lVar1,uVar3 & 0x7f,param_3);
    }
    else {
      local_67 = (byte)uVar3 >> 1 & 1;
      local_68 = (uVar3 & 0x60) != 0;
      local_38 = param_1[0xf];
      local_40 = *(undefined8 *)(local_38 + 0x10);
      local_48 = 0;
      local_88 = 0x3f800000;
      local_90 = &PTR_FUN_100db32a0;
      local_58 = &local_50;
      local_80 = param_1;
      local_78 = uVar11;
      local_70 = lVar1;
      (**(code **)(*local_50 + 0x40))(local_50,&local_d8,local_58,&local_90);
    }
  }
  puVar4 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar4 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
  }
  return;
}

