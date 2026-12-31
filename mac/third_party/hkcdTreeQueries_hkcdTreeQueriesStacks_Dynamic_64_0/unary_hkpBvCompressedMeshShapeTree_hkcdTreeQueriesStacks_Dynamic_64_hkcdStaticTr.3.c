// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>  macOS 0x10074d990

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>
   >(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>
               (hkpBvCompressedMeshShapeTree *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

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
  byte bVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  byte bVar16;
  ulong uVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  byte bVar21;
  long lVar22;
  long lVar23;
  Section *pSVar24;
  byte bVar25;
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
  float fVar45;
  float fVar46;
  float fVar47;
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
    iVar2 = *(int *)(param_2 + 8);
    fVar27 = *(float *)(param_3 + 0x2c);
    fVar35 = ((*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)
             ) * *(float *)(param_3 + 0x30);
    fVar26 = ((*(float *)(param_3 + 0x40) + *(float *)(param_1 + 0x20)) - *(float *)(param_3 + 0x10)
             ) * *(float *)(param_3 + 0x30);
    fVar28 = 0.0;
    if (fVar35 <= fVar26) {
      if (0.0 <= fVar35) {
        fVar28 = fVar35;
      }
      if (fVar26 <= fVar27) {
        fVar27 = fVar26;
      }
    }
    else {
      if (0.0 <= fVar26) {
        fVar28 = fVar26;
      }
      if (fVar35 <= fVar27) {
        fVar27 = fVar35;
      }
    }
    fVar35 = ((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x14)
             ) * *(float *)(param_3 + 0x34);
    fVar26 = ((*(float *)(param_3 + 0x44) + *(float *)(param_1 + 0x24)) - *(float *)(param_3 + 0x14)
             ) * *(float *)(param_3 + 0x34);
    if (fVar35 <= fVar26) {
      if (fVar28 <= fVar35) {
        fVar28 = fVar35;
      }
      if (fVar26 <= fVar27) {
        fVar27 = fVar26;
      }
    }
    else {
      if (fVar28 <= fVar26) {
        fVar28 = fVar26;
      }
      if (fVar35 <= fVar27) {
        fVar27 = fVar35;
      }
    }
    fVar35 = ((*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)
             ) * *(float *)(param_3 + 0x38);
    fVar26 = ((*(float *)(param_3 + 0x48) + *(float *)(param_1 + 0x28)) - *(float *)(param_3 + 0x18)
             ) * *(float *)(param_3 + 0x38);
    if (fVar35 <= fVar26) {
      if (fVar28 <= fVar35) {
        fVar28 = fVar35;
      }
      if (fVar26 <= fVar27) {
        fVar27 = fVar26;
      }
    }
    else {
      if (fVar28 <= fVar26) {
        fVar28 = fVar26;
      }
      if (fVar35 <= fVar27) {
        fVar27 = fVar35;
      }
    }
    if (fVar28 <= fVar27) {
      uVar17 = 0;
      lVar13 = *(long *)param_1;
      fVar27 = *(float *)(param_1 + 0x20);
      fVar28 = *(float *)(param_1 + 0x28);
      fVar26 = *(float *)(param_1 + 0x10);
      fVar35 = *(float *)(param_1 + 0x24);
      fVar36 = *(float *)(param_1 + 0x18);
      fVar40 = *(float *)(param_1 + 0x14);
LAB_10074db8a:
      while (*(char *)(lVar13 + 3) < '\0') {
        local_78[0] = (int)uVar17 + 1;
        local_48 = (int)uVar17 +
                   ((uint)*(byte *)(lVar13 + 4) | (*(byte *)(lVar13 + 3) & 0x7f) << 8) * 2;
        lVar14 = *(long *)param_1;
        lVar22 = (long)(int)local_78[0] * 5;
        lVar13 = lVar14 + lVar22;
        local_70 = lVar13;
        lVar3 = (long)(int)local_48 * 5;
        local_40 = lVar14 + lVar3;
        bVar19 = *(byte *)(lVar14 + 1 + lVar22);
        bVar21 = *(byte *)(lVar14 + 2 + lVar22);
        bVar25 = *(byte *)(lVar14 + 1 + lVar3);
        bVar11 = *(byte *)(lVar14 + 2 + lVar3);
        bVar4 = *(byte *)(lVar14 + lVar22) >> 4;
        bVar5 = bVar19 >> 4;
        bVar6 = bVar21 >> 4;
        bVar18 = *(byte *)(lVar14 + lVar22) & 0xf;
        bVar19 = bVar19 & 0xf;
        bVar21 = bVar21 & 0xf;
        bVar7 = *(byte *)(lVar14 + lVar3) >> 4;
        bVar8 = bVar25 >> 4;
        bVar9 = bVar11 >> 4;
        bVar16 = *(byte *)(lVar14 + lVar3) & 0xf;
        bVar25 = bVar25 & 0xf;
        bVar11 = bVar11 & 0xf;
        fVar29 = (fVar27 - fVar26) * 0.0044247787;
        fVar31 = (fVar35 - fVar40) * 0.0044247787;
        fVar32 = (fVar28 - fVar36) * 0.0044247787;
        local_98[0] = (float)(byte)(bVar4 * bVar4) * fVar29 + fVar26;
        local_98[1] = (float)(byte)(bVar5 * bVar5) * fVar31 + fVar40;
        fVar45 = (float)(byte)(bVar6 * bVar6) * fVar32 + fVar36;
        uStack_90 = (ulong)(uint)fVar45;
        local_88[0] = fVar27 - (float)(byte)(bVar18 * bVar18) * fVar29;
        local_88[1] = fVar35 - (float)(byte)(bVar19 * bVar19) * fVar31;
        fVar46 = fVar28 - (float)(byte)(bVar21 * bVar21) * fVar32;
        uStack_80 = (ulong)(uint)fVar46;
        fVar26 = fVar26 + (float)(byte)(bVar7 * bVar7) * fVar29;
        fVar40 = fVar40 + (float)(byte)(bVar8 * bVar8) * fVar31;
        _local_68 = CONCAT44(fVar40,fVar26);
        fVar36 = fVar36 + (float)(byte)(bVar9 * bVar9) * fVar32;
        uStack_60 = (ulong)(uint)fVar36;
        fVar27 = fVar27 - (float)(byte)(bVar16 * bVar16) * fVar29;
        fVar35 = fVar35 - (float)(byte)(bVar25 * bVar25) * fVar31;
        _local_58 = CONCAT44(fVar35,fVar27);
        fVar28 = fVar28 - (float)(byte)(bVar11 * bVar11) * fVar32;
        uStack_50 = (ulong)(uint)fVar28;
        fVar29 = *(float *)(param_3 + 0x40);
        fVar31 = *(float *)(param_3 + 0x44);
        fVar32 = *(float *)(param_3 + 0x48);
        fVar41 = *(float *)(param_3 + 0x10);
        fVar44 = *(float *)(param_3 + 0x2c);
        fVar33 = *(float *)(param_3 + 0x30);
        fVar34 = ((local_98[0] - fVar29) - fVar41) * fVar33;
        fVar38 = ((fVar29 + local_88[0]) - fVar41) * fVar33;
        fVar37 = fVar44;
        fVar43 = 0.0;
        if (fVar34 <= fVar38) {
          if (0.0 <= fVar34) {
            fVar43 = fVar34;
          }
          if (fVar38 <= fVar44) {
            fVar37 = fVar38;
          }
        }
        else {
          if (0.0 <= fVar38) {
            fVar43 = fVar38;
          }
          if (fVar34 <= fVar44) {
            fVar37 = fVar34;
          }
        }
        fVar34 = *(float *)(param_3 + 0x14);
        fVar38 = *(float *)(param_3 + 0x34);
        fVar30 = ((local_98[1] - fVar31) - fVar34) * fVar38;
        fVar47 = ((fVar31 + local_88[1]) - fVar34) * fVar38;
        if (fVar30 <= fVar47) {
          if (fVar43 <= fVar30) {
            fVar43 = fVar30;
          }
          if (fVar47 <= fVar37) {
            fVar37 = fVar47;
          }
        }
        else {
          if (fVar43 <= fVar47) {
            fVar43 = fVar47;
          }
          if (fVar30 <= fVar37) {
            fVar37 = fVar30;
          }
        }
        fVar30 = *(float *)(param_3 + 0x18);
        fVar47 = *(float *)(param_3 + 0x38);
        fVar39 = ((fVar45 - fVar32) - fVar30) * fVar47;
        fVar42 = ((fVar32 + fVar46) - fVar30) * fVar47;
        if (fVar39 <= fVar42) {
          if (fVar43 <= fVar39) {
            fVar43 = fVar39;
          }
          if (fVar42 <= fVar37) {
            fVar37 = fVar42;
          }
        }
        else {
          if (fVar43 <= fVar42) {
            fVar43 = fVar42;
          }
          if (fVar39 <= fVar37) {
            fVar37 = fVar39;
          }
        }
        fVar39 = ((fVar26 - fVar29) - fVar41) * fVar33;
        fVar33 = ((fVar29 + fVar27) - fVar41) * fVar33;
        fVar29 = 0.0;
        if (fVar39 <= fVar33) {
          if (0.0 <= fVar39) {
            fVar29 = fVar39;
          }
          if (fVar33 <= fVar44) {
            fVar44 = fVar33;
          }
        }
        else {
          if (0.0 <= fVar33) {
            fVar29 = fVar33;
          }
          if (fVar39 <= fVar44) {
            fVar44 = fVar39;
          }
        }
        fVar41 = ((fVar40 - fVar31) - fVar34) * fVar38;
        fVar38 = ((fVar31 + fVar35) - fVar34) * fVar38;
        if (fVar41 <= fVar38) {
          if (fVar29 <= fVar41) {
            fVar29 = fVar41;
          }
          if (fVar38 <= fVar44) {
            fVar44 = fVar38;
          }
        }
        else {
          if (fVar29 <= fVar38) {
            fVar29 = fVar38;
          }
          if (fVar41 <= fVar44) {
            fVar44 = fVar41;
          }
        }
        fVar31 = ((fVar36 - fVar32) - fVar30) * fVar47;
        fVar47 = ((fVar32 + fVar28) - fVar30) * fVar47;
        if (fVar31 <= fVar47) {
          if (fVar29 <= fVar31) {
            fVar29 = fVar31;
          }
          if (fVar47 <= fVar44) {
            fVar44 = fVar47;
          }
        }
        else {
          if (fVar29 <= fVar47) {
            fVar29 = fVar47;
          }
          if (fVar31 <= fVar44) {
            fVar44 = fVar31;
          }
        }
        bVar19 = (fVar29 <= fVar44) * '\x02' | fVar43 <= fVar37;
        if (bVar19 == 1) {
          uVar17 = (ulong)local_78[0];
          fVar27 = local_88[0];
          fVar28 = fVar46;
          fVar26 = local_98[0];
          fVar35 = local_88[1];
          fVar36 = fVar45;
          fVar40 = local_98[1];
        }
        else if (bVar19 == 2) {
          uVar17 = (ulong)local_48;
          lVar13 = lVar14 + lVar3;
        }
        else {
          if (bVar19 != 3) goto LAB_10074dcd5;
          *(uint *)(param_3 + 0x50) = (uint)(fVar29 < fVar43);
          uVar17 = (ulong)(fVar29 < fVar43 ^ 1);
          uVar12 = *(uint *)(param_2 + 8);
          if (uVar12 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar12 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar12 + 1;
          lVar13 = *(long *)param_2;
          lVar14 = (long)(int)uVar12 * 0x30;
          uVar10 = *(undefined8 *)(local_98 + uVar17 * 0xc + 2);
          *(undefined8 *)(lVar13 + lVar14) = *(undefined8 *)(local_98 + uVar17 * 0xc);
          ((undefined8 *)(lVar13 + lVar14))[1] = uVar10;
          uVar10 = *(undefined8 *)(local_88 + uVar17 * 0xc + 2);
          puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar14);
          *puVar1 = *(undefined8 *)(local_88 + uVar17 * 0xc);
          puVar1[1] = uVar10;
          *(uint *)(lVar13 + 0x20 + lVar14) = local_78[uVar17 * 0xc];
          uVar15 = (ulong)(fVar29 < fVar43);
          uVar17 = (ulong)local_78[uVar15 * 0xc];
          lVar13 = *(long *)(local_78 + uVar15 * 0xc + 2);
          fVar27 = local_88[uVar15 * 0xc];
          fVar28 = local_88[uVar15 * 0xc + 2];
          fVar26 = local_98[uVar15 * 0xc];
          fVar35 = local_88[uVar15 * 0xc + 1];
          fVar36 = local_98[uVar15 * 0xc + 2];
          fVar40 = local_98[uVar15 * 0xc + 1];
        }
      }
      pSVar24 = (Section *)
                ((ulong)CONCAT11(*(char *)(lVar13 + 3),*(undefined1 *)(lVar13 + 4)) * 0x60 +
                *(long *)(param_1 + 0x40));
      lVar13 = *(long *)param_3;
      lVar14 = *(long *)(lVar13 + 0x40);
      lVar22 = *(long *)(lVar14 + 0x40);
      iVar20 = (int)((long)pSVar24 - lVar22 >> 5) * -0x55555555;
      if ((*(int *)(lVar13 + 0x7c) != iVar20) || (*(int *)(lVar13 + 0x80) != iVar20)) {
        lVar23 = (long)iVar20 * 0x60;
        *(long *)(lVar13 + 0x48) = lVar22 + lVar23;
        *(int *)(lVar13 + 0x80) = iVar20;
        *(int *)(lVar13 + 0x7c) = iVar20;
        *(ulong *)(lVar13 + 0x58) =
             (ulong)*(uint *)(lVar22 + 0x48 + lVar23) * 4 + *(long *)(lVar14 + 0x70);
        *(ulong *)(lVar13 + 0x60) =
             (ulong)*(byte *)(lVar22 + 0x5c + lVar23) * 0x80000 + *(long *)(lVar14 + 0x80);
        lVar3 = *(long *)(lVar14 + 0x60);
        uVar17 = (ulong)(*(uint *)(lVar22 + 0x4c + lVar23) >> 8);
        *(ulong *)(lVar13 + 0x68) = lVar3 + uVar17 * 2;
        *(ulong *)(lVar13 + 0x70) =
             (ulong)(*(uint *)(lVar22 + 0x54 + lVar23) >> 8) * 8 + *(long *)(lVar14 + 0x90);
        *(uint *)(lVar13 + 0x78) = (uint)*(byte *)(lVar22 + 0x4c + lVar23);
        *(ulong *)(lVar13 + 0x50) =
             (ulong)(*(uint *)(lVar22 + 0x50 + lVar23) >> 8) * 4 + *(long *)(lVar14 + 0x50);
        *(undefined4 *)(lVar13 + 0x20) = *(undefined4 *)(lVar22 + 0x30 + lVar23);
        *(undefined4 *)(lVar13 + 0x24) = *(undefined4 *)(lVar22 + 0x34 + lVar23);
        *(undefined4 *)(lVar13 + 0x28) = *(undefined4 *)(lVar22 + 0x38 + lVar23);
        *(undefined4 *)(lVar13 + 0x2c) = *(undefined4 *)(lVar22 + 0x3c + lVar23);
        *(undefined4 *)(lVar13 + 0x30) = *(undefined4 *)(lVar22 + 0x3c + lVar23);
        *(undefined4 *)(lVar13 + 0x34) = *(undefined4 *)(lVar22 + 0x40 + lVar23);
        *(undefined4 *)(lVar13 + 0x38) = *(undefined4 *)(lVar22 + 0x44 + lVar23);
        *(undefined4 *)(lVar13 + 0x3c) = 0;
        *(ulong *)(lVar13 + 0x68) = lVar3 + (uVar17 - *(byte *)(lVar22 + 0x4c + lVar23)) * 2;
      }
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>
                (pSVar24,param_2,param_3);
LAB_10074dcd5:
      if (iVar2 < *(int *)(param_2 + 8)) {
        iVar20 = *(int *)(param_2 + 8) + -1;
        lVar14 = *(long *)param_2;
        *(int *)(param_2 + 8) = iVar20;
        lVar22 = (long)iVar20 * 0x30;
        uVar17 = (ulong)*(int *)(lVar14 + 0x20 + lVar22);
        lVar13 = uVar17 * 5 + *(long *)param_1;
        fVar27 = *(float *)(lVar14 + 0x10 + lVar22);
        fVar28 = *(float *)(lVar14 + 0x18 + lVar22);
        fVar26 = *(float *)(lVar14 + lVar22);
        fVar35 = *(float *)(lVar14 + 0x14 + lVar22);
        fVar36 = *(float *)(lVar14 + 8 + lVar22);
        fVar40 = *(float *)(lVar14 + 4 + lVar22);
        goto LAB_10074db8a;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

