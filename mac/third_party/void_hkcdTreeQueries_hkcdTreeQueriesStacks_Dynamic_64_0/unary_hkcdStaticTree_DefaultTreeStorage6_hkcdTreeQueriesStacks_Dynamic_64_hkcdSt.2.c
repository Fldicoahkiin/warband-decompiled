// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>&)  macOS 0x10075c470

void FUN_10075c470(long param_1,long param_2,long param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  void *pvVar14;
  void *pvVar15;
  long *plVar16;
  long lVar17;
  char cVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  long lVar25;
  byte bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint local_1c0;
  uint local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_148 [8];
  float fStack_140;
  float fStack_13c;
  undefined1 local_138 [8];
  float fStack_130;
  float fStack_12c;
  undefined *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  uint local_100;
  long local_f8;
  uint local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 *local_68;
  long *local_60;
  long *local_58;
  undefined **local_50;
  undefined4 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar14 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar7 = "TtAabbCastQuery::processLeaf";
    uVar10 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar10;
    *(undefined8 **)((long)pvVar14 + 8) = puVar7 + 2;
  }
  uVar20 = (uint)CONCAT12(*(undefined1 *)(*(long *)(param_2 + 0x28) + 3),
                          *(undefined2 *)(*(long *)(param_2 + 0x28) + 4));
  lVar8 = *(long *)(*(long *)(param_1 + 0x48) + 0x30);
  lVar25 = (ulong)uVar20 * 0x50;
  uVar6 = *(uint *)(lVar8 + 0xc + lVar25);
  if ((uVar6 & 0x10) == 0) {
    if ((uVar6 & 1) == 0) {
      lVar1 = lVar8 + lVar25;
      plVar16 = *(long **)(lVar8 + 0x30 + lVar25);
      bVar26 = *(byte *)((long)plVar16 + 0xc);
      if ((bVar26 < 0x17) && ((0x430200U >> (bVar26 & 0x1f) & 1) != 0)) {
        local_1b0 = uVar6 & 0x7f;
        local_b8 = 0;
        uStack_b0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        FUN_1007feb50(lVar1,&local_e8);
        FUN_100804610(&local_e8,&local_e8);
        local_110 = *(undefined8 *)(param_1 + 0x48);
        local_108 = *(undefined8 *)(param_1 + 0x58);
        local_118 = 0x3f800000;
        local_120 = PTR_vtable_100c10628 + 0x10;
        local_f0 = local_1b0;
        _local_138 = ZEXT816(0);
        _local_148 = ZEXT816(0);
        local_100 = uVar20;
        local_f8 = lVar1;
        if (*(long *)(param_1 + 0x50) == 0) {
          FUN_100804da0(&local_e8,param_1,local_148);
        }
        else {
          local_158 = 0;
          uStack_150 = 0;
          local_168 = 0;
          uStack_160 = 0;
          local_178 = 0;
          uStack_170 = 0;
          local_188 = 0;
          uStack_180 = 0;
          FUN_1008046f0(&local_188,&local_e8,*(undefined8 *)(param_1 + 0x40));
          if ((bVar26 == 0x10) && ((uVar6 & 4) == 0)) {
            local_198 = 0;
            uStack_190 = 0;
            FUN_1007faba0(&local_198,&local_e8,param_1 + 0x30);
            plVar9 = *(long **)(param_1 + 0x50);
            pvVar15 = _pthread_getspecific(DAT_103b87b40);
            puVar7 = *(undefined8 **)((long)pvVar15 + 8);
            if (puVar7 < *(undefined8 **)((long)pvVar15 + 0x18)) {
              *puVar7 = "TtSCS::castAabb";
              uVar10 = rdtsc();
              *(int *)(puVar7 + 1) = (int)uVar10;
              *(undefined8 **)((long)pvVar15 + 8) = puVar7 + 2;
            }
            local_78 = local_198;
            uStack_70 = uStack_190;
            local_50 = &local_120;
            local_48 = 0;
            local_68 = &local_188;
            local_60 = plVar16;
            local_58 = plVar9;
            (**(code **)(*plVar9 + 0x30))(plVar9,&local_188,&local_a8);
            local_88 = (local_a8 + local_98) * 0.5 + ((float)local_198 - (float)local_158);
            fStack_84 = (fStack_a4 + fStack_94) * 0.5 + (local_198._4_4_ - local_158._4_4_);
            fStack_80 = ((float)uStack_190 - (float)uStack_150) + (fStack_a0 + fStack_90) * 0.5;
            fStack_7c = (uStack_190._4_4_ - uStack_150._4_4_) + (fStack_9c + fStack_8c) * 0.5;
            FUN_10075a5c0(1.0,(DefaultTreeStorage6 *)(plVar16 + 0xc),&local_a8,&local_88,&local_a8);
            puVar7 = *(undefined8 **)((long)pvVar15 + 8);
            if (puVar7 < *(undefined8 **)((long)pvVar15 + 0x18)) {
              *puVar7 = "Et";
              uVar10 = rdtsc();
              *(int *)(puVar7 + 1) = (int)uVar10;
              *(undefined8 **)((long)pvVar15 + 8) = puVar7 + 2;
            }
            goto LAB_10075ca87;
          }
          (**(code **)(**(long **)(param_1 + 0x50) + 0x30))
                    (*(long **)(param_1 + 0x50),&local_188,local_148);
        }
        local_1a8 = 0;
        uStack_1a0 = 0;
        FUN_1007faba0(&local_1a8,&local_e8,param_1 + 0x20);
        if ((uVar6 & 4) != 0) {
          fVar2 = *(float *)(lVar8 + 0x20 + lVar25);
          fVar3 = *(float *)(lVar8 + 0x24 + lVar25);
          fVar21 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
          fVar22 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                          0x7f000000U - (int)fVar3);
          fVar4 = *(float *)(lVar8 + 0x28 + lVar25);
          fVar23 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                          0x7f000000U - (int)fVar4);
          fVar5 = *(float *)(lVar8 + 0x2c + lVar25);
          fVar19 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                          0x7f000000U - (int)fVar5);
          fVar21 = (2.0 - fVar2 * fVar21) * fVar21;
          fVar22 = (2.0 - fVar3 * fVar22) * fVar22;
          fVar23 = (2.0 - fVar4 * fVar23) * fVar23;
          fVar19 = (2.0 - fVar5 * fVar19) * fVar19;
          fVar21 = (2.0 - fVar2 * fVar21) * fVar21;
          fVar22 = (2.0 - fVar3 * fVar22) * fVar22;
          fVar23 = (2.0 - fVar4 * fVar23) * fVar23;
          fVar19 = (2.0 - fVar5 * fVar19) * fVar19;
          fVar21 = (2.0 - fVar2 * fVar21) * fVar21;
          fVar22 = (2.0 - fVar3 * fVar22) * fVar22;
          fVar23 = (2.0 - fVar4 * fVar23) * fVar23;
          fVar19 = (2.0 - fVar5 * fVar19) * fVar19;
          auVar27._0_8_ = CONCAT44((float)local_148._4_4_ * fVar22,(float)local_148._0_4_ * fVar21);
          auVar27._8_4_ = fStack_140 * fVar23;
          auVar27._12_4_ = fStack_13c * fVar19;
          auVar28._8_4_ = auVar27._8_4_;
          auVar28._0_8_ = auVar27._0_8_;
          auVar28._12_4_ = auVar27._12_4_;
          auVar11._4_4_ = (float)local_138._4_4_ * fVar22;
          auVar11._0_4_ = (float)local_138._0_4_ * fVar21;
          auVar11._8_4_ = fStack_130 * fVar23;
          auVar11._12_4_ = fStack_12c * fVar19;
          _local_148 = minps(auVar28,auVar11);
          auVar12._4_4_ = (float)local_138._4_4_ * fVar22;
          auVar12._0_4_ = (float)local_138._0_4_ * fVar21;
          auVar12._8_4_ = fStack_130 * fVar23;
          auVar12._12_4_ = fStack_12c * fVar19;
          _local_138 = maxps(auVar27,auVar12);
          local_1a8 = CONCAT44(fVar22 * local_1a8._4_4_,fVar21 * (float)local_1a8);
          uStack_1a0 = CONCAT44(fVar19 * uStack_1a0._4_4_,fVar23 * (float)uStack_1a0);
        }
        (**(code **)(*plVar16 + 0xa0))(plVar16,local_148,&local_1a8,&local_120);
      }
      else {
        plVar16 = (long *)(**(code **)(*plVar16 + 0x80))();
        uVar13 = (**(code **)(*plVar16 + 0x18))(plVar16);
        if (uVar13 != 0xffffffff) {
          local_1c0 = uVar6 & 0x20;
          do {
            uVar24 = uVar20 << (*(byte *)(*(long *)(param_1 + 0x48) + 0x28) & 0x1f) | uVar13;
            if (uVar13 < 0x25) {
              if (local_1c0 == 0) goto LAB_10075c8bb;
              lVar17 = lVar8 + 0x20 + lVar25;
              if (uVar13 < 0xd) {
                lVar17 = lVar1;
              }
              cVar18 = -0xd;
              if (uVar13 < 0xd) {
                cVar18 = '\v';
              }
              bVar26 = (1 << (cVar18 + (char)uVar13 & 0x1fU) & *(uint *)(lVar17 + 0xc) & 0xc0ffffff)
                       == 0;
LAB_10075c8b7:
              if (bVar26 != 0) goto LAB_10075c8bb;
            }
            else {
              if ((uVar6 & 0x40) != 0) {
                bVar26 = FUN_1007884c0(*(long *)(param_1 + 0x48) + 0x50,uVar24);
                bVar26 = bVar26 ^ 1;
                goto LAB_10075c8b7;
              }
LAB_10075c8bb:
              (**(code **)**(undefined8 **)(param_1 + 0x58))
                        (*(undefined8 **)(param_1 + 0x58),uVar24);
              *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(*(long *)(param_1 + 0x58) + 8);
            }
            uVar13 = (**(code **)(*plVar16 + 0x20))(plVar16,uVar13);
          } while (uVar13 != 0xffffffff);
        }
      }
    }
    else {
      (**(code **)**(undefined8 **)(param_1 + 0x58))
                (*(undefined8 **)(param_1 + 0x58),
                 uVar20 << (*(byte *)(*(long *)(param_1 + 0x48) + 0x28) & 0x1f));
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(*(long *)(param_1 + 0x58) + 8);
    }
  }
LAB_10075ca87:
  puVar7 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar7 = "Et";
    uVar10 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar10;
    *(undefined8 **)((long)pvVar14 + 8) = puVar7 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

