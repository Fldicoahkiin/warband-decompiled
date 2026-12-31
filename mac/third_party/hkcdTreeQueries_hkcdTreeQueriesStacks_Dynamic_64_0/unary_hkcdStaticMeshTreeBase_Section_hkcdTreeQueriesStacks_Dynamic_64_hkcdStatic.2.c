// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>>  macOS 0x10074d250

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>>
               (Section *param_1,Dynamic *param_2,AabbOverlapsNoEarlyExitWrapper *param_3)

{
  float *pfVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  byte bVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  byte bVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  uint uVar25;
  long lVar26;
  byte bVar27;
  long *plVar28;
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
  undefined8 local_68;
  ulong uStack_60;
  
  lVar6 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar28 = (long *)PTR____stack_chk_guard_100c10798;
  if (((*(int *)(param_1 + 8) != 0) && (*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20)))
     && (*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24))) {
    if (((*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28)) &&
        (fVar37 = *(float *)(param_1 + 0x10),
        fVar37 < *(float *)(param_3 + 0x20) || fVar37 == *(float *)(param_3 + 0x20))) &&
       ((fVar39 = *(float *)(param_1 + 0x14),
        fVar39 < *(float *)(param_3 + 0x24) || fVar39 == *(float *)(param_3 + 0x24) &&
        (fVar36 = *(float *)(param_1 + 0x18),
        fVar36 < *(float *)(param_3 + 0x28) || fVar36 == *(float *)(param_3 + 0x28))))) {
      iVar5 = *(int *)(param_2 + 8);
      uVar16 = 0;
      lVar19 = *(long *)param_1;
      fVar29 = *(float *)(param_1 + 0x20);
      fVar41 = *(float *)(param_1 + 0x24);
      fVar40 = *(float *)(param_1 + 0x28);
LAB_10074d378:
      while ((*(byte *)(lVar19 + 3) & 1) != 0) {
        uVar22 = (int)uVar16 + 1;
        uVar25 = (*(byte *)(lVar19 + 3) & 0xfe) + (int)uVar16;
        lVar20 = (long)(int)uVar22;
        lVar7 = *(long *)param_1;
        lVar19 = lVar7 + lVar20 * 4;
        lVar26 = (long)(int)uVar25;
        bVar21 = *(byte *)(lVar7 + lVar20 * 4);
        bVar23 = *(byte *)(lVar7 + 1 + lVar20 * 4);
        bVar24 = *(byte *)(lVar7 + 2 + lVar20 * 4);
        bVar17 = *(byte *)(lVar7 + lVar26 * 4);
        bVar27 = *(byte *)(lVar7 + 1 + lVar26 * 4);
        bVar13 = *(byte *)(lVar7 + 2 + lVar26 * 4);
        bVar9 = bVar21 >> 4;
        bVar10 = bVar23 >> 4;
        bVar11 = bVar24 >> 4;
        bVar21 = bVar21 & 0xf;
        bVar23 = bVar23 & 0xf;
        fVar31 = (fVar29 - fVar37) * 0.0044247787;
        fVar32 = (fVar41 - fVar39) * 0.0044247787;
        fVar33 = (fVar40 - fVar36) * 0.0044247787;
        bVar24 = bVar24 & 0xf;
        bVar12 = bVar17 >> 4;
        fVar43 = fVar29 - (float)(byte)(bVar21 * bVar21) * fVar31;
        fVar38 = fVar41 - (float)(byte)(bVar23 * bVar23) * fVar32;
        fVar42 = fVar40 - (float)(byte)(bVar24 * bVar24) * fVar33;
        bVar21 = bVar27 >> 4;
        fVar30 = (float)(byte)(bVar9 * bVar9) * fVar31 + fVar37;
        fVar37 = fVar37 + (float)(byte)(bVar12 * bVar12) * fVar31;
        bVar23 = bVar13 >> 4;
        fVar35 = (float)(byte)(bVar10 * bVar10) * fVar32 + fVar39;
        fVar39 = fVar39 + (float)(byte)(bVar21 * bVar21) * fVar32;
        bVar17 = bVar17 & 0xf;
        fVar34 = (float)(byte)(bVar11 * bVar11) * fVar33 + fVar36;
        fVar36 = fVar36 + (float)(byte)(bVar23 * bVar23) * fVar33;
        bVar27 = bVar27 & 0xf;
        fVar29 = fVar29 - (float)(byte)(bVar17 * bVar17) * fVar31;
        bVar13 = bVar13 & 0xf;
        fVar41 = fVar41 - (float)(byte)(bVar27 * bVar27) * fVar32;
        local_68 = CONCAT44(fVar39,fVar37);
        uStack_60 = (ulong)(uint)fVar36;
        fVar40 = fVar40 - (float)(byte)(bVar13 * bVar13) * fVar33;
        bVar21 = 0;
        bVar18 = false;
        if (*(float *)(param_3 + 0x10) <= fVar43) {
          if (*(float *)(param_3 + 0x14) <= fVar38) {
            if (*(float *)(param_3 + 0x18) <= fVar42) {
              if (fVar30 < *(float *)(param_3 + 0x20) || fVar30 == *(float *)(param_3 + 0x20)) {
                if (fVar35 < *(float *)(param_3 + 0x24) || fVar35 == *(float *)(param_3 + 0x24)) {
                  bVar18 = fVar34 < *(float *)(param_3 + 0x28) ||
                           fVar34 == *(float *)(param_3 + 0x28);
                }
                else {
                  bVar18 = false;
                }
              }
              else {
                bVar18 = false;
              }
            }
            else {
              bVar18 = false;
            }
          }
          else {
            bVar18 = false;
          }
        }
        if (((((*(float *)(param_3 + 0x10) <= fVar29) && (*(float *)(param_3 + 0x14) <= fVar41)) &&
             (*(float *)(param_3 + 0x18) <= fVar40)) &&
            ((fVar37 < *(float *)(param_3 + 0x20) || fVar37 == *(float *)(param_3 + 0x20) &&
             (fVar39 < *(float *)(param_3 + 0x24) || fVar39 == *(float *)(param_3 + 0x24))))) &&
           (bVar21 = 2, *(float *)(param_3 + 0x28) <= fVar36 && fVar36 != *(float *)(param_3 + 0x28)
           )) {
          bVar21 = 0;
        }
        bVar21 = bVar18 | bVar21;
        if (bVar21 == 3) {
          uVar15 = *(uint *)(param_2 + 8);
          if (uVar15 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_2,0x30);
            uVar15 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar15 + 1;
          lVar7 = *(long *)param_2;
          lVar20 = (long)(int)uVar15 * 0x30;
          *(undefined8 *)(lVar7 + lVar20) = local_68;
          ((undefined8 *)(lVar7 + lVar20))[1] = uStack_60;
          pfVar1 = (float *)(lVar7 + 0x10 + lVar20);
          *pfVar1 = fVar29;
          pfVar1[1] = fVar41;
          pfVar1[2] = fVar40;
          pfVar1[3] = 0.0;
          *(uint *)(lVar7 + 0x20 + lVar20) = uVar25;
          uVar16 = (ulong)uVar22;
          fVar29 = fVar43;
          fVar36 = fVar34;
          fVar37 = fVar30;
          fVar41 = fVar38;
          fVar39 = fVar35;
          fVar40 = fVar42;
        }
        else if (bVar21 == 2) {
          uVar16 = (ulong)uVar25;
          lVar19 = lVar7 + lVar26 * 4;
        }
        else {
          if (bVar21 != 1) goto LAB_10074d950;
          uVar16 = (ulong)uVar22;
          fVar29 = fVar43;
          fVar36 = fVar34;
          fVar37 = fVar30;
          fVar41 = fVar38;
          fVar39 = fVar35;
          fVar40 = fVar42;
        }
      }
      lVar7 = *(long *)param_3;
      uVar22 = (uint)(*(byte *)(lVar19 + 3) >> 1);
      uVar16 = (ulong)uVar22;
      lVar19 = *(long *)(lVar7 + 0x50);
      cVar2 = *(char *)(lVar19 + 2 + uVar16 * 4);
      cVar3 = *(char *)(lVar19 + 3 + uVar16 * 4);
      if (((cVar3 == cVar2) || (*(char *)(lVar19 + uVar16 * 4) != -0x22)) ||
         ((*(char *)(lVar19 + 1 + uVar16 * 4) != -0x53 || ((cVar2 != -0x22 || (cVar3 != -0x53))))))
      {
        iVar14 = *(int *)(lVar7 + 0x7c);
        uVar22 = uVar22 * 2;
        plVar8 = *(long **)(lVar7 + 0x90);
        uVar25 = *(uint *)(plVar8 + 1);
        if (uVar25 == (*(uint *)((long)plVar8 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar8,4);
          uVar25 = *(uint *)(plVar8 + 1);
          plVar28 = (long *)PTR____stack_chk_guard_100c10798;
        }
        *(uint *)(plVar8 + 1) = uVar25 + 1;
        *(uint *)(*plVar8 + (long)(int)uVar25 * 4) = iVar14 << 8 | uVar22;
        lVar19 = *(long *)(lVar7 + 0x50);
        cVar2 = *(char *)(lVar19 + 1 + uVar16 * 4);
        cVar3 = *(char *)(lVar19 + 2 + uVar16 * 4);
        cVar4 = *(char *)(lVar19 + 3 + uVar16 * 4);
        if (cVar4 == cVar3) {
          lVar19 = (ulong)(cVar3 == cVar2) * 2 + 1;
        }
        else {
          lVar19 = (ulong)(cVar4 != -0x53 ||
                          (cVar3 != -0x22 ||
                          (cVar2 != -0x53 || *(char *)(lVar19 + uVar16 * 4) != -0x22))) * 2;
        }
        if (1 < *(int *)((long)&PTR___mh_execute_header_100af1c10 + lVar19 * 4)) {
          iVar14 = *(int *)(lVar7 + 0x7c);
          plVar8 = *(long **)(lVar7 + 0x90);
          uVar25 = *(uint *)(plVar8 + 1);
          if (uVar25 == (*(uint *)((long)plVar8 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar8,4);
            uVar25 = *(uint *)(plVar8 + 1);
          }
          *(uint *)(plVar8 + 1) = uVar25 + 1;
          *(uint *)(*plVar8 + (long)(int)uVar25 * 4) = uVar22 | iVar14 << 8 | 1;
        }
      }
LAB_10074d950:
      if (iVar5 < *(int *)(param_2 + 8)) {
        iVar14 = *(int *)(param_2 + 8) + -1;
        lVar7 = *(long *)param_2;
        *(int *)(param_2 + 8) = iVar14;
        lVar20 = (long)iVar14 * 0x30;
        uVar16 = (ulong)*(int *)(lVar7 + 0x20 + lVar20);
        lVar19 = uVar16 * 4 + *(long *)param_1;
        fVar29 = *(float *)(lVar7 + 0x10 + lVar20);
        fVar36 = *(float *)(lVar7 + 8 + lVar20);
        fVar37 = *(float *)(lVar7 + lVar20);
        fVar41 = *(float *)(lVar7 + 0x14 + lVar20);
        fVar39 = *(float *)(lVar7 + 4 + lVar20);
        fVar40 = *(float *)(lVar7 + 0x18 + lVar20);
        goto LAB_10074d378;
      }
    }
  }
  if (*plVar28 != lVar6) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

