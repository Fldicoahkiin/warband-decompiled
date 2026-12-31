// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>  macOS 0x10074eeb0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>
   >(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
               (hkpBvCompressedMeshShapeTree *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined8 uVar9;
  byte bVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  byte bVar19;
  long lVar20;
  long lVar21;
  Section *pSVar22;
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
    fVar40 = *(float *)(param_3 + 0x2c);
    fVar28 = (*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    fVar30 = (*(float *)(param_1 + 0x20) - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    fVar39 = 0.0;
    if (fVar28 <= fVar30) {
      if (0.0 <= fVar28) {
        fVar39 = fVar28;
      }
      if (fVar30 <= fVar40) {
        fVar40 = fVar30;
      }
    }
    else {
      if (0.0 <= fVar30) {
        fVar39 = fVar30;
      }
      if (fVar28 <= fVar40) {
        fVar40 = fVar28;
      }
    }
    fVar28 = (*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    fVar30 = (*(float *)(param_1 + 0x24) - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    if (fVar28 <= fVar30) {
      if (fVar39 <= fVar28) {
        fVar39 = fVar28;
      }
      if (fVar30 <= fVar40) {
        fVar40 = fVar30;
      }
    }
    else {
      if (fVar39 <= fVar30) {
        fVar39 = fVar30;
      }
      if (fVar28 <= fVar40) {
        fVar40 = fVar28;
      }
    }
    fVar28 = (*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    fVar30 = (*(float *)(param_1 + 0x28) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    if (fVar28 <= fVar30) {
      if (fVar39 <= fVar28) {
        fVar39 = fVar28;
      }
      if (fVar30 <= fVar40) {
        fVar40 = fVar30;
      }
    }
    else {
      if (fVar39 <= fVar30) {
        fVar39 = fVar30;
      }
      if (fVar28 <= fVar40) {
        fVar40 = fVar28;
      }
    }
    if (fVar39 <= fVar40) {
      uVar15 = 0;
      lVar12 = *(long *)param_1;
      fVar40 = *(float *)(param_1 + 0x24);
      fVar39 = *(float *)(param_1 + 0x14);
      fVar28 = *(float *)(param_1 + 0x10);
      fVar30 = *(float *)(param_1 + 0x18);
      fVar42 = *(float *)(param_1 + 0x28);
      fVar41 = *(float *)(param_1 + 0x20);
LAB_10074f061:
      while (*(char *)(lVar12 + 3) < '\0') {
        local_78[0] = (int)uVar15 + 1;
        local_48 = (int)uVar15 +
                   ((uint)*(byte *)(lVar12 + 4) | (*(byte *)(lVar12 + 3) & 0x7f) << 8) * 2;
        lVar13 = *(long *)param_1;
        lVar20 = (long)(int)local_78[0] * 5;
        lVar12 = lVar13 + lVar20;
        local_70 = lVar12;
        lVar3 = (long)(int)local_48 * 5;
        local_40 = lVar13 + lVar3;
        bVar17 = *(byte *)(lVar13 + 1 + lVar20);
        bVar19 = *(byte *)(lVar13 + 2 + lVar20);
        bVar23 = *(byte *)(lVar13 + 1 + lVar3);
        bVar10 = *(byte *)(lVar13 + 2 + lVar3);
        bVar4 = *(byte *)(lVar13 + lVar20) >> 4;
        bVar5 = bVar17 >> 4;
        bVar6 = bVar19 >> 4;
        bVar16 = *(byte *)(lVar13 + lVar20) & 0xf;
        bVar17 = bVar17 & 0xf;
        fVar32 = (fVar41 - fVar28) * 0.0044247787;
        fVar34 = (fVar40 - fVar39) * 0.0044247787;
        fVar35 = (fVar42 - fVar30) * 0.0044247787;
        bVar19 = bVar19 & 0xf;
        bVar7 = *(byte *)(lVar13 + lVar3) >> 4;
        bVar8 = bVar23 >> 4;
        local_88[0] = fVar41 - (float)(byte)(bVar16 * bVar16) * fVar32;
        local_88[1] = fVar40 - (float)(byte)(bVar17 * bVar17) * fVar34;
        fVar31 = fVar42 - (float)(byte)(bVar19 * bVar19) * fVar35;
        bVar17 = bVar10 >> 4;
        local_98[0] = (float)(byte)(bVar4 * bVar4) * fVar32 + fVar28;
        fVar28 = fVar28 + (float)(byte)(bVar7 * bVar7) * fVar32;
        bVar19 = *(byte *)(lVar13 + lVar3) & 0xf;
        local_98[1] = (float)(byte)(bVar5 * bVar5) * fVar34 + fVar39;
        fVar39 = fVar39 + (float)(byte)(bVar8 * bVar8) * fVar34;
        bVar23 = bVar23 & 0xf;
        fVar24 = (float)(byte)(bVar6 * bVar6) * fVar35 + fVar30;
        fVar30 = fVar30 + (float)(byte)(bVar17 * bVar17) * fVar35;
        bVar10 = bVar10 & 0xf;
        uStack_90 = (ulong)(uint)fVar24;
        uStack_80 = (ulong)(uint)fVar31;
        _local_68 = CONCAT44(fVar39,fVar28);
        uStack_60 = (ulong)(uint)fVar30;
        fVar41 = fVar41 - (float)(byte)(bVar19 * bVar19) * fVar32;
        fVar40 = fVar40 - (float)(byte)(bVar23 * bVar23) * fVar34;
        _local_58 = CONCAT44(fVar40,fVar41);
        fVar42 = fVar42 - (float)(byte)(bVar10 * bVar10) * fVar35;
        uStack_50 = (ulong)(uint)fVar42;
        fVar32 = *(float *)(param_3 + 0x10);
        fVar34 = *(float *)(param_3 + 0x2c);
        fVar35 = *(float *)(param_3 + 0x30);
        fVar25 = (local_98[0] - fVar32) * fVar35;
        fVar29 = (local_88[0] - fVar32) * fVar35;
        fVar38 = fVar34;
        fVar37 = 0.0;
        if (fVar25 <= fVar29) {
          if (0.0 <= fVar25) {
            fVar37 = fVar25;
          }
          if (fVar29 <= fVar34) {
            fVar38 = fVar29;
          }
        }
        else {
          if (0.0 <= fVar29) {
            fVar37 = fVar29;
          }
          if (fVar25 <= fVar34) {
            fVar38 = fVar25;
          }
        }
        fVar25 = *(float *)(param_3 + 0x14);
        fVar29 = *(float *)(param_3 + 0x34);
        fVar33 = (local_98[1] - fVar25) * fVar29;
        fVar26 = (local_88[1] - fVar25) * fVar29;
        if (fVar33 <= fVar26) {
          if (fVar37 <= fVar33) {
            fVar37 = fVar33;
          }
          if (fVar26 <= fVar38) {
            fVar38 = fVar26;
          }
        }
        else {
          if (fVar37 <= fVar26) {
            fVar37 = fVar26;
          }
          if (fVar33 <= fVar38) {
            fVar38 = fVar33;
          }
        }
        fVar26 = *(float *)(param_3 + 0x18);
        fVar33 = *(float *)(param_3 + 0x38);
        fVar27 = (fVar24 - fVar26) * fVar33;
        fVar36 = (fVar31 - fVar26) * fVar33;
        if (fVar27 <= fVar36) {
          if (fVar37 <= fVar27) {
            fVar37 = fVar27;
          }
          if (fVar36 <= fVar38) {
            fVar38 = fVar36;
          }
        }
        else {
          if (fVar37 <= fVar36) {
            fVar37 = fVar36;
          }
          if (fVar27 <= fVar38) {
            fVar38 = fVar27;
          }
        }
        fVar27 = (fVar28 - fVar32) * fVar35;
        fVar35 = (fVar41 - fVar32) * fVar35;
        fVar32 = 0.0;
        if (fVar27 <= fVar35) {
          if (0.0 <= fVar27) {
            fVar32 = fVar27;
          }
          if (fVar35 <= fVar34) {
            fVar34 = fVar35;
          }
        }
        else {
          if (0.0 <= fVar35) {
            fVar32 = fVar35;
          }
          if (fVar27 <= fVar34) {
            fVar34 = fVar27;
          }
        }
        fVar35 = (fVar39 - fVar25) * fVar29;
        fVar29 = (fVar40 - fVar25) * fVar29;
        if (fVar35 <= fVar29) {
          if (fVar32 <= fVar35) {
            fVar32 = fVar35;
          }
          if (fVar29 <= fVar34) {
            fVar34 = fVar29;
          }
        }
        else {
          if (fVar32 <= fVar29) {
            fVar32 = fVar29;
          }
          if (fVar35 <= fVar34) {
            fVar34 = fVar35;
          }
        }
        fVar35 = (fVar30 - fVar26) * fVar33;
        fVar33 = (fVar42 - fVar26) * fVar33;
        if (fVar35 <= fVar33) {
          if (fVar32 <= fVar35) {
            fVar32 = fVar35;
          }
          if (fVar33 <= fVar34) {
            fVar34 = fVar33;
          }
        }
        else {
          if (fVar32 <= fVar33) {
            fVar32 = fVar33;
          }
          if (fVar35 <= fVar34) {
            fVar34 = fVar35;
          }
        }
        bVar17 = (fVar32 <= fVar34) * '\x02' | fVar37 <= fVar38;
        if (bVar17 == 1) {
          uVar15 = (ulong)local_78[0];
          fVar40 = local_88[1];
          fVar39 = local_98[1];
          fVar28 = local_98[0];
          fVar30 = fVar24;
          fVar42 = fVar31;
          fVar41 = local_88[0];
        }
        else if (bVar17 == 2) {
          uVar15 = (ulong)local_48;
          lVar12 = lVar13 + lVar3;
        }
        else {
          if (bVar17 != 3) goto LAB_10074f1ac;
          *(uint *)(param_3 + 0x40) = (uint)(fVar32 < fVar37);
          uVar15 = (ulong)(fVar32 < fVar37 ^ 1);
          uVar11 = *(uint *)(param_2 + 8);
          if (uVar11 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar11 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar11 + 1;
          lVar12 = *(long *)param_2;
          lVar13 = (long)(int)uVar11 * 0x30;
          uVar9 = *(undefined8 *)(local_98 + uVar15 * 0xc + 2);
          *(undefined8 *)(lVar12 + lVar13) = *(undefined8 *)(local_98 + uVar15 * 0xc);
          ((undefined8 *)(lVar12 + lVar13))[1] = uVar9;
          uVar9 = *(undefined8 *)(local_88 + uVar15 * 0xc + 2);
          puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar13);
          *puVar1 = *(undefined8 *)(local_88 + uVar15 * 0xc);
          puVar1[1] = uVar9;
          *(uint *)(lVar12 + 0x20 + lVar13) = local_78[uVar15 * 0xc];
          uVar14 = (ulong)(fVar32 < fVar37);
          uVar15 = (ulong)local_78[uVar14 * 0xc];
          lVar12 = *(long *)(local_78 + uVar14 * 0xc + 2);
          fVar40 = local_88[uVar14 * 0xc + 1];
          fVar39 = local_98[uVar14 * 0xc + 1];
          fVar28 = local_98[uVar14 * 0xc];
          fVar30 = local_98[uVar14 * 0xc + 2];
          fVar42 = local_88[uVar14 * 0xc + 2];
          fVar41 = local_88[uVar14 * 0xc];
        }
      }
      pSVar22 = (Section *)
                ((ulong)CONCAT11(*(char *)(lVar12 + 3),*(undefined1 *)(lVar12 + 4)) * 0x60 +
                *(long *)(param_1 + 0x40));
      lVar12 = *(long *)param_3;
      lVar13 = *(long *)(lVar12 + 0x40);
      lVar20 = *(long *)(lVar13 + 0x40);
      iVar18 = (int)((long)pSVar22 - lVar20 >> 5) * -0x55555555;
      if ((*(int *)(lVar12 + 0x7c) != iVar18) || (*(int *)(lVar12 + 0x80) != iVar18)) {
        lVar21 = (long)iVar18 * 0x60;
        *(long *)(lVar12 + 0x48) = lVar20 + lVar21;
        *(int *)(lVar12 + 0x80) = iVar18;
        *(int *)(lVar12 + 0x7c) = iVar18;
        *(ulong *)(lVar12 + 0x58) =
             (ulong)*(uint *)(lVar20 + 0x48 + lVar21) * 4 + *(long *)(lVar13 + 0x70);
        *(ulong *)(lVar12 + 0x60) =
             (ulong)*(byte *)(lVar20 + 0x5c + lVar21) * 0x80000 + *(long *)(lVar13 + 0x80);
        lVar3 = *(long *)(lVar13 + 0x60);
        uVar15 = (ulong)(*(uint *)(lVar20 + 0x4c + lVar21) >> 8);
        *(ulong *)(lVar12 + 0x68) = lVar3 + uVar15 * 2;
        *(ulong *)(lVar12 + 0x70) =
             (ulong)(*(uint *)(lVar20 + 0x54 + lVar21) >> 8) * 8 + *(long *)(lVar13 + 0x90);
        *(uint *)(lVar12 + 0x78) = (uint)*(byte *)(lVar20 + 0x4c + lVar21);
        *(ulong *)(lVar12 + 0x50) =
             (ulong)(*(uint *)(lVar20 + 0x50 + lVar21) >> 8) * 4 + *(long *)(lVar13 + 0x50);
        *(undefined4 *)(lVar12 + 0x20) = *(undefined4 *)(lVar20 + 0x30 + lVar21);
        *(undefined4 *)(lVar12 + 0x24) = *(undefined4 *)(lVar20 + 0x34 + lVar21);
        *(undefined4 *)(lVar12 + 0x28) = *(undefined4 *)(lVar20 + 0x38 + lVar21);
        *(undefined4 *)(lVar12 + 0x2c) = *(undefined4 *)(lVar20 + 0x3c + lVar21);
        *(undefined4 *)(lVar12 + 0x30) = *(undefined4 *)(lVar20 + 0x3c + lVar21);
        *(undefined4 *)(lVar12 + 0x34) = *(undefined4 *)(lVar20 + 0x40 + lVar21);
        *(undefined4 *)(lVar12 + 0x38) = *(undefined4 *)(lVar20 + 0x44 + lVar21);
        *(undefined4 *)(lVar12 + 0x3c) = 0;
        *(ulong *)(lVar12 + 0x68) = lVar3 + (uVar15 - *(byte *)(lVar20 + 0x4c + lVar21)) * 2;
      }
      hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
      unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
                (pSVar22,param_2,param_3);
LAB_10074f1ac:
      if (iVar2 < *(int *)(param_2 + 8)) {
        iVar18 = *(int *)(param_2 + 8) + -1;
        lVar13 = *(long *)param_2;
        *(int *)(param_2 + 8) = iVar18;
        lVar20 = (long)iVar18 * 0x30;
        uVar15 = (ulong)*(int *)(lVar13 + 0x20 + lVar20);
        lVar12 = uVar15 * 5 + *(long *)param_1;
        fVar40 = *(float *)(lVar13 + 0x14 + lVar20);
        fVar39 = *(float *)(lVar13 + 4 + lVar20);
        fVar28 = *(float *)(lVar13 + lVar20);
        fVar30 = *(float *)(lVar13 + 8 + lVar20);
        fVar42 = *(float *)(lVar13 + 0x18 + lVar20);
        fVar41 = *(float *)(lVar13 + 0x10 + lVar20);
        goto LAB_10074f061;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

