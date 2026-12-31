// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>&)  macOS 0x10074f7c0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
               (Section *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  byte bVar16;
  ulong uVar17;
  long lVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  long lVar22;
  byte bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 local_c8;
  ulong uStack_c0;
  float local_b8 [2];
  undefined8 uStack_b0;
  uint local_a8 [2];
  long local_a0;
  undefined8 local_98;
  ulong uStack_90;
  float local_88;
  float fStack_84;
  ulong uStack_80;
  uint local_78;
  long local_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  uint local_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(param_2 + 8);
    local_68 = *(undefined8 *)(param_1 + 0x10);
    uVar10 = local_68;
    uStack_60 = *(ulong *)(param_1 + 0x18);
    uVar17 = uStack_60;
    local_58 = *(undefined8 *)(param_1 + 0x20);
    uVar11 = local_58;
    uStack_50 = *(ulong *)(param_1 + 0x28);
    uVar15 = uStack_50;
    local_40 = *(long *)param_1;
    local_48 = 0;
    fVar28 = *(float *)(param_3 + 0x2c);
    fVar25 = ((float)local_68 - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    fVar27 = ((float)local_58 - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    fVar30 = 0.0;
    if (fVar25 <= fVar27) {
      if (0.0 <= fVar25) {
        fVar30 = fVar25;
      }
      if (fVar27 <= fVar28) {
        fVar28 = fVar27;
      }
    }
    else {
      if (0.0 <= fVar27) {
        fVar30 = fVar27;
      }
      if (fVar25 <= fVar28) {
        fVar28 = fVar25;
      }
    }
    local_68._4_4_ = (float)((ulong)local_68 >> 0x20);
    local_58._4_4_ = (float)((ulong)local_58 >> 0x20);
    fVar25 = (local_68._4_4_ - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    fVar27 = (local_58._4_4_ - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    if (fVar25 <= fVar27) {
      if (fVar30 <= fVar25) {
        fVar30 = fVar25;
      }
      if (fVar27 <= fVar28) {
        fVar28 = fVar27;
      }
    }
    else {
      if (fVar30 <= fVar27) {
        fVar30 = fVar27;
      }
      if (fVar25 <= fVar28) {
        fVar28 = fVar25;
      }
    }
    uStack_60._0_4_ = (float)*(ulong *)(param_1 + 0x18);
    uStack_50._0_4_ = (float)*(ulong *)(param_1 + 0x28);
    fVar25 = ((float)uStack_60 - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    fVar27 = ((float)uStack_50 - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    if (fVar25 <= fVar27) {
      if (fVar30 <= fVar25) {
        fVar30 = fVar25;
      }
      if (fVar27 <= fVar28) {
        fVar28 = fVar27;
      }
    }
    else {
      if (fVar30 <= fVar27) {
        fVar30 = fVar27;
      }
      if (fVar25 <= fVar28) {
        fVar28 = fVar25;
      }
    }
    local_68 = uVar10;
    uStack_60 = uVar17;
    local_58 = uVar11;
    uStack_50 = uVar15;
    if (fVar30 <= fVar28) {
      uVar17 = 0;
LAB_10074f976:
      while ((*(byte *)(local_40 + 3) & 1) != 0) {
        local_a8[0] = (int)uVar17 + 1;
        local_78 = (*(byte *)(local_40 + 3) & 0xfe) + (int)uVar17;
        lVar18 = (long)(int)local_a8[0];
        lVar3 = *(long *)param_1;
        local_a0 = lVar3 + lVar18 * 4;
        lVar22 = (long)(int)local_78;
        local_70 = lVar3 + lVar22 * 4;
        bVar19 = *(byte *)(lVar3 + lVar18 * 4);
        bVar20 = *(byte *)(lVar3 + 1 + lVar18 * 4);
        bVar21 = *(byte *)(lVar3 + 2 + lVar18 * 4);
        bVar16 = *(byte *)(lVar3 + lVar22 * 4);
        bVar23 = *(byte *)(lVar3 + 1 + lVar22 * 4);
        bVar12 = *(byte *)(lVar3 + 2 + lVar22 * 4);
        bVar4 = bVar19 >> 4;
        bVar5 = bVar20 >> 4;
        bVar6 = bVar21 >> 4;
        bVar19 = bVar19 & 0xf;
        bVar20 = bVar20 & 0xf;
        fVar28 = ((float)local_58 - (float)local_68) * 0.0044247787;
        fVar30 = (local_58._4_4_ - local_68._4_4_) * 0.0044247787;
        fVar25 = ((float)uStack_50 - (float)uStack_60) * 0.0044247787;
        bVar21 = bVar21 & 0xf;
        bVar7 = bVar16 >> 4;
        bVar8 = bVar23 >> 4;
        bVar9 = bVar12 >> 4;
        bVar16 = bVar16 & 0xf;
        local_b8[0] = (float)local_58 - (float)(byte)(bVar19 * bVar19) * fVar28;
        local_b8[1] = local_58._4_4_ - (float)(byte)(bVar20 * bVar20) * fVar30;
        fVar35 = (float)uStack_50 - (float)(byte)(bVar21 * bVar21) * fVar25;
        bVar23 = bVar23 & 0xf;
        fVar27 = (float)(byte)(bVar4 * bVar4) * fVar28 + (float)local_68;
        fVar34 = (float)(byte)(bVar7 * bVar7) * fVar28 + (float)local_68;
        bVar12 = bVar12 & 0xf;
        fVar37 = (float)(byte)(bVar5 * bVar5) * fVar30 + local_68._4_4_;
        fVar41 = (float)(byte)(bVar8 * bVar8) * fVar30 + local_68._4_4_;
        fVar32 = (float)(byte)(bVar6 * bVar6) * fVar25 + (float)uStack_60;
        fVar39 = (float)(byte)(bVar9 * bVar9) * fVar25 + (float)uStack_60;
        local_c8 = CONCAT44(fVar37,fVar27);
        uStack_c0 = (ulong)(uint)fVar32;
        uStack_b0 = (ulong)(uint)fVar35;
        local_98 = CONCAT44(fVar41,fVar34);
        uStack_90 = (ulong)(uint)fVar39;
        fVar29 = (float)local_58 - (float)(byte)(bVar16 * bVar16) * fVar28;
        fVar40 = local_58._4_4_ - (float)(byte)(bVar23 * bVar23) * fVar30;
        _local_88 = CONCAT44(fVar40,fVar29);
        fVar31 = (float)uStack_50 - (float)(byte)(bVar12 * bVar12) * fVar25;
        uStack_80 = (ulong)(uint)fVar31;
        fVar28 = *(float *)(param_3 + 0x10);
        fVar30 = *(float *)(param_3 + 0x2c);
        fVar25 = *(float *)(param_3 + 0x30);
        fVar24 = (fVar27 - fVar28) * fVar25;
        fVar26 = (local_b8[0] - fVar28) * fVar25;
        fVar27 = 0.0;
        fVar33 = fVar30;
        if (fVar24 <= fVar26) {
          if (0.0 <= fVar24) {
            fVar27 = fVar24;
          }
          if (fVar26 <= fVar30) {
            fVar33 = fVar26;
          }
        }
        else {
          if (0.0 <= fVar26) {
            fVar27 = fVar26;
          }
          if (fVar24 <= fVar30) {
            fVar33 = fVar24;
          }
        }
        fVar24 = *(float *)(param_3 + 0x14);
        fVar26 = *(float *)(param_3 + 0x34);
        fVar37 = (fVar37 - fVar24) * fVar26;
        fVar38 = (local_b8[1] - fVar24) * fVar26;
        if (fVar37 <= fVar38) {
          if (fVar27 <= fVar37) {
            fVar27 = fVar37;
          }
          if (fVar38 <= fVar33) {
            fVar33 = fVar38;
          }
        }
        else {
          if (fVar27 <= fVar38) {
            fVar27 = fVar38;
          }
          if (fVar37 <= fVar33) {
            fVar33 = fVar37;
          }
        }
        fVar37 = *(float *)(param_3 + 0x18);
        fVar38 = *(float *)(param_3 + 0x38);
        fVar32 = (fVar32 - fVar37) * fVar38;
        fVar36 = (fVar35 - fVar37) * fVar38;
        if (fVar32 <= fVar36) {
          if (fVar27 <= fVar32) {
            fVar27 = fVar32;
          }
          if (fVar36 <= fVar33) {
            fVar33 = fVar36;
          }
        }
        else {
          if (fVar27 <= fVar36) {
            fVar27 = fVar36;
          }
          if (fVar32 <= fVar33) {
            fVar33 = fVar32;
          }
        }
        fVar32 = (fVar34 - fVar28) * fVar25;
        fVar25 = (fVar29 - fVar28) * fVar25;
        fVar28 = 0.0;
        if (fVar32 <= fVar25) {
          if (0.0 <= fVar32) {
            fVar28 = fVar32;
          }
          if (fVar25 <= fVar30) {
            fVar30 = fVar25;
          }
        }
        else {
          if (0.0 <= fVar25) {
            fVar28 = fVar25;
          }
          if (fVar32 <= fVar30) {
            fVar30 = fVar32;
          }
        }
        fVar25 = (fVar41 - fVar24) * fVar26;
        fVar26 = (fVar40 - fVar24) * fVar26;
        if (fVar25 <= fVar26) {
          if (fVar28 <= fVar25) {
            fVar28 = fVar25;
          }
          if (fVar26 <= fVar30) {
            fVar30 = fVar26;
          }
        }
        else {
          if (fVar28 <= fVar26) {
            fVar28 = fVar26;
          }
          if (fVar25 <= fVar30) {
            fVar30 = fVar25;
          }
        }
        fVar25 = (fVar39 - fVar37) * fVar38;
        fVar38 = (fVar31 - fVar37) * fVar38;
        if (fVar25 <= fVar38) {
          if (fVar28 <= fVar25) {
            fVar28 = fVar25;
          }
          if (fVar38 <= fVar30) {
            fVar30 = fVar38;
          }
        }
        else {
          if (fVar28 <= fVar38) {
            fVar28 = fVar38;
          }
          if (fVar25 <= fVar30) {
            fVar30 = fVar25;
          }
        }
        bVar19 = (fVar28 <= fVar30) * '\x02' | fVar27 <= fVar33;
        if (bVar19 == 1) {
          local_68 = local_c8;
          uStack_60 = uStack_c0;
          local_58 = CONCAT44(local_b8[1],local_b8[0]);
          uStack_50 = (ulong)(uint)fVar35;
          uVar17 = (ulong)local_a8[0];
          local_48 = local_a8[0];
          local_40 = local_a0;
        }
        else if (bVar19 == 2) {
          local_68 = local_98;
          uStack_60 = uStack_90;
          local_58 = CONCAT44(fVar40,fVar29);
          uStack_50 = (ulong)(uint)fVar31;
          uVar17 = (ulong)local_78;
          local_48 = local_78;
          local_40 = local_70;
        }
        else {
          if (bVar19 != 3) goto LAB_10074ff60;
          *(uint *)(param_3 + 0x40) = (uint)(fVar28 < fVar27);
          uVar17 = (ulong)(fVar28 < fVar27 ^ 1);
          uVar14 = *(uint *)(param_2 + 8);
          if (uVar14 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar14 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar14 + 1;
          lVar3 = *(long *)param_2;
          lVar18 = (long)(int)uVar14 * 0x30;
          uVar10 = *(undefined8 *)(local_b8 + uVar17 * 0xc + -2);
          *(undefined8 *)(lVar3 + lVar18) = *(undefined8 *)(local_b8 + uVar17 * 0xc + -4);
          ((undefined8 *)(lVar3 + lVar18))[1] = uVar10;
          uVar10 = *(undefined8 *)(local_b8 + uVar17 * 0xc + 2);
          puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar18);
          *puVar1 = *(undefined8 *)(local_b8 + uVar17 * 0xc);
          puVar1[1] = uVar10;
          *(uint *)(lVar3 + 0x20 + lVar18) = local_a8[uVar17 * 0xc];
          uVar15 = (ulong)(fVar28 < fVar27);
          local_68 = *(undefined8 *)(local_b8 + uVar15 * 0xc + -4);
          uStack_60 = *(ulong *)(local_b8 + uVar15 * 0xc + -2);
          local_58 = CONCAT44(local_b8[uVar15 * 0xc + 1],local_b8[uVar15 * 0xc]);
          uStack_50 = CONCAT44(local_a8[uVar15 * 0xc + -1],local_b8[uVar15 * 0xc + 2]);
          uVar17 = (ulong)local_a8[uVar15 * 0xc];
          local_48 = local_a8[uVar15 * 0xc];
          local_40 = *(long *)(local_a8 + uVar15 * 0xc + 2);
        }
      }
      FUN_10074ffa0(*(undefined8 *)param_3,&local_68,param_3 + 0x10);
LAB_10074ff60:
      if (iVar2 < *(int *)(param_2 + 8)) {
        iVar13 = *(int *)(param_2 + 8) + -1;
        lVar3 = *(long *)param_2;
        lVar18 = (long)iVar13 * 0x30;
        *(int *)(param_2 + 8) = iVar13;
        local_48 = *(uint *)(lVar3 + 0x20 + lVar18);
        uVar17 = (ulong)(int)local_48;
        local_40 = uVar17 * 4 + *(long *)param_1;
        local_68 = *(undefined8 *)(lVar3 + lVar18);
        uStack_60 = ((undefined8 *)(lVar3 + lVar18))[1];
        puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar18);
        local_58 = *puVar1;
        uStack_50 = puVar1[1];
        goto LAB_10074f976;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

