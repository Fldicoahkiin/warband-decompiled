// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>>  macOS 0x10075cbb0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,
               AabbOverlapsWithEarlyExitWrapper *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  byte bVar18;
  ulong uVar19;
  byte bVar20;
  uint uVar21;
  long lVar22;
  byte bVar23;
  byte bVar24;
  long lVar25;
  byte bVar26;
  byte bVar27;
  bool bVar28;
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
  undefined8 local_98;
  ulong uStack_90;
  undefined8 local_88;
  ulong uStack_80;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  uint local_48;
  long local_40;
  long local_38;
  
  puVar13 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(param_2 + 8);
    uVar11 = *(undefined8 *)(param_1 + 0x10);
    uStack_60 = *(ulong *)(param_1 + 0x18);
    uVar12 = *(undefined8 *)(param_1 + 0x20);
    uStack_50 = *(ulong *)(param_1 + 0x28);
    local_40 = *(long *)param_1;
    local_48 = 0;
    local_68 = uVar11;
    local_58 = uVar12;
    if ((((*(int *)(param_3 + 8) != 0) &&
         (local_58._0_4_ = (float)uVar12, bVar28 = *(float *)(param_3 + 0x10) <= (float)local_58,
         bVar28)) &&
        (local_58._4_4_ = (float)((ulong)uVar12 >> 0x20),
        bVar28 = *(float *)(param_3 + 0x14) <= local_58._4_4_, bVar28)) &&
       (((*(float *)(param_3 + 0x18) <= (float)uStack_50 &&
         (local_68._0_4_ = (float)uVar11, bVar28 = (float)local_68 == *(float *)(param_3 + 0x20),
         bVar4 = (float)local_68 < *(float *)(param_3 + 0x20), bVar4 || bVar28)) &&
        ((local_68._4_4_ = (float)((ulong)uVar11 >> 0x20),
         bVar28 = local_68._4_4_ == *(float *)(param_3 + 0x24),
         bVar4 = local_68._4_4_ < *(float *)(param_3 + 0x24), bVar4 || bVar28 &&
         ((float)uStack_60 < *(float *)(param_3 + 0x28) ||
          (float)uStack_60 == *(float *)(param_3 + 0x28))))))) {
      uVar19 = 0;
LAB_10075ccdf:
      while (*(char *)(local_40 + 3) < '\0') {
        uVar21 = (int)uVar19 + 1;
        uVar15 = (int)uVar19 +
                 ((uint)*(ushort *)(local_40 + 4) | (*(byte *)(local_40 + 3) & 0x7f) << 0x10) * 2;
        lVar22 = (long)(int)uVar21;
        lVar3 = *(long *)param_1;
        lVar25 = (long)(int)uVar15;
        bVar23 = *(byte *)(lVar3 + lVar22 * 6);
        bVar26 = *(byte *)(lVar3 + 1 + lVar22 * 6);
        bVar24 = *(byte *)(lVar3 + 2 + lVar22 * 6);
        bVar20 = *(byte *)(lVar3 + lVar25 * 6);
        bVar27 = *(byte *)(lVar3 + 1 + lVar25 * 6);
        bVar18 = *(byte *)(lVar3 + 2 + lVar25 * 6);
        bVar5 = bVar23 >> 4;
        bVar6 = bVar26 >> 4;
        bVar7 = bVar24 >> 4;
        bVar23 = bVar23 & 0xf;
        bVar26 = bVar26 & 0xf;
        fVar30 = ((float)local_58 - (float)local_68) * 0.0044247787;
        fVar31 = (local_58._4_4_ - local_68._4_4_) * 0.0044247787;
        fVar32 = ((float)uStack_50 - (float)uStack_60) * 0.0044247787;
        bVar24 = bVar24 & 0xf;
        bVar8 = bVar20 >> 4;
        bVar9 = bVar27 >> 4;
        bVar10 = bVar18 >> 4;
        bVar20 = bVar20 & 0xf;
        fVar38 = (float)local_58 - (float)(byte)(bVar23 * bVar23) * fVar30;
        fVar34 = local_58._4_4_ - (float)(byte)(bVar26 * bVar26) * fVar31;
        fVar41 = (float)uStack_50 - (float)(byte)(bVar24 * bVar24) * fVar32;
        fVar33 = (float)(byte)(bVar5 * bVar5) * fVar30 + (float)local_68;
        fVar37 = (float)(byte)(bVar8 * bVar8) * fVar30 + (float)local_68;
        fVar35 = (float)(byte)(bVar6 * bVar6) * fVar31 + local_68._4_4_;
        fVar39 = (float)(byte)(bVar9 * bVar9) * fVar31 + local_68._4_4_;
        bVar27 = bVar27 & 0xf;
        bVar18 = bVar18 & 0xf;
        local_c8 = CONCAT44(fVar35,fVar33);
        fVar36 = (float)(byte)(bVar7 * bVar7) * fVar32 + (float)uStack_60;
        uStack_c0 = (ulong)(uint)fVar36;
        local_98 = CONCAT44(fVar39,fVar37);
        fVar40 = (float)(byte)(bVar10 * bVar10) * fVar32 + (float)uStack_60;
        uStack_90 = (ulong)(uint)fVar40;
        fVar29 = (float)local_58 - (float)(byte)(bVar20 * bVar20) * fVar30;
        fVar30 = local_58._4_4_ - (float)(byte)(bVar27 * bVar27) * fVar31;
        local_88 = CONCAT44(fVar30,fVar29);
        fVar31 = (float)uStack_50 - (float)(byte)(bVar18 * bVar18) * fVar32;
        uStack_80 = (ulong)(uint)fVar31;
        bVar28 = false;
        bVar23 = 0;
        if (*(int *)(param_3 + 8) != 0) {
          bVar23 = 0;
          bVar28 = false;
          if (*(float *)(param_3 + 0x10) <= fVar38) {
            if (*(float *)(param_3 + 0x14) <= fVar34) {
              if (*(float *)(param_3 + 0x18) <= fVar41) {
                if (fVar33 < *(float *)(param_3 + 0x20) || fVar33 == *(float *)(param_3 + 0x20)) {
                  if (fVar35 < *(float *)(param_3 + 0x24) || fVar35 == *(float *)(param_3 + 0x24)) {
                    bVar28 = fVar36 < *(float *)(param_3 + 0x28) ||
                             fVar36 == *(float *)(param_3 + 0x28);
                  }
                  else {
                    bVar28 = false;
                  }
                }
                else {
                  bVar28 = false;
                }
              }
              else {
                bVar28 = false;
              }
            }
            else {
              bVar28 = false;
            }
          }
          if (((*(float *)(param_3 + 0x10) <= fVar29) && (*(float *)(param_3 + 0x14) <= fVar30)) &&
             ((*(float *)(param_3 + 0x18) <= fVar31 &&
              (((fVar37 < *(float *)(param_3 + 0x20) || fVar37 == *(float *)(param_3 + 0x20) &&
                (fVar39 < *(float *)(param_3 + 0x24) || fVar39 == *(float *)(param_3 + 0x24))) &&
               (bVar23 = 2,
               *(float *)(param_3 + 0x28) <= fVar40 && fVar40 != *(float *)(param_3 + 0x28))))))) {
            bVar23 = 0;
          }
        }
        bVar23 = bVar28 | bVar23;
        if (bVar23 == 3) {
          uVar16 = *(uint *)(param_2 + 8);
          if (uVar16 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar16 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar16 + 1;
          lVar25 = *(long *)param_2;
          lVar17 = (long)(int)uVar16 * 0x30;
          *(undefined8 *)(lVar25 + lVar17) = local_98;
          ((undefined8 *)(lVar25 + lVar17))[1] = uStack_90;
          puVar1 = (undefined8 *)(lVar25 + 0x10 + lVar17);
          *puVar1 = local_88;
          puVar1[1] = uStack_80;
          *(uint *)(lVar25 + 0x20 + lVar17) = uVar15;
LAB_10075d0e6:
          local_68 = local_c8;
          uStack_60 = uStack_c0;
          local_58 = CONCAT44(fVar34,fVar38);
          uStack_50 = (ulong)(uint)fVar41;
          uVar19 = (ulong)uVar21;
          local_48 = uVar21;
          local_40 = lVar3 + lVar22 * 6;
        }
        else {
          if (bVar23 != 2) {
            if (bVar23 != 1) goto LAB_10075cfb8;
            goto LAB_10075d0e6;
          }
          local_68 = local_98;
          uStack_60 = uStack_90;
          local_58 = CONCAT44(fVar30,fVar29);
          uStack_50 = (ulong)(uint)fVar31;
          uVar19 = (ulong)uVar15;
          local_48 = uVar15;
          local_40 = lVar3 + lVar25 * 6;
        }
      }
      if (*(int *)(param_3 + 8) == 0) {
        bVar28 = false;
      }
      else {
        iVar14 = FUN_10075d140(*(undefined8 *)param_3,&local_68);
        bVar28 = iVar14 != 0;
      }
      *(uint *)(param_3 + 8) = (uint)bVar28;
LAB_10075cfb8:
      if (iVar2 < *(int *)(param_2 + 8)) {
        iVar14 = *(int *)(param_2 + 8) + -1;
        lVar3 = *(long *)param_2;
        lVar25 = (long)iVar14 * 0x30;
        *(int *)(param_2 + 8) = iVar14;
        local_48 = *(uint *)(lVar3 + 0x20 + lVar25);
        uVar19 = (ulong)(int)local_48;
        local_68 = *(undefined8 *)(lVar3 + lVar25);
        uStack_60 = ((undefined8 *)(lVar3 + lVar25))[1];
        puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar25);
        local_58 = *puVar1;
        uStack_50 = puVar1[1];
        local_40 = uVar19 * 6 + *(long *)param_1;
        goto LAB_10075ccdf;
      }
    }
  }
  if (*(long *)puVar13 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

