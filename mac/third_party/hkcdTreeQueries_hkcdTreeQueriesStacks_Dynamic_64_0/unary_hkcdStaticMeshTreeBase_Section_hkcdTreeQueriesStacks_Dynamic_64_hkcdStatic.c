// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>  macOS 0x10074c4f0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>&)
    */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
               (Section *param_1,Dynamic *param_2,AabbOverlapsNoEarlyExitWrapper *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined *puVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  byte bVar16;
  bool bVar17;
  uint uVar18;
  long lVar19;
  byte bVar20;
  uint uVar21;
  long lVar22;
  byte bVar23;
  byte bVar24;
  long lVar25;
  long lVar26;
  byte bVar27;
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
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  
  puVar11 = PTR____stack_chk_guard_100c10798;
  lVar6 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((((*(int *)(param_1 + 8) != 0) && (*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20)))
      && (*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24))) &&
     (((*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28) &&
       (fVar36 = *(float *)(param_1 + 0x10),
       fVar36 < *(float *)(param_3 + 0x20) || fVar36 == *(float *)(param_3 + 0x20))) &&
      ((fVar38 = *(float *)(param_1 + 0x14),
       fVar38 < *(float *)(param_3 + 0x24) || fVar38 == *(float *)(param_3 + 0x24) &&
       (fVar35 = *(float *)(param_1 + 0x18),
       fVar35 < *(float *)(param_3 + 0x28) || fVar35 == *(float *)(param_3 + 0x28))))))) {
    iVar5 = *(int *)(param_2 + 8);
    uVar15 = 0;
    lVar22 = *(long *)param_1;
    fVar28 = *(float *)(param_1 + 0x20);
    fVar40 = *(float *)(param_1 + 0x24);
    fVar39 = *(float *)(param_1 + 0x28);
LAB_10074c618:
    while (bVar20 = *(byte *)(lVar22 + 3), (bVar20 & 1) != 0) {
      uVar18 = (int)uVar15 + 1;
      uVar21 = (*(byte *)(lVar22 + 3) & 0xfe) + (int)uVar15;
      lVar19 = (long)(int)uVar18;
      lVar25 = *(long *)param_1;
      lVar22 = lVar25 + lVar19 * 4;
      lVar26 = (long)(int)uVar21;
      bVar20 = *(byte *)(lVar25 + lVar19 * 4);
      bVar23 = *(byte *)(lVar25 + 1 + lVar19 * 4);
      bVar24 = *(byte *)(lVar25 + 2 + lVar19 * 4);
      bVar16 = *(byte *)(lVar25 + lVar26 * 4);
      bVar27 = *(byte *)(lVar25 + 1 + lVar26 * 4);
      bVar12 = *(byte *)(lVar25 + 2 + lVar26 * 4);
      bVar7 = bVar20 >> 4;
      bVar8 = bVar23 >> 4;
      bVar9 = bVar24 >> 4;
      bVar20 = bVar20 & 0xf;
      bVar23 = bVar23 & 0xf;
      fVar30 = (fVar28 - fVar36) * 0.0044247787;
      fVar31 = (fVar40 - fVar38) * 0.0044247787;
      fVar32 = (fVar39 - fVar35) * 0.0044247787;
      bVar24 = bVar24 & 0xf;
      bVar10 = bVar16 >> 4;
      fVar42 = fVar28 - (float)(byte)(bVar20 * bVar20) * fVar30;
      fVar37 = fVar40 - (float)(byte)(bVar23 * bVar23) * fVar31;
      fVar41 = fVar39 - (float)(byte)(bVar24 * bVar24) * fVar32;
      bVar20 = bVar27 >> 4;
      fVar29 = (float)(byte)(bVar7 * bVar7) * fVar30 + fVar36;
      fVar36 = fVar36 + (float)(byte)(bVar10 * bVar10) * fVar30;
      bVar23 = bVar12 >> 4;
      fVar34 = (float)(byte)(bVar8 * bVar8) * fVar31 + fVar38;
      fVar38 = fVar38 + (float)(byte)(bVar20 * bVar20) * fVar31;
      bVar16 = bVar16 & 0xf;
      fVar33 = (float)(byte)(bVar9 * bVar9) * fVar32 + fVar35;
      fVar35 = fVar35 + (float)(byte)(bVar23 * bVar23) * fVar32;
      bVar27 = bVar27 & 0xf;
      fVar28 = fVar28 - (float)(byte)(bVar16 * bVar16) * fVar30;
      bVar12 = bVar12 & 0xf;
      fVar40 = fVar40 - (float)(byte)(bVar27 * bVar27) * fVar31;
      local_68 = CONCAT44(fVar38,fVar36);
      uStack_60 = (ulong)(uint)fVar35;
      local_58 = CONCAT44(fVar40,fVar28);
      fVar39 = fVar39 - (float)(byte)(bVar12 * bVar12) * fVar32;
      uStack_50 = (ulong)(uint)fVar39;
      bVar20 = 0;
      bVar17 = false;
      if (*(float *)(param_3 + 0x10) <= fVar42) {
        if (*(float *)(param_3 + 0x14) <= fVar37) {
          if (*(float *)(param_3 + 0x18) <= fVar41) {
            if (fVar29 < *(float *)(param_3 + 0x20) || fVar29 == *(float *)(param_3 + 0x20)) {
              if (fVar34 < *(float *)(param_3 + 0x24) || fVar34 == *(float *)(param_3 + 0x24)) {
                bVar17 = fVar33 < *(float *)(param_3 + 0x28) || fVar33 == *(float *)(param_3 + 0x28)
                ;
              }
              else {
                bVar17 = false;
              }
            }
            else {
              bVar17 = false;
            }
          }
          else {
            bVar17 = false;
          }
        }
        else {
          bVar17 = false;
        }
      }
      if (((((*(float *)(param_3 + 0x10) <= fVar28) && (*(float *)(param_3 + 0x14) <= fVar40)) &&
           (*(float *)(param_3 + 0x18) <= fVar39)) &&
          ((fVar36 < *(float *)(param_3 + 0x20) || fVar36 == *(float *)(param_3 + 0x20) &&
           (fVar38 < *(float *)(param_3 + 0x24) || fVar38 == *(float *)(param_3 + 0x24))))) &&
         (bVar20 = 2, *(float *)(param_3 + 0x28) <= fVar35 && fVar35 != *(float *)(param_3 + 0x28)))
      {
        bVar20 = 0;
      }
      bVar20 = bVar17 | bVar20;
      if (bVar20 == 3) {
        uVar14 = *(uint *)(param_2 + 8);
        if (uVar14 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
          uVar14 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar14 + 1;
        lVar25 = *(long *)param_2;
        lVar19 = (long)(int)uVar14 * 0x30;
        *(undefined8 *)(lVar25 + lVar19) = local_68;
        ((undefined8 *)(lVar25 + lVar19))[1] = uStack_60;
        puVar1 = (undefined8 *)(lVar25 + 0x10 + lVar19);
        *puVar1 = local_58;
        puVar1[1] = uStack_50;
        *(uint *)(lVar25 + 0x20 + lVar19) = uVar21;
        uVar15 = (ulong)uVar18;
        fVar28 = fVar42;
        fVar35 = fVar33;
        fVar36 = fVar29;
        fVar40 = fVar37;
        fVar38 = fVar34;
        fVar39 = fVar41;
      }
      else if (bVar20 == 2) {
        uVar15 = (ulong)uVar21;
        lVar22 = lVar25 + lVar26 * 4;
      }
      else {
        if (bVar20 != 1) goto LAB_10074cb70;
        uVar15 = (ulong)uVar18;
        fVar28 = fVar42;
        fVar35 = fVar33;
        fVar36 = fVar29;
        fVar40 = fVar37;
        fVar38 = fVar34;
        fVar39 = fVar41;
      }
    }
    lVar22 = *(long *)param_3;
    uVar15 = (ulong)(uint)(bVar20 >> 1);
    lVar25 = *(long *)(lVar22 + 0x50);
    cVar2 = *(char *)(lVar25 + 2 + uVar15 * 4);
    cVar3 = *(char *)(lVar25 + 3 + uVar15 * 4);
    if (((cVar3 == cVar2) || (*(char *)(lVar25 + uVar15 * 4) != -0x22)) ||
       ((*(char *)(lVar25 + 1 + uVar15 * 4) != -0x53 || ((cVar2 != -0x22 || (cVar3 != -0x53)))))) {
      iVar13 = *(int *)(lVar22 + 0x9c);
      if (iVar13 < *(int *)(lVar22 + 0x98)) {
        *(uint *)(*(long *)(lVar22 + 0x90) + (long)iVar13 * 4) =
             *(int *)(lVar22 + 0x7c) << 8 | (uint)(bVar20 >> 1) * 2;
        iVar13 = *(int *)(lVar22 + 0x9c);
        lVar25 = *(long *)(lVar22 + 0x50);
      }
      iVar13 = iVar13 + 1;
      *(int *)(lVar22 + 0x9c) = iVar13;
      cVar2 = *(char *)(lVar25 + 1 + uVar15 * 4);
      cVar3 = *(char *)(lVar25 + 2 + uVar15 * 4);
      cVar4 = *(char *)(lVar25 + 3 + uVar15 * 4);
      if (cVar4 == cVar3) {
        lVar25 = (ulong)(cVar3 == cVar2) * 2 + 1;
      }
      else {
        lVar25 = (ulong)(cVar4 != -0x53 ||
                        (cVar3 != -0x22 ||
                        (cVar2 != -0x53 || *(char *)(lVar25 + uVar15 * 4) != -0x22))) * 2;
      }
      if (1 < *(int *)((long)&PTR___mh_execute_header_100af1c10 + lVar25 * 4)) {
        if (iVar13 < *(int *)(lVar22 + 0x98)) {
          *(uint *)(*(long *)(lVar22 + 0x90) + (long)iVar13 * 4) =
               (uint)bVar20 | *(int *)(lVar22 + 0x7c) << 8 | 1;
          iVar13 = *(int *)(lVar22 + 0x9c);
        }
        *(int *)(lVar22 + 0x9c) = iVar13 + 1;
      }
    }
LAB_10074cb70:
    if (iVar5 < *(int *)(param_2 + 8)) {
      iVar13 = *(int *)(param_2 + 8) + -1;
      lVar25 = *(long *)param_2;
      *(int *)(param_2 + 8) = iVar13;
      lVar19 = (long)iVar13 * 0x30;
      uVar15 = (ulong)*(int *)(lVar25 + 0x20 + lVar19);
      lVar22 = uVar15 * 4 + *(long *)param_1;
      fVar28 = *(float *)(lVar25 + 0x10 + lVar19);
      fVar35 = *(float *)(lVar25 + 8 + lVar19);
      fVar36 = *(float *)(lVar25 + lVar19);
      fVar40 = *(float *)(lVar25 + 0x14 + lVar19);
      fVar38 = *(float *)(lVar25 + 4 + lVar19);
      fVar39 = *(float *)(lVar25 + 0x18 + lVar19);
      goto LAB_10074c618;
    }
  }
  if (*(long *)puVar11 != lVar6) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

