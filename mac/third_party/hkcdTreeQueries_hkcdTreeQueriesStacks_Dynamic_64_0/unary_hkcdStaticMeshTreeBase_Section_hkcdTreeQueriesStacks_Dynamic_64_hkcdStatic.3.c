// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>  macOS 0x10074e440

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>
               (Section *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined8 uVar12;
  byte bVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  byte bVar18;
  ulong uVar19;
  long lVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  long lVar24;
  byte bVar25;
  uint uVar26;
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
  float fVar45;
  float fVar46;
  float local_a8;
  float local_a4;
  float local_98 [2];
  ulong uStack_90;
  float local_88 [2];
  ulong uStack_80;
  uint local_78 [2];
  long local_70;
  float local_68;
  float fStack_64;
  ulong uStack_60;
  float local_58;
  float fStack_54;
  ulong uStack_50;
  uint local_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = *(int *)(param_2 + 8);
    fVar32 = *(float *)(param_3 + 0x2c);
    fVar28 = ((*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)
             ) * *(float *)(param_3 + 0x30);
    fVar31 = ((*(float *)(param_3 + 0x40) + *(float *)(param_1 + 0x20)) - *(float *)(param_3 + 0x10)
             ) * *(float *)(param_3 + 0x30);
    fVar29 = 0.0;
    if (fVar28 <= fVar31) {
      if (0.0 <= fVar28) {
        fVar29 = fVar28;
      }
      if (fVar31 <= fVar32) {
        fVar32 = fVar31;
      }
    }
    else {
      if (0.0 <= fVar31) {
        fVar29 = fVar31;
      }
      if (fVar28 <= fVar32) {
        fVar32 = fVar28;
      }
    }
    fVar31 = ((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x14)
             ) * *(float *)(param_3 + 0x34);
    fVar28 = ((*(float *)(param_3 + 0x44) + *(float *)(param_1 + 0x24)) - *(float *)(param_3 + 0x14)
             ) * *(float *)(param_3 + 0x34);
    if (fVar31 <= fVar28) {
      if (fVar29 <= fVar31) {
        fVar29 = fVar31;
      }
      if (fVar28 <= fVar32) {
        fVar32 = fVar28;
      }
    }
    else {
      if (fVar29 <= fVar28) {
        fVar29 = fVar28;
      }
      if (fVar31 <= fVar32) {
        fVar32 = fVar31;
      }
    }
    fVar31 = ((*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)
             ) * *(float *)(param_3 + 0x38);
    fVar28 = ((*(float *)(param_3 + 0x48) + *(float *)(param_1 + 0x28)) - *(float *)(param_3 + 0x18)
             ) * *(float *)(param_3 + 0x38);
    if (fVar31 <= fVar28) {
      if (fVar29 <= fVar31) {
        fVar29 = fVar31;
      }
      if (fVar28 <= fVar32) {
        fVar32 = fVar28;
      }
    }
    else {
      if (fVar29 <= fVar28) {
        fVar29 = fVar28;
      }
      if (fVar31 <= fVar32) {
        fVar32 = fVar31;
      }
    }
    if (fVar29 <= fVar32) {
      uVar19 = 0;
      lVar15 = *(long *)param_1;
      fVar32 = *(float *)(param_1 + 0x10);
      fVar29 = *(float *)(param_1 + 0x28);
      fVar28 = *(float *)(param_1 + 0x24);
      fVar31 = *(float *)(param_1 + 0x20);
      local_a8 = *(float *)(param_1 + 0x18);
      local_a4 = *(float *)(param_1 + 0x14);
LAB_10074e62f:
      while ((*(byte *)(lVar15 + 3) & 1) != 0) {
        local_78[0] = (int)uVar19 + 1;
        local_48 = (*(byte *)(lVar15 + 3) & 0xfe) + (int)uVar19;
        lVar20 = (long)(int)local_78[0];
        lVar16 = *(long *)param_1;
        lVar15 = lVar16 + lVar20 * 4;
        local_70 = lVar15;
        lVar24 = (long)(int)local_48;
        local_40 = lVar16 + lVar24 * 4;
        bVar21 = *(byte *)(lVar16 + lVar20 * 4);
        bVar22 = *(byte *)(lVar16 + 1 + lVar20 * 4);
        bVar23 = *(byte *)(lVar16 + 2 + lVar20 * 4);
        bVar18 = *(byte *)(lVar16 + lVar24 * 4);
        bVar25 = *(byte *)(lVar16 + 1 + lVar24 * 4);
        bVar13 = *(byte *)(lVar16 + 2 + lVar24 * 4);
        bVar6 = bVar21 >> 4;
        bVar7 = bVar22 >> 4;
        bVar8 = bVar23 >> 4;
        bVar21 = bVar21 & 0xf;
        bVar22 = bVar22 & 0xf;
        bVar23 = bVar23 & 0xf;
        bVar9 = bVar18 >> 4;
        bVar10 = bVar25 >> 4;
        bVar11 = bVar13 >> 4;
        bVar18 = bVar18 & 0xf;
        bVar25 = bVar25 & 0xf;
        bVar13 = bVar13 & 0xf;
        fVar33 = (fVar31 - fVar32) * 0.0044247787;
        fVar36 = (fVar28 - local_a4) * 0.0044247787;
        fVar37 = (fVar29 - local_a8) * 0.0044247787;
        local_98[0] = (float)(byte)(bVar6 * bVar6) * fVar33 + fVar32;
        local_98[1] = (float)(byte)(bVar7 * bVar7) * fVar36 + local_a4;
        fVar40 = (float)(byte)(bVar8 * bVar8) * fVar37 + local_a8;
        uStack_90 = (ulong)(uint)fVar40;
        local_88[0] = fVar31 - (float)(byte)(bVar21 * bVar21) * fVar33;
        local_88[1] = fVar28 - (float)(byte)(bVar22 * bVar22) * fVar36;
        fVar41 = fVar29 - (float)(byte)(bVar23 * bVar23) * fVar37;
        uStack_80 = (ulong)(uint)fVar41;
        fVar32 = fVar32 + (float)(byte)(bVar9 * bVar9) * fVar33;
        local_a4 = local_a4 + (float)(byte)(bVar10 * bVar10) * fVar36;
        _local_68 = CONCAT44(local_a4,fVar32);
        local_a8 = local_a8 + (float)(byte)(bVar11 * bVar11) * fVar37;
        uStack_60 = (ulong)(uint)local_a8;
        fVar31 = fVar31 - (float)(byte)(bVar18 * bVar18) * fVar33;
        fVar28 = fVar28 - (float)(byte)(bVar25 * bVar25) * fVar36;
        _local_58 = CONCAT44(fVar28,fVar31);
        fVar29 = fVar29 - (float)(byte)(bVar13 * bVar13) * fVar37;
        uStack_50 = (ulong)(uint)fVar29;
        fVar33 = *(float *)(param_3 + 0x40);
        fVar36 = *(float *)(param_3 + 0x44);
        fVar37 = *(float *)(param_3 + 0x48);
        fVar44 = *(float *)(param_3 + 0x10);
        fVar46 = *(float *)(param_3 + 0x2c);
        fVar35 = *(float *)(param_3 + 0x30);
        fVar43 = ((local_98[0] - fVar33) - fVar44) * fVar35;
        fVar30 = ((fVar33 + local_88[0]) - fVar44) * fVar35;
        fVar42 = fVar46;
        fVar45 = 0.0;
        if (fVar43 <= fVar30) {
          if (0.0 <= fVar43) {
            fVar45 = fVar43;
          }
          if (fVar30 <= fVar46) {
            fVar42 = fVar30;
          }
        }
        else {
          if (0.0 <= fVar30) {
            fVar45 = fVar30;
          }
          if (fVar43 <= fVar46) {
            fVar42 = fVar43;
          }
        }
        fVar30 = *(float *)(param_3 + 0x14);
        fVar43 = *(float *)(param_3 + 0x34);
        fVar38 = ((local_98[1] - fVar36) - fVar30) * fVar43;
        fVar27 = ((fVar36 + local_88[1]) - fVar30) * fVar43;
        if (fVar38 <= fVar27) {
          if (fVar45 <= fVar38) {
            fVar45 = fVar38;
          }
          if (fVar27 <= fVar42) {
            fVar42 = fVar27;
          }
        }
        else {
          if (fVar45 <= fVar27) {
            fVar45 = fVar27;
          }
          if (fVar38 <= fVar42) {
            fVar42 = fVar38;
          }
        }
        fVar27 = *(float *)(param_3 + 0x18);
        fVar38 = *(float *)(param_3 + 0x38);
        fVar39 = ((fVar40 - fVar37) - fVar27) * fVar38;
        fVar34 = ((fVar37 + fVar41) - fVar27) * fVar38;
        if (fVar39 <= fVar34) {
          if (fVar45 <= fVar39) {
            fVar45 = fVar39;
          }
          if (fVar34 <= fVar42) {
            fVar42 = fVar34;
          }
        }
        else {
          if (fVar45 <= fVar34) {
            fVar45 = fVar34;
          }
          if (fVar39 <= fVar42) {
            fVar42 = fVar39;
          }
        }
        fVar34 = ((fVar32 - fVar33) - fVar44) * fVar35;
        fVar35 = ((fVar33 + fVar31) - fVar44) * fVar35;
        fVar33 = 0.0;
        if (fVar34 <= fVar35) {
          if (0.0 <= fVar34) {
            fVar33 = fVar34;
          }
          if (fVar35 <= fVar46) {
            fVar46 = fVar35;
          }
        }
        else {
          if (0.0 <= fVar35) {
            fVar33 = fVar35;
          }
          if (fVar34 <= fVar46) {
            fVar46 = fVar34;
          }
        }
        fVar44 = ((local_a4 - fVar36) - fVar30) * fVar43;
        fVar43 = ((fVar36 + fVar28) - fVar30) * fVar43;
        if (fVar44 <= fVar43) {
          if (fVar33 <= fVar44) {
            fVar33 = fVar44;
          }
          if (fVar43 <= fVar46) {
            fVar46 = fVar43;
          }
        }
        else {
          if (fVar33 <= fVar43) {
            fVar33 = fVar43;
          }
          if (fVar44 <= fVar46) {
            fVar46 = fVar44;
          }
        }
        fVar36 = ((local_a8 - fVar37) - fVar27) * fVar38;
        fVar38 = ((fVar37 + fVar29) - fVar27) * fVar38;
        if (fVar36 <= fVar38) {
          if (fVar33 <= fVar36) {
            fVar33 = fVar36;
          }
          if (fVar38 <= fVar46) {
            fVar46 = fVar38;
          }
        }
        else {
          if (fVar33 <= fVar38) {
            fVar33 = fVar38;
          }
          if (fVar36 <= fVar46) {
            fVar46 = fVar36;
          }
        }
        bVar21 = (fVar33 <= fVar46) * '\x02' | fVar45 <= fVar42;
        if (bVar21 == 1) {
          uVar19 = (ulong)local_78[0];
          fVar32 = local_98[0];
          fVar29 = fVar41;
          fVar28 = local_88[1];
          fVar31 = local_88[0];
          local_a8 = fVar40;
          local_a4 = local_98[1];
        }
        else if (bVar21 == 2) {
          uVar19 = (ulong)local_48;
          lVar15 = local_40;
        }
        else {
          if (bVar21 != 3) goto LAB_10074ee77;
          *(uint *)(param_3 + 0x50) = (uint)(fVar33 < fVar45);
          uVar19 = (ulong)(fVar33 < fVar45 ^ 1);
          uVar26 = *(uint *)(param_2 + 8);
          if (uVar26 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar26 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar26 + 1;
          lVar15 = *(long *)param_2;
          lVar16 = (long)(int)uVar26 * 0x30;
          uVar12 = *(undefined8 *)(local_98 + uVar19 * 0xc + 2);
          *(undefined8 *)(lVar15 + lVar16) = *(undefined8 *)(local_98 + uVar19 * 0xc);
          ((undefined8 *)(lVar15 + lVar16))[1] = uVar12;
          uVar12 = *(undefined8 *)(local_88 + uVar19 * 0xc + 2);
          puVar1 = (undefined8 *)(lVar15 + 0x10 + lVar16);
          *puVar1 = *(undefined8 *)(local_88 + uVar19 * 0xc);
          puVar1[1] = uVar12;
          *(uint *)(lVar15 + 0x20 + lVar16) = local_78[uVar19 * 0xc];
          uVar17 = (ulong)(fVar33 < fVar45);
          uVar19 = (ulong)local_78[uVar17 * 0xc];
          lVar15 = *(long *)(local_78 + uVar17 * 0xc + 2);
          fVar32 = local_98[uVar17 * 0xc];
          fVar29 = local_88[uVar17 * 0xc + 2];
          fVar28 = local_88[uVar17 * 0xc + 1];
          fVar31 = local_88[uVar17 * 0xc];
          local_a8 = local_98[uVar17 * 0xc + 2];
          local_a4 = local_98[uVar17 * 0xc + 1];
        }
      }
      lVar16 = *(long *)param_3;
      uVar26 = (uint)(*(byte *)(lVar15 + 3) >> 1);
      uVar19 = (ulong)uVar26;
      lVar15 = *(long *)(lVar16 + 0x50);
      cVar2 = *(char *)(lVar15 + 2 + uVar19 * 4);
      cVar3 = *(char *)(lVar15 + 3 + uVar19 * 4);
      if ((((cVar3 == cVar2) || (*(char *)(lVar15 + uVar19 * 4) != -0x22)) ||
          (*(char *)(lVar15 + 1 + uVar19 * 4) != -0x53)) || ((cVar2 != -0x22 || (cVar3 != -0x53))))
      {
        uVar26 = uVar26 * 2;
        (**(code **)**(undefined8 **)(lVar16 + 0x90))
                  (*(undefined8 **)(lVar16 + 0x90),*(int *)(lVar16 + 0x7c) << 8 | uVar26);
        lVar15 = *(long *)(lVar16 + 0x50);
        cVar2 = *(char *)(lVar15 + 1 + uVar19 * 4);
        cVar3 = *(char *)(lVar15 + 2 + uVar19 * 4);
        cVar4 = *(char *)(lVar15 + 3 + uVar19 * 4);
        if (cVar4 == cVar3) {
          lVar15 = (ulong)(cVar3 == cVar2) * 2 + 1;
        }
        else {
          lVar15 = (ulong)(cVar4 != -0x53 ||
                          (cVar3 != -0x22 ||
                          (cVar2 != -0x53 || *(char *)(lVar15 + uVar19 * 4) != -0x22))) * 2;
        }
        if (1 < *(int *)((long)&PTR___mh_execute_header_100af1c10 + lVar15 * 4)) {
          (**(code **)**(undefined8 **)(lVar16 + 0x90))
                    (*(undefined8 **)(lVar16 + 0x90),uVar26 | *(int *)(lVar16 + 0x7c) << 8 | 1);
        }
        *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(*(long *)(lVar16 + 0x90) + 8);
      }
LAB_10074ee77:
      if (iVar5 < *(int *)(param_2 + 8)) {
        iVar14 = *(int *)(param_2 + 8) + -1;
        lVar16 = *(long *)param_2;
        *(int *)(param_2 + 8) = iVar14;
        lVar20 = (long)iVar14 * 0x30;
        uVar19 = (ulong)*(int *)(lVar16 + 0x20 + lVar20);
        lVar15 = uVar19 * 4 + *(long *)param_1;
        fVar32 = *(float *)(lVar16 + lVar20);
        fVar29 = *(float *)(lVar16 + 0x18 + lVar20);
        fVar28 = *(float *)(lVar16 + 0x14 + lVar20);
        fVar31 = *(float *)(lVar16 + 0x10 + lVar20);
        local_a8 = *(float *)(lVar16 + 8 + lVar20);
        local_a4 = *(float *)(lVar16 + 4 + lVar20);
        goto LAB_10074e62f;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

