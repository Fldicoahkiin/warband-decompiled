// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>>  macOS 0x10075d800

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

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
  bool bVar19;
  ulong uVar20;
  byte bVar21;
  uint uVar22;
  long lVar23;
  byte bVar24;
  byte bVar25;
  long lVar26;
  byte bVar27;
  byte bVar28;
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
    local_58._0_4_ = (float)uVar12;
    bVar19 = *(float *)(param_3 + 0x10) <= (float)local_58;
    local_68 = uVar11;
    local_58 = uVar12;
    if ((((bVar19) &&
         (local_58._4_4_ = (float)((ulong)uVar12 >> 0x20),
         bVar19 = *(float *)(param_3 + 0x14) <= local_58._4_4_, bVar19)) &&
        (*(float *)(param_3 + 0x18) <= (float)uStack_50)) &&
       (((local_68._0_4_ = (float)uVar11, bVar19 = (float)local_68 == *(float *)(param_3 + 0x20),
         bVar4 = (float)local_68 < *(float *)(param_3 + 0x20), bVar4 || bVar19 &&
         (local_68._4_4_ = (float)((ulong)uVar11 >> 0x20),
         bVar19 = local_68._4_4_ == *(float *)(param_3 + 0x24),
         bVar4 = local_68._4_4_ < *(float *)(param_3 + 0x24), bVar4 || bVar19)) &&
        ((float)uStack_60 < *(float *)(param_3 + 0x28) ||
         (float)uStack_60 == *(float *)(param_3 + 0x28))))) {
      uVar20 = 0;
LAB_10075d933:
      while (*(char *)(local_40 + 3) < '\0') {
        uVar22 = (int)uVar20 + 1;
        uVar15 = (int)uVar20 +
                 ((uint)*(ushort *)(local_40 + 4) | (*(byte *)(local_40 + 3) & 0x7f) << 0x10) * 2;
        lVar23 = (long)(int)uVar22;
        lVar3 = *(long *)param_1;
        lVar26 = (long)(int)uVar15;
        bVar24 = *(byte *)(lVar3 + lVar23 * 6);
        bVar27 = *(byte *)(lVar3 + 1 + lVar23 * 6);
        bVar25 = *(byte *)(lVar3 + 2 + lVar23 * 6);
        bVar21 = *(byte *)(lVar3 + lVar26 * 6);
        bVar28 = *(byte *)(lVar3 + 1 + lVar26 * 6);
        bVar18 = *(byte *)(lVar3 + 2 + lVar26 * 6);
        bVar5 = bVar24 >> 4;
        bVar6 = bVar27 >> 4;
        bVar7 = bVar25 >> 4;
        bVar24 = bVar24 & 0xf;
        bVar27 = bVar27 & 0xf;
        fVar30 = ((float)local_58 - (float)local_68) * 0.0044247787;
        fVar31 = (local_58._4_4_ - local_68._4_4_) * 0.0044247787;
        fVar32 = ((float)uStack_50 - (float)uStack_60) * 0.0044247787;
        bVar25 = bVar25 & 0xf;
        bVar8 = bVar21 >> 4;
        bVar9 = bVar28 >> 4;
        bVar10 = bVar18 >> 4;
        bVar21 = bVar21 & 0xf;
        fVar29 = (float)local_58 - (float)(byte)(bVar24 * bVar24) * fVar30;
        fVar35 = local_58._4_4_ - (float)(byte)(bVar27 * bVar27) * fVar31;
        fVar41 = (float)uStack_50 - (float)(byte)(bVar25 * bVar25) * fVar32;
        fVar34 = (float)(byte)(bVar5 * bVar5) * fVar30 + (float)local_68;
        fVar38 = (float)(byte)(bVar8 * bVar8) * fVar30 + (float)local_68;
        fVar36 = (float)(byte)(bVar6 * bVar6) * fVar31 + local_68._4_4_;
        fVar39 = (float)(byte)(bVar9 * bVar9) * fVar31 + local_68._4_4_;
        bVar28 = bVar28 & 0xf;
        bVar18 = bVar18 & 0xf;
        local_c8 = CONCAT44(fVar36,fVar34);
        fVar37 = (float)(byte)(bVar7 * bVar7) * fVar32 + (float)uStack_60;
        uStack_c0 = (ulong)(uint)fVar37;
        local_98 = CONCAT44(fVar39,fVar38);
        fVar40 = (float)(byte)(bVar10 * bVar10) * fVar32 + (float)uStack_60;
        uStack_90 = (ulong)(uint)fVar40;
        fVar33 = (float)local_58 - (float)(byte)(bVar21 * bVar21) * fVar30;
        fVar30 = local_58._4_4_ - (float)(byte)(bVar28 * bVar28) * fVar31;
        local_88 = CONCAT44(fVar30,fVar33);
        fVar31 = (float)uStack_50 - (float)(byte)(bVar18 * bVar18) * fVar32;
        uStack_80 = (ulong)(uint)fVar31;
        bVar24 = 0;
        bVar19 = false;
        if (*(float *)(param_3 + 0x10) <= fVar29) {
          if (*(float *)(param_3 + 0x14) <= fVar35) {
            if (*(float *)(param_3 + 0x18) <= fVar41) {
              if (fVar34 < *(float *)(param_3 + 0x20) || fVar34 == *(float *)(param_3 + 0x20)) {
                if (fVar36 < *(float *)(param_3 + 0x24) || fVar36 == *(float *)(param_3 + 0x24)) {
                  bVar19 = fVar37 < *(float *)(param_3 + 0x28) ||
                           fVar37 == *(float *)(param_3 + 0x28);
                }
                else {
                  bVar19 = false;
                }
              }
              else {
                bVar19 = false;
              }
            }
            else {
              bVar19 = false;
            }
          }
          else {
            bVar19 = false;
          }
        }
        if (((*(float *)(param_3 + 0x10) <= fVar33) && (*(float *)(param_3 + 0x14) <= fVar30)) &&
           ((*(float *)(param_3 + 0x18) <= fVar31 &&
            (((fVar38 < *(float *)(param_3 + 0x20) || fVar38 == *(float *)(param_3 + 0x20) &&
              (fVar39 < *(float *)(param_3 + 0x24) || fVar39 == *(float *)(param_3 + 0x24))) &&
             (bVar24 = 2,
             *(float *)(param_3 + 0x28) <= fVar40 && fVar40 != *(float *)(param_3 + 0x28))))))) {
          bVar24 = 0;
        }
        bVar24 = bVar19 | bVar24;
        if (bVar24 == 3) {
          uVar16 = *(uint *)(param_2 + 8);
          if (uVar16 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar16 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar16 + 1;
          lVar26 = *(long *)param_2;
          lVar17 = (long)(int)uVar16 * 0x30;
          *(undefined8 *)(lVar26 + lVar17) = local_98;
          ((undefined8 *)(lVar26 + lVar17))[1] = uStack_90;
          puVar1 = (undefined8 *)(lVar26 + 0x10 + lVar17);
          *puVar1 = local_88;
          puVar1[1] = uStack_80;
          *(uint *)(lVar26 + 0x20 + lVar17) = uVar15;
LAB_10075dcfe:
          local_68 = local_c8;
          uStack_60 = uStack_c0;
          local_58 = CONCAT44(fVar35,fVar29);
          uStack_50 = (ulong)(uint)fVar41;
          uVar20 = (ulong)uVar22;
          local_48 = uVar22;
          local_40 = lVar3 + lVar23 * 6;
        }
        else {
          if (bVar24 != 2) {
            if (bVar24 != 1) goto LAB_10075d946;
            goto LAB_10075dcfe;
          }
          local_68 = local_98;
          uStack_60 = uStack_90;
          local_58 = CONCAT44(fVar30,fVar33);
          uStack_50 = (ulong)(uint)fVar31;
          uVar20 = (ulong)uVar15;
          local_48 = uVar15;
          local_40 = lVar3 + lVar26 * 6;
        }
      }
      FUN_10075dd60(*(undefined8 *)param_3,&local_68);
LAB_10075d946:
      if (iVar2 < *(int *)(param_2 + 8)) {
        iVar14 = *(int *)(param_2 + 8) + -1;
        lVar3 = *(long *)param_2;
        lVar26 = (long)iVar14 * 0x30;
        *(int *)(param_2 + 8) = iVar14;
        local_48 = *(uint *)(lVar3 + 0x20 + lVar26);
        uVar20 = (ulong)(int)local_48;
        local_68 = *(undefined8 *)(lVar3 + lVar26);
        uStack_60 = ((undefined8 *)(lVar3 + lVar26))[1];
        puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar26);
        local_58 = *puVar1;
        uStack_50 = puVar1[1];
        local_40 = uVar20 * 6 + *(long *)param_1;
        goto LAB_10075d933;
      }
    }
  }
  if (*(long *)puVar13 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

