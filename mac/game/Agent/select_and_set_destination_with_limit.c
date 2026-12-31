// Agent::select_and_set_destination_with_limit(rglVec3 const&, float const&, rglAI_mesh_face*, int const&)  macOS 0x100a71e2a

void FUN_100a71e2a(long param_1,undefined8 *param_2,undefined8 param_3,long param_4,int *param_5)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  size_t sVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 local_b8 [24];
  undefined8 local_a0;
  ulong local_98;
  long local_90;
  long local_88;
  ulong local_80;
  float local_78;
  float local_74;
  long *local_70;
  long local_68;
  long *local_60;
  undefined8 local_58;
  long *plStack_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_a0 = *param_2;
  local_98 = param_2[1];
  local_80 = 0;
  local_88 = param_1;
  local_68 = param_4;
  while( true ) {
    FUN_100a726cc(local_88,&local_a0);
    lVar6 = DAT_1018450c8;
    if ((local_68 == 0) || (lVar2 = *(long *)(local_88 + 0xa68), lVar2 == 0)) break;
    local_70 = (long *)(DAT_1018450c8 + 0xd9f8);
    pvVar3 = *(void **)(DAT_1018450c8 + 0xd9f8);
    if (pvVar3 != (void *)0x0) {
      *(void **)(DAT_1018450c8 + 0xda00) = pvVar3;
      operator_delete(pvVar3);
      local_70[2] = 0;
      local_70[1] = 0;
      *local_70 = 0;
    }
    *(undefined8 *)(lVar6 + 0xd9f8) = 0;
    *(undefined8 *)(lVar6 + 0xda00) = 0;
    *(undefined8 *)(lVar6 + 0xda08) = 0;
    iVar7 = *(int *)(lVar6 + 0xd9d0);
    if (1000000000 < iVar7) {
      for (lVar13 = *(long *)(lVar6 + 0xda58); lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x20)) {
        *(undefined4 *)(lVar13 + 0x28) = 0;
      }
      *(undefined4 *)(lVar6 + 0xd9d0) = 0;
      iVar7 = 0;
    }
    *(int *)(lVar6 + 0xd9d0) = iVar7 + 3;
    *(int *)(local_68 + 0x28) = iVar7 + 4;
    *(long *)(local_68 + 0x30) = local_68;
    if (*(long *)(lVar6 + 0xda08) != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    lVar13 = (*(long *)(lVar6 + 0xda00) >> 3) * -0x5555555555555555;
    uVar11 = lVar13 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar11) {
LAB_100a726c2:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_90 = lVar6 + 0xda08;
    uVar18 = 0;
    if (uVar11 != 0) {
      uVar18 = uVar11;
    }
    FUN_100a73f2c(&local_60,uVar18,lVar13,local_90);
    *plStack_50 = local_68;
    plStack_50[1] = 0;
    plStack_50[2] = 0;
    plVar16 = plStack_50 + 3;
    plVar12 = *(long **)(lVar6 + 0xd9f8);
    plVar20 = *(long **)(lVar6 + 0xda00);
    sVar10 = (long)plVar20 - (long)plVar12;
    lVar13 = SUB168(SEXT816((long)sVar10) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
    plVar17 = local_58 + ((lVar13 >> 2) - (lVar13 >> 0x3f)) * 3;
    if (0 < (long)sVar10) {
      local_58 = plVar17;
      plStack_50 = plVar16;
      _memcpy(plVar17,plVar12,sVar10);
      plVar12 = *(long **)(lVar6 + 0xd9f8);
      plVar20 = *(long **)(lVar6 + 0xda00);
      plVar17 = local_58;
      plVar16 = plStack_50;
    }
    *(long **)(lVar6 + 0xd9f8) = plVar17;
    *(long **)(lVar6 + 0xda00) = plVar16;
    uVar4 = *(undefined8 *)(lVar6 + 0xda08);
    *(undefined8 *)(lVar6 + 0xda08) = local_48;
    plStack_50 = plVar20;
    if (plVar20 != plVar12) {
      plStack_50 = plVar20 + ~((ulong)((long)plVar20 + (-0x18 - (long)plVar12)) / 0x18) * 3;
    }
    local_60 = plVar12;
    local_58 = plVar12;
    local_48 = uVar4;
    if (plVar12 != (long *)0x0) {
      operator_delete(plVar12);
      plVar17 = *(long **)(lVar6 + 0xd9f8);
      plVar16 = *(long **)(lVar6 + 0xda00);
    }
    FUN_100a73e4d(plVar17,plVar16,((long)plVar16 - (long)plVar17 >> 3) * -0x5555555555555555);
    if (*(int *)(lVar6 + 0xd9d0) < *(int *)(lVar2 + 0x28)) break;
    local_b8._0_16_ = (undefined1  [16])0x0;
    while( true ) {
      plVar12 = *(long **)(lVar6 + 0xd9f8);
      plVar20 = *(long **)(lVar6 + 0xda00);
      if ((plVar12 == plVar20) || (1e+06 <= (float)local_b8._0_4_)) break;
      lVar13 = *plVar12;
      local_b8._0_16_ = *(undefined1 (*) [16])(plVar12 + 1);
      uVar11 = (long)plVar20 - (long)plVar12;
      if (0x18 < (long)uVar11) {
        plStack_50 = (long *)plVar12[2];
        local_60 = (long *)*plVar12;
        local_58 = (long *)plVar12[1];
        plVar12[2] = plVar20[-1];
        lVar19 = plVar20[-3];
        plVar12[1] = plVar20[-2];
        *plVar12 = lVar19;
        plVar20[-1] = (long)plStack_50;
        plVar20[-2] = (long)local_58;
        plVar20[-3] = (long)local_60;
        if (0x47 < uVar11) {
          plVar20 = plVar12 + 3;
          if ((uVar11 == 0x48) ||
             (*(float *)((long)plVar12 + 0x24) < *(float *)((long)plVar12 + 0x3c) ||
              *(float *)((long)plVar12 + 0x24) == *(float *)((long)plVar12 + 0x3c))) {
            lVar19 = 1;
          }
          else {
            plVar20 = plVar12 + 6;
            lVar19 = 2;
          }
          fVar27 = *(float *)((long)plVar12 + 0xc);
          if (*(float *)((long)plVar20 + 0xc) <= fVar27) {
            uVar11 = uVar11 / 0x18;
            lVar14 = plVar12[1];
            uVar18 = (ulong)local_58 >> 0x20;
            local_58 = (long *)CONCAT44((int)uVar18,(int)lVar14);
            local_60 = (long *)*plVar12;
            lVar15 = plVar12[2];
            plVar17 = plVar12;
            do {
              plVar16 = plVar20;
              plVar17[2] = plVar16[2];
              lVar9 = *plVar16;
              plVar17[1] = plVar16[1];
              *plVar17 = lVar9;
              if ((long)((uVar11 - 3) - ((long)(uVar11 - 3) >> 0x3f)) >> 1 < lVar19) break;
              lVar9 = lVar19 * 2 + 1;
              plVar20 = plVar12 + lVar9 * 3;
              lVar1 = lVar19 * 2 + 2;
              lVar19 = lVar9;
              if ((lVar1 < (long)(uVar11 - 1)) &&
                 (fVar21 = *(float *)((long)plVar12 + lVar9 * 0x18 + 0xc),
                 *(float *)((long)plVar20 + 0x24) <= fVar21 &&
                 fVar21 != *(float *)((long)plVar20 + 0x24))) {
                plVar20 = plVar20 + 3;
                lVar19 = lVar1;
              }
              plVar17 = plVar16;
            } while (*(float *)((long)plVar20 + 0xc) <= fVar27);
            *(int *)(plVar16 + 1) = (int)lVar14;
            *plVar16 = (long)local_60;
            *(float *)((long)plVar16 + 0xc) = fVar27;
            plVar16[2] = lVar15;
          }
        }
        plVar20 = *(long **)(lVar6 + 0xda00);
      }
      *(long **)(lVar6 + 0xda00) = plVar20 + -3;
      if (((int)(float)local_b8._4_4_ <= *param_5) && (0 < *(int *)(lVar13 + 0x70))) {
        fVar27 = (float)local_b8._4_4_ + 1.0;
        local_78 = fVar27 * 0.7;
        lVar19 = 0;
        do {
          lVar15 = *(long *)(lVar13 + 0x78 + lVar19 * 8);
          if (((lVar15 != 0) && (*(char *)(lVar15 + 0xa4) != '\0')) &&
             (*(int *)(lVar15 + 0x28) <= *(int *)(lVar6 + 0xd9d0))) {
            *(int *)(lVar15 + 0x28) = *(int *)(lVar6 + 0xd9d0) + 1;
            *(long *)(lVar15 + 0x30) = lVar13;
            fVar22 = *(float *)(lVar2 + 0x38) - *(float *)(lVar15 + 0x38);
            fVar21 = *(float *)(lVar2 + 0x3c) - *(float *)(lVar15 + 0x3c);
            fVar23 = *(float *)(lVar2 + 0x40) - *(float *)(lVar15 + 0x40);
            fVar25 = *(float *)(local_68 + 0x38) - *(float *)(lVar15 + 0x38);
            fVar26 = *(float *)(local_68 + 0x3c) - *(float *)(lVar15 + 0x3c);
            fVar24 = *(float *)(local_68 + 0x40) - *(float *)(lVar15 + 0x40);
            fVar21 = (SQRT(fVar23 * fVar23 + fVar21 * fVar21 + fVar22 * fVar22) /
                     SQRT(fVar24 * fVar24 + fVar26 * fVar26 + fVar25 * fVar25)) * local_78 + fVar27;
            plVar12 = *(long **)(lVar6 + 0xda00);
            if (plVar12 < *(long **)(lVar6 + 0xda08)) {
              *plVar12 = lVar15;
              *(float *)(plVar12 + 1) = fVar21;
              *(float *)((long)plVar12 + 0xc) = fVar27;
              plVar12[2] = 0;
              plVar17 = (long *)(*(long *)(lVar6 + 0xda00) + 0x18);
              *(long **)(lVar6 + 0xda00) = plVar17;
            }
            else {
              lVar14 = ((long)plVar12 - *local_70 >> 3) * -0x5555555555555555;
              uVar11 = lVar14 + 1;
              if (0xaaaaaaaaaaaaaaa < uVar11) goto LAB_100a726c2;
              lVar9 = (long)*(long **)(lVar6 + 0xda08) - *local_70 >> 3;
              uVar18 = 0xaaaaaaaaaaaaaaa;
              if (((ulong)(lVar9 * -0x5555555555555555) < 0x555555555555555) &&
                 (uVar18 = lVar9 * 0x5555555555555556, uVar18 < uVar11)) {
                uVar18 = uVar11;
              }
              local_74 = fVar21;
              FUN_100a73f2c(&local_60,uVar18,lVar14,local_90);
              *plStack_50 = lVar15;
              *(float *)(plStack_50 + 1) = local_74;
              *(float *)((long)plStack_50 + 0xc) = fVar27;
              plStack_50[2] = 0;
              plVar17 = plStack_50 + 3;
              plVar12 = *(long **)(lVar6 + 0xd9f8);
              plVar20 = *(long **)(lVar6 + 0xda00);
              sVar10 = (long)plVar20 - (long)plVar12;
              lVar15 = SUB168(SEXT816((long)sVar10) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
              local_58 = local_58 + ((lVar15 >> 2) - (lVar15 >> 0x3f)) * 3;
              if (0 < (long)sVar10) {
                plStack_50 = plVar17;
                _memcpy(local_58,plVar12,sVar10);
                plVar12 = *(long **)(lVar6 + 0xd9f8);
                plVar20 = *(long **)(lVar6 + 0xda00);
                plVar17 = plStack_50;
              }
              *(long **)(lVar6 + 0xd9f8) = local_58;
              *(long **)(lVar6 + 0xda00) = plVar17;
              uVar4 = *(undefined8 *)(lVar6 + 0xda08);
              *(undefined8 *)(lVar6 + 0xda08) = local_48;
              plStack_50 = plVar20;
              if (plVar20 != plVar12) {
                plStack_50 = plVar20 + ~((ulong)((long)plVar20 + (-0x18 - (long)plVar12)) / 0x18) *
                                       3;
              }
              local_60 = plVar12;
              local_58 = plVar12;
              local_48 = uVar4;
              if (plVar12 != (long *)0x0) {
                operator_delete(plVar12);
                plVar17 = *(long **)(lVar6 + 0xda00);
              }
            }
            FUN_100a73e4d(*local_70,plVar17,((long)plVar17 - *local_70 >> 3) * -0x5555555555555555);
          }
          lVar19 = lVar19 + 1;
        } while (lVar19 < *(int *)(lVar13 + 0x70));
      }
      iVar7 = *(int *)(lVar6 + 0xd9d0);
      *(int *)(lVar13 + 0x28) = iVar7 + 2;
      if (iVar7 < *(int *)(lVar2 + 0x28)) goto LAB_100a7269b;
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fVar22 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.7;
    fVar27 = (float)*(undefined8 *)(local_68 + 0x38);
    fVar21 = (float)((ulong)*(undefined8 *)(local_68 + 0x38) >> 0x20);
    local_a0 = CONCAT44(fVar22 * ((float)((ulong)local_a0 >> 0x20) - fVar21) + fVar21,
                        fVar22 * ((float)local_a0 - fVar27) + fVar27);
    local_98 = (ulong)(uint)(((float)local_98 - *(float *)(local_68 + 0x40)) * fVar22 +
                            *(float *)(local_68 + 0x40));
    uVar8 = (uint)local_80;
    local_80 = (ulong)(uVar8 + 1);
    if (6 < uVar8) break;
  }
LAB_100a7269b:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

