// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>  macOS 0x10075bc60

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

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
  byte bVar18;
  long lVar19;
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
  float fVar42;
  float fVar43;
  float fVar44;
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
    fVar26 = *(float *)(param_3 + 0x2c);
    local_68._4_4_ = (float)((ulong)local_68 >> 0x20);
    uStack_60._0_4_ = (float)*(ulong *)(param_1 + 0x18);
    local_58._4_4_ = (float)((ulong)local_58 >> 0x20);
    uStack_50._0_4_ = (float)*(ulong *)(param_1 + 0x28);
    fVar34 = (((float)local_68 - *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)) *
             *(float *)(param_3 + 0x30);
    fVar32 = ((*(float *)(param_3 + 0x40) + (float)local_58) - *(float *)(param_3 + 0x10)) *
             *(float *)(param_3 + 0x30);
    fVar29 = 0.0;
    if (fVar34 <= fVar32) {
      if (0.0 <= fVar34) {
        fVar29 = fVar34;
      }
      if (fVar32 <= fVar26) {
        fVar26 = fVar32;
      }
    }
    else {
      if (0.0 <= fVar32) {
        fVar29 = fVar32;
      }
      if (fVar34 <= fVar26) {
        fVar26 = fVar34;
      }
    }
    fVar32 = ((local_68._4_4_ - *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x14)) *
             *(float *)(param_3 + 0x34);
    fVar34 = ((*(float *)(param_3 + 0x44) + local_58._4_4_) - *(float *)(param_3 + 0x14)) *
             *(float *)(param_3 + 0x34);
    if (fVar32 <= fVar34) {
      if (fVar29 <= fVar32) {
        fVar29 = fVar32;
      }
      if (fVar34 <= fVar26) {
        fVar26 = fVar34;
      }
    }
    else {
      if (fVar29 <= fVar34) {
        fVar29 = fVar34;
      }
      if (fVar32 <= fVar26) {
        fVar26 = fVar32;
      }
    }
    fVar32 = (((float)uStack_60 - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
             *(float *)(param_3 + 0x38);
    fVar34 = ((*(float *)(param_3 + 0x48) + (float)uStack_50) - *(float *)(param_3 + 0x18)) *
             *(float *)(param_3 + 0x38);
    if (fVar32 <= fVar34) {
      if (fVar29 <= fVar32) {
        fVar29 = fVar32;
      }
      if (fVar34 <= fVar26) {
        fVar26 = fVar34;
      }
    }
    else {
      if (fVar29 <= fVar34) {
        fVar29 = fVar34;
      }
      if (fVar32 <= fVar26) {
        fVar26 = fVar32;
      }
    }
    local_68 = uVar10;
    uStack_60 = uVar17;
    local_58 = uVar11;
    uStack_50 = uVar15;
    if (fVar29 <= fVar26) {
      uVar17 = 0;
LAB_10075be46:
      while (*(char *)(local_40 + 3) < '\0') {
        local_a8[0] = (int)uVar17 + 1;
        local_78 = (int)uVar17 +
                   ((uint)*(ushort *)(local_40 + 4) | (*(byte *)(local_40 + 3) & 0x7f) << 0x10) * 2;
        lVar22 = (long)(int)local_a8[0];
        lVar3 = *(long *)param_1;
        local_a0 = lVar3 + lVar22 * 6;
        lVar19 = (long)(int)local_78;
        local_70 = lVar3 + lVar19 * 6;
        bVar18 = *(byte *)(lVar3 + lVar22 * 6);
        bVar20 = *(byte *)(lVar3 + 1 + lVar22 * 6);
        bVar21 = *(byte *)(lVar3 + 2 + lVar22 * 6);
        bVar16 = *(byte *)(lVar3 + lVar19 * 6);
        bVar23 = *(byte *)(lVar3 + 1 + lVar19 * 6);
        bVar12 = *(byte *)(lVar3 + 2 + lVar19 * 6);
        bVar4 = bVar18 >> 4;
        bVar5 = bVar20 >> 4;
        bVar6 = bVar21 >> 4;
        bVar18 = bVar18 & 0xf;
        bVar20 = bVar20 & 0xf;
        fVar26 = ((float)local_58 - (float)local_68) * 0.0044247787;
        fVar29 = (local_58._4_4_ - local_68._4_4_) * 0.0044247787;
        fVar32 = ((float)uStack_50 - (float)uStack_60) * 0.0044247787;
        bVar21 = bVar21 & 0xf;
        bVar7 = bVar16 >> 4;
        bVar8 = bVar23 >> 4;
        bVar9 = bVar12 >> 4;
        bVar16 = bVar16 & 0xf;
        local_b8[0] = (float)local_58 - (float)(byte)(bVar18 * bVar18) * fVar26;
        local_b8[1] = local_58._4_4_ - (float)(byte)(bVar20 * bVar20) * fVar29;
        fVar36 = (float)uStack_50 - (float)(byte)(bVar21 * bVar21) * fVar32;
        bVar23 = bVar23 & 0xf;
        fVar24 = (float)(byte)(bVar4 * bVar4) * fVar26 + (float)local_68;
        fVar42 = (float)(byte)(bVar7 * bVar7) * fVar26 + (float)local_68;
        bVar12 = bVar12 & 0xf;
        fVar37 = (float)(byte)(bVar5 * bVar5) * fVar29 + local_68._4_4_;
        fVar44 = (float)(byte)(bVar8 * bVar8) * fVar29 + local_68._4_4_;
        fVar40 = (float)(byte)(bVar6 * bVar6) * fVar32 + (float)uStack_60;
        fVar39 = (float)(byte)(bVar9 * bVar9) * fVar32 + (float)uStack_60;
        local_c8 = CONCAT44(fVar37,fVar24);
        uStack_c0 = (ulong)(uint)fVar40;
        uStack_b0 = (ulong)(uint)fVar36;
        local_98 = CONCAT44(fVar44,fVar42);
        uStack_90 = (ulong)(uint)fVar39;
        fVar27 = (float)local_58 - (float)(byte)(bVar16 * bVar16) * fVar26;
        fVar33 = local_58._4_4_ - (float)(byte)(bVar23 * bVar23) * fVar29;
        _local_88 = CONCAT44(fVar33,fVar27);
        fVar30 = (float)uStack_50 - (float)(byte)(bVar12 * bVar12) * fVar32;
        uStack_80 = (ulong)(uint)fVar30;
        fVar26 = *(float *)(param_3 + 0x40);
        fVar29 = *(float *)(param_3 + 0x44);
        fVar32 = *(float *)(param_3 + 0x48);
        fVar34 = *(float *)(param_3 + 0x10);
        fVar35 = *(float *)(param_3 + 0x2c);
        fVar28 = *(float *)(param_3 + 0x30);
        fVar25 = ((fVar24 - fVar26) - fVar34) * fVar28;
        fVar43 = ((local_b8[0] + fVar26) - fVar34) * fVar28;
        fVar24 = 0.0;
        fVar31 = fVar35;
        if (fVar25 <= fVar43) {
          if (0.0 <= fVar25) {
            fVar24 = fVar25;
          }
          if (fVar43 <= fVar35) {
            fVar31 = fVar43;
          }
        }
        else {
          if (0.0 <= fVar43) {
            fVar24 = fVar43;
          }
          if (fVar25 <= fVar35) {
            fVar31 = fVar25;
          }
        }
        fVar25 = *(float *)(param_3 + 0x14);
        fVar43 = *(float *)(param_3 + 0x34);
        fVar37 = ((fVar37 - fVar29) - fVar25) * fVar43;
        fVar38 = ((local_b8[1] + fVar29) - fVar25) * fVar43;
        if (fVar37 <= fVar38) {
          if (fVar24 <= fVar37) {
            fVar24 = fVar37;
          }
          if (fVar38 <= fVar31) {
            fVar31 = fVar38;
          }
        }
        else {
          if (fVar24 <= fVar38) {
            fVar24 = fVar38;
          }
          if (fVar37 <= fVar31) {
            fVar31 = fVar37;
          }
        }
        fVar37 = *(float *)(param_3 + 0x18);
        fVar38 = *(float *)(param_3 + 0x38);
        fVar41 = ((fVar40 - fVar32) - fVar37) * fVar38;
        fVar40 = ((fVar36 + fVar32) - fVar37) * fVar38;
        if (fVar41 <= fVar40) {
          if (fVar24 <= fVar41) {
            fVar24 = fVar41;
          }
          if (fVar40 <= fVar31) {
            fVar31 = fVar40;
          }
        }
        else {
          if (fVar24 <= fVar40) {
            fVar24 = fVar40;
          }
          if (fVar41 <= fVar31) {
            fVar31 = fVar41;
          }
        }
        fVar40 = ((fVar42 - fVar26) - fVar34) * fVar28;
        fVar28 = ((fVar27 + fVar26) - fVar34) * fVar28;
        fVar26 = 0.0;
        if (fVar40 <= fVar28) {
          if (0.0 <= fVar40) {
            fVar26 = fVar40;
          }
          if (fVar28 <= fVar35) {
            fVar35 = fVar28;
          }
        }
        else {
          if (0.0 <= fVar28) {
            fVar26 = fVar28;
          }
          if (fVar40 <= fVar35) {
            fVar35 = fVar40;
          }
        }
        fVar34 = ((fVar44 - fVar29) - fVar25) * fVar43;
        fVar43 = ((fVar33 + fVar29) - fVar25) * fVar43;
        if (fVar34 <= fVar43) {
          if (fVar26 <= fVar34) {
            fVar26 = fVar34;
          }
          if (fVar43 <= fVar35) {
            fVar35 = fVar43;
          }
        }
        else {
          if (fVar26 <= fVar43) {
            fVar26 = fVar43;
          }
          if (fVar34 <= fVar35) {
            fVar35 = fVar34;
          }
        }
        fVar29 = ((fVar39 - fVar32) - fVar37) * fVar38;
        fVar38 = ((fVar30 + fVar32) - fVar37) * fVar38;
        if (fVar29 <= fVar38) {
          if (fVar26 <= fVar29) {
            fVar26 = fVar29;
          }
          if (fVar38 <= fVar35) {
            fVar35 = fVar38;
          }
        }
        else {
          if (fVar26 <= fVar38) {
            fVar26 = fVar38;
          }
          if (fVar29 <= fVar35) {
            fVar35 = fVar29;
          }
        }
        bVar18 = (fVar26 <= fVar35) * '\x02' | fVar24 <= fVar31;
        if (bVar18 == 1) {
          local_68 = local_c8;
          uStack_60 = uStack_c0;
          local_58 = CONCAT44(local_b8[1],local_b8[0]);
          uStack_50 = (ulong)(uint)fVar36;
          uVar17 = (ulong)local_a8[0];
          local_48 = local_a8[0];
          local_40 = local_a0;
        }
        else if (bVar18 == 2) {
          local_68 = local_98;
          uStack_60 = uStack_90;
          local_58 = CONCAT44(fVar33,fVar27);
          uStack_50 = (ulong)(uint)fVar30;
          uVar17 = (ulong)local_78;
          local_48 = local_78;
          local_40 = local_70;
        }
        else {
          if (bVar18 != 3) goto LAB_10075be62;
          *(uint *)(param_3 + 0x50) = (uint)(fVar26 < fVar24);
          uVar17 = (ulong)(fVar26 < fVar24 ^ 1);
          uVar14 = *(uint *)(param_2 + 8);
          if (uVar14 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar14 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar14 + 1;
          lVar3 = *(long *)param_2;
          lVar22 = (long)(int)uVar14 * 0x30;
          uVar10 = *(undefined8 *)(local_b8 + uVar17 * 0xc + -2);
          *(undefined8 *)(lVar3 + lVar22) = *(undefined8 *)(local_b8 + uVar17 * 0xc + -4);
          ((undefined8 *)(lVar3 + lVar22))[1] = uVar10;
          uVar10 = *(undefined8 *)(local_b8 + uVar17 * 0xc + 2);
          puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar22);
          *puVar1 = *(undefined8 *)(local_b8 + uVar17 * 0xc);
          puVar1[1] = uVar10;
          *(uint *)(lVar3 + 0x20 + lVar22) = local_a8[uVar17 * 0xc];
          uVar15 = (ulong)(fVar26 < fVar24);
          local_68 = *(undefined8 *)(local_b8 + uVar15 * 0xc + -4);
          uStack_60 = *(ulong *)(local_b8 + uVar15 * 0xc + -2);
          local_58 = CONCAT44(local_b8[uVar15 * 0xc + 1],local_b8[uVar15 * 0xc]);
          uStack_50 = CONCAT44(local_a8[uVar15 * 0xc + -1],local_b8[uVar15 * 0xc + 2]);
          uVar17 = (ulong)local_a8[uVar15 * 0xc];
          local_48 = local_a8[uVar15 * 0xc];
          local_40 = *(long *)(local_a8 + uVar15 * 0xc + 2);
        }
      }
      FUN_10075c470(*(undefined8 *)param_3,&local_68,param_3 + 0x10);
LAB_10075be62:
      if (iVar2 < *(int *)(param_2 + 8)) {
        iVar13 = *(int *)(param_2 + 8) + -1;
        lVar3 = *(long *)param_2;
        lVar22 = (long)iVar13 * 0x30;
        *(int *)(param_2 + 8) = iVar13;
        local_48 = *(uint *)(lVar3 + 0x20 + lVar22);
        uVar17 = (ulong)(int)local_48;
        local_40 = uVar17 * 6 + *(long *)param_1;
        local_68 = *(undefined8 *)(lVar3 + lVar22);
        uStack_60 = ((undefined8 *)(lVar3 + lVar22))[1];
        puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar22);
        local_58 = *puVar1;
        uStack_50 = puVar1[1];
        goto LAB_10075be46;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

