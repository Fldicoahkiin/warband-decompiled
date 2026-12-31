// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>  macOS 0x10074be40

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>
   >(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>&)
    */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
               (hkpBvCompressedMeshShapeTree *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined *puVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  bool bVar14;
  long lVar15;
  byte bVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  byte bVar20;
  uint uVar21;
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
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  
  puVar10 = PTR____stack_chk_guard_100c10798;
  lVar3 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((((*(int *)(param_1 + 8) != 0) && (*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20)))
      && (*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24))) &&
     (((*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28) &&
       (fVar40 = *(float *)(param_1 + 0x10),
       fVar40 < *(float *)(param_3 + 0x20) || fVar40 == *(float *)(param_3 + 0x20))) &&
      ((fVar26 = *(float *)(param_1 + 0x14),
       fVar26 < *(float *)(param_3 + 0x24) || fVar26 == *(float *)(param_3 + 0x24) &&
       (fVar38 = *(float *)(param_1 + 0x18),
       fVar38 < *(float *)(param_3 + 0x28) || fVar38 == *(float *)(param_3 + 0x28))))))) {
    iVar2 = *(int *)(param_2 + 8);
    uVar13 = 0;
    lVar15 = *(long *)param_1;
    fVar28 = *(float *)(param_1 + 0x20);
    fVar27 = *(float *)(param_1 + 0x24);
    fVar36 = *(float *)(param_1 + 0x28);
LAB_10074bf63:
    while (*(char *)(lVar15 + 3) < '\0') {
      uVar17 = (int)uVar13 + 1;
      uVar21 = (int)uVar13 + ((uint)*(byte *)(lVar15 + 4) | (*(byte *)(lVar15 + 3) & 0x7f) << 8) * 2
      ;
      lVar4 = *(long *)param_1;
      lVar22 = (long)(int)uVar17 * 5;
      lVar15 = lVar4 + lVar22;
      lVar5 = (long)(int)uVar21 * 5;
      bVar18 = *(byte *)(lVar4 + 1 + lVar22);
      bVar20 = *(byte *)(lVar4 + 2 + lVar22);
      bVar25 = *(byte *)(lVar4 + 1 + lVar5);
      bVar11 = *(byte *)(lVar4 + 2 + lVar5);
      bVar6 = *(byte *)(lVar4 + lVar22) >> 4;
      bVar7 = bVar18 >> 4;
      bVar8 = bVar20 >> 4;
      bVar16 = *(byte *)(lVar4 + lVar22) & 0xf;
      bVar18 = bVar18 & 0xf;
      fVar31 = (fVar28 - fVar40) * 0.0044247787;
      fVar32 = (fVar27 - fVar26) * 0.0044247787;
      fVar33 = (fVar36 - fVar38) * 0.0044247787;
      bVar20 = bVar20 & 0xf;
      bVar9 = *(byte *)(lVar4 + lVar5) >> 4;
      fVar37 = fVar28 - (float)(byte)(bVar16 * bVar16) * fVar31;
      fVar35 = fVar27 - (float)(byte)(bVar18 * bVar18) * fVar32;
      fVar34 = fVar36 - (float)(byte)(bVar20 * bVar20) * fVar33;
      bVar18 = bVar25 >> 4;
      fVar29 = (float)(byte)(bVar6 * bVar6) * fVar31 + fVar40;
      fVar40 = fVar40 + (float)(byte)(bVar9 * bVar9) * fVar31;
      bVar20 = bVar11 >> 4;
      fVar30 = (float)(byte)(bVar7 * bVar7) * fVar32 + fVar26;
      fVar26 = fVar26 + (float)(byte)(bVar18 * bVar18) * fVar32;
      bVar18 = *(byte *)(lVar4 + lVar5) & 0xf;
      fVar39 = (float)(byte)(bVar8 * bVar8) * fVar33 + fVar38;
      fVar38 = fVar38 + (float)(byte)(bVar20 * bVar20) * fVar33;
      bVar25 = bVar25 & 0xf;
      fVar28 = fVar28 - (float)(byte)(bVar18 * bVar18) * fVar31;
      bVar11 = bVar11 & 0xf;
      fVar27 = fVar27 - (float)(byte)(bVar25 * bVar25) * fVar32;
      local_68 = CONCAT44(fVar26,fVar40);
      uStack_60 = (ulong)(uint)fVar38;
      local_58 = CONCAT44(fVar27,fVar28);
      fVar36 = fVar36 - (float)(byte)(bVar11 * bVar11) * fVar33;
      uStack_50 = (ulong)(uint)fVar36;
      bVar18 = 0;
      bVar14 = false;
      if (*(float *)(param_3 + 0x10) <= fVar37) {
        if (*(float *)(param_3 + 0x14) <= fVar35) {
          if (*(float *)(param_3 + 0x18) <= fVar34) {
            if (fVar29 < *(float *)(param_3 + 0x20) || fVar29 == *(float *)(param_3 + 0x20)) {
              if (fVar30 < *(float *)(param_3 + 0x24) || fVar30 == *(float *)(param_3 + 0x24)) {
                bVar14 = fVar39 < *(float *)(param_3 + 0x28) || fVar39 == *(float *)(param_3 + 0x28)
                ;
              }
              else {
                bVar14 = false;
              }
            }
            else {
              bVar14 = false;
            }
          }
          else {
            bVar14 = false;
          }
        }
        else {
          bVar14 = false;
        }
      }
      if (((*(float *)(param_3 + 0x10) <= fVar28) && (*(float *)(param_3 + 0x14) <= fVar27)) &&
         ((*(float *)(param_3 + 0x18) <= fVar36 &&
          (((fVar40 < *(float *)(param_3 + 0x20) || fVar40 == *(float *)(param_3 + 0x20) &&
            (fVar26 < *(float *)(param_3 + 0x24) || fVar26 == *(float *)(param_3 + 0x24))) &&
           (bVar18 = 2, *(float *)(param_3 + 0x28) <= fVar38 && fVar38 != *(float *)(param_3 + 0x28)
           )))))) {
        bVar18 = 0;
      }
      bVar18 = bVar14 | bVar18;
      if (bVar18 == 3) {
        uVar12 = *(uint *)(param_2 + 8);
        if (uVar12 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
          uVar12 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar12 + 1;
        lVar4 = *(long *)param_2;
        lVar22 = (long)(int)uVar12 * 0x30;
        *(undefined8 *)(lVar4 + lVar22) = local_68;
        ((undefined8 *)(lVar4 + lVar22))[1] = uStack_60;
        puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar22);
        *puVar1 = local_58;
        puVar1[1] = uStack_50;
        *(uint *)(lVar4 + 0x20 + lVar22) = uVar21;
        uVar13 = (ulong)uVar17;
        fVar28 = fVar37;
        fVar27 = fVar35;
        fVar26 = fVar30;
        fVar36 = fVar34;
        fVar38 = fVar39;
        fVar40 = fVar29;
      }
      else if (bVar18 == 2) {
        uVar13 = (ulong)uVar21;
        lVar15 = lVar4 + lVar5;
      }
      else {
        if (bVar18 != 1) goto LAB_10074c0ae;
        uVar13 = (ulong)uVar17;
        fVar28 = fVar37;
        fVar27 = fVar35;
        fVar26 = fVar30;
        fVar36 = fVar34;
        fVar38 = fVar39;
        fVar40 = fVar29;
      }
    }
    pSVar24 = (Section *)
              ((ulong)CONCAT11(*(char *)(lVar15 + 3),*(undefined1 *)(lVar15 + 4)) * 0x60 +
              *(long *)(param_1 + 0x40));
    lVar15 = *(long *)param_3;
    lVar4 = *(long *)(lVar15 + 0x40);
    lVar22 = *(long *)(lVar4 + 0x40);
    iVar19 = (int)((long)pSVar24 - lVar22 >> 5) * -0x55555555;
    if ((*(int *)(lVar15 + 0x7c) != iVar19) || (*(int *)(lVar15 + 0x80) != iVar19)) {
      lVar23 = (long)iVar19 * 0x60;
      *(long *)(lVar15 + 0x48) = lVar22 + lVar23;
      *(int *)(lVar15 + 0x80) = iVar19;
      *(int *)(lVar15 + 0x7c) = iVar19;
      *(ulong *)(lVar15 + 0x58) =
           (ulong)*(uint *)(lVar22 + 0x48 + lVar23) * 4 + *(long *)(lVar4 + 0x70);
      *(ulong *)(lVar15 + 0x60) =
           (ulong)*(byte *)(lVar22 + 0x5c + lVar23) * 0x80000 + *(long *)(lVar4 + 0x80);
      lVar5 = *(long *)(lVar4 + 0x60);
      uVar13 = (ulong)(*(uint *)(lVar22 + 0x4c + lVar23) >> 8);
      *(ulong *)(lVar15 + 0x68) = lVar5 + uVar13 * 2;
      *(ulong *)(lVar15 + 0x70) =
           (ulong)(*(uint *)(lVar22 + 0x54 + lVar23) >> 8) * 8 + *(long *)(lVar4 + 0x90);
      *(uint *)(lVar15 + 0x78) = (uint)*(byte *)(lVar22 + 0x4c + lVar23);
      *(ulong *)(lVar15 + 0x50) =
           (ulong)(*(uint *)(lVar22 + 0x50 + lVar23) >> 8) * 4 + *(long *)(lVar4 + 0x50);
      *(undefined4 *)(lVar15 + 0x20) = *(undefined4 *)(lVar22 + 0x30 + lVar23);
      *(undefined4 *)(lVar15 + 0x24) = *(undefined4 *)(lVar22 + 0x34 + lVar23);
      *(undefined4 *)(lVar15 + 0x28) = *(undefined4 *)(lVar22 + 0x38 + lVar23);
      *(undefined4 *)(lVar15 + 0x2c) = *(undefined4 *)(lVar22 + 0x3c + lVar23);
      *(undefined4 *)(lVar15 + 0x30) = *(undefined4 *)(lVar22 + 0x3c + lVar23);
      *(undefined4 *)(lVar15 + 0x34) = *(undefined4 *)(lVar22 + 0x40 + lVar23);
      *(undefined4 *)(lVar15 + 0x38) = *(undefined4 *)(lVar22 + 0x44 + lVar23);
      *(undefined4 *)(lVar15 + 0x3c) = 0;
      *(ulong *)(lVar15 + 0x68) = lVar5 + (uVar13 - *(byte *)(lVar22 + 0x4c + lVar23)) * 2;
    }
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
              (pSVar24,param_2,param_3);
LAB_10074c0ae:
    if (iVar2 < *(int *)(param_2 + 8)) {
      iVar19 = *(int *)(param_2 + 8) + -1;
      lVar4 = *(long *)param_2;
      *(int *)(param_2 + 8) = iVar19;
      lVar22 = (long)iVar19 * 0x30;
      uVar13 = (ulong)*(int *)(lVar4 + 0x20 + lVar22);
      lVar15 = uVar13 * 5 + *(long *)param_1;
      fVar28 = *(float *)(lVar4 + 0x10 + lVar22);
      fVar27 = *(float *)(lVar4 + 0x14 + lVar22);
      fVar26 = *(float *)(lVar4 + 4 + lVar22);
      fVar36 = *(float *)(lVar4 + 0x18 + lVar22);
      fVar38 = *(float *)(lVar4 + 8 + lVar22);
      fVar40 = *(float *)(lVar4 + lVar22);
      goto LAB_10074bf63;
    }
  }
  if (*(long *)puVar10 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

