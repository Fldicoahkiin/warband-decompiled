// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>  macOS 0x10078ec40

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery> >(hkpTreeBroadPhaseSpatialTree16
   const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  byte bVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined8 local_78;
  ushort local_70 [4];
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  long local_48;
  ushort local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((ulong)*(ushort *)(param_1 + 0x1c) != 0) {
    iVar2 = *(int *)(param_2 + 8);
    lVar3 = *(long *)param_1;
    lVar10 = (ulong)*(ushort *)(param_1 + 0x1c) * 0x20;
    lVar11 = lVar3 + lVar10;
    fVar18 = *(float *)(param_3 + 0x2c);
    fVar23 = ((*(float *)(lVar3 + lVar10) - *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x10)
             ) * *(float *)(param_3 + 0x30);
    fVar24 = ((*(float *)(param_3 + 0x40) + *(float *)(lVar3 + 0x10 + lVar10)) -
             *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    fVar16 = 0.0;
    if (fVar23 <= fVar24) {
      if (0.0 <= fVar23) {
        fVar16 = fVar23;
      }
      if (fVar24 <= fVar18) {
        fVar18 = fVar24;
      }
    }
    else {
      if (0.0 <= fVar24) {
        fVar16 = fVar24;
      }
      if (fVar23 <= fVar18) {
        fVar18 = fVar23;
      }
    }
    fVar23 = ((*(float *)(lVar3 + 4 + lVar10) - *(float *)(param_3 + 0x44)) -
             *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    fVar24 = ((*(float *)(param_3 + 0x44) + *(float *)(lVar3 + 0x14 + lVar10)) -
             *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    if (fVar23 <= fVar24) {
      if (fVar16 <= fVar23) {
        fVar16 = fVar23;
      }
      if (fVar24 <= fVar18) {
        fVar18 = fVar24;
      }
    }
    else {
      if (fVar16 <= fVar24) {
        fVar16 = fVar24;
      }
      if (fVar23 <= fVar18) {
        fVar18 = fVar23;
      }
    }
    fVar23 = ((*(float *)(lVar3 + 8 + lVar10) - *(float *)(param_3 + 0x48)) -
             *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    fVar24 = ((*(float *)(param_3 + 0x48) + *(float *)(lVar3 + 0x18 + lVar10)) -
             *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    if (fVar23 <= fVar24) {
      if (fVar16 <= fVar23) {
        fVar16 = fVar23;
      }
      if (fVar24 <= fVar18) {
        fVar18 = fVar24;
      }
    }
    else {
      if (fVar16 <= fVar24) {
        fVar16 = fVar24;
      }
      if (fVar23 <= fVar18) {
        fVar18 = fVar23;
      }
    }
    if (fVar16 <= fVar18) {
LAB_10078eda6:
      uVar1 = *(ushort *)(lVar11 + 0x1c);
      if ((ulong)uVar1 != 0) goto code_r0x00010078edb3;
      plVar4 = *(long **)param_3;
      uVar15 = (**(code **)(*(long *)plVar4[2] + 0x10))
                         ((long *)plVar4[2],
                          *(undefined8 *)(*plVar4 + (ulong)*(ushort *)(lVar11 + 0x1e) * 0x10),
                          (int)plVar4[3]);
      *(undefined4 *)(plVar4 + 1) = uVar15;
      *(undefined4 *)(param_3 + 0x2c) = uVar15;
      goto LAB_10078ef4d;
    }
  }
LAB_10078f17e:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x00010078edb3:
  local_70[0] = uVar1;
  lVar3 = *(long *)param_1;
  lVar10 = (ulong)uVar1 * 0x20;
  uVar5 = *(undefined8 *)(lVar3 + lVar10);
  local_40 = *(ushort *)(lVar11 + 0x1e);
  lVar12 = (ulong)*(ushort *)(lVar11 + 0x1e) * 0x20;
  local_48 = lVar3 + lVar12;
  local_58 = *(float *)(lVar3 + 0x10 + lVar12);
  local_54 = *(float *)(lVar3 + 0x14 + lVar12);
  local_50 = *(float *)(lVar3 + 0x18 + lVar12);
  local_4c = 0;
  local_68 = *(undefined8 *)(lVar3 + lVar12);
  uStack_60 = ((undefined8 *)(lVar3 + lVar12))[1];
  uVar6 = local_68;
  uVar7 = uStack_60;
  fVar18 = *(float *)(param_3 + 0x40);
  local_98 = (float)uVar5;
  fStack_94 = (float)((ulong)uVar5 >> 0x20);
  fVar16 = *(float *)(param_3 + 0x44);
  fStack_90 = (float)((undefined8 *)(lVar3 + lVar10))[1];
  fVar23 = *(float *)(param_3 + 0x48);
  local_68._4_4_ = (float)((ulong)local_68 >> 0x20);
  fVar24 = *(float *)(param_3 + 0x10);
  fVar28 = *(float *)(param_3 + 0x2c);
  fVar22 = *(float *)(param_3 + 0x30);
  fVar25 = ((local_98 - fVar18) - fVar24) * fVar22;
  fVar14 = ((*(float *)(lVar3 + 0x10 + lVar10) + fVar18) - fVar24) * fVar22;
  fVar27 = fVar28;
  if (fVar25 <= fVar14) {
    fVar20 = 0.0;
    if (0.0 <= fVar25) {
      fVar20 = fVar25;
    }
    if (fVar14 <= fVar28) {
      fVar27 = fVar14;
    }
  }
  else {
    fVar20 = 0.0;
    if (0.0 <= fVar14) {
      fVar20 = fVar14;
    }
    if (fVar25 <= fVar28) {
      fVar27 = fVar25;
    }
  }
  fVar14 = *(float *)(param_3 + 0x14);
  fVar25 = *(float *)(param_3 + 0x34);
  fVar21 = ((fStack_94 - fVar16) - fVar14) * fVar25;
  fVar19 = ((*(float *)(lVar3 + 0x14 + lVar10) + fVar16) - fVar14) * fVar25;
  if (fVar21 <= fVar19) {
    if (fVar20 <= fVar21) {
      fVar20 = fVar21;
    }
    if (fVar19 <= fVar27) {
      fVar27 = fVar19;
    }
  }
  else {
    if (fVar20 <= fVar19) {
      fVar20 = fVar19;
    }
    if (fVar21 <= fVar27) {
      fVar27 = fVar21;
    }
  }
  fVar19 = *(float *)(param_3 + 0x18);
  fVar21 = *(float *)(param_3 + 0x38);
  fVar17 = ((fStack_90 - fVar23) - fVar19) * fVar21;
  fVar26 = ((*(float *)(lVar3 + 0x18 + lVar10) + fVar23) - fVar19) * fVar21;
  if (fVar17 <= fVar26) {
    if (fVar20 <= fVar17) {
      fVar20 = fVar17;
    }
    if (fVar26 <= fVar27) {
      fVar27 = fVar26;
    }
  }
  else {
    if (fVar20 <= fVar26) {
      fVar20 = fVar26;
    }
    if (fVar17 <= fVar27) {
      fVar27 = fVar17;
    }
  }
  fVar17 = (((float)local_68 - fVar18) - fVar24) * fVar22;
  fVar22 = ((fVar18 + local_58) - fVar24) * fVar22;
  fVar18 = 0.0;
  if (fVar17 <= fVar22) {
    if (0.0 <= fVar17) {
      fVar18 = fVar17;
    }
    if (fVar22 <= fVar28) {
      fVar28 = fVar22;
    }
  }
  else {
    if (0.0 <= fVar22) {
      fVar18 = fVar22;
    }
    if (fVar17 <= fVar28) {
      fVar28 = fVar17;
    }
  }
  fVar24 = ((local_68._4_4_ - fVar16) - fVar14) * fVar25;
  fVar25 = ((fVar16 + local_54) - fVar14) * fVar25;
  if (fVar24 <= fVar25) {
    if (fVar18 <= fVar24) {
      fVar18 = fVar24;
    }
    if (fVar25 <= fVar28) {
      fVar28 = fVar25;
    }
  }
  else {
    if (fVar18 <= fVar25) {
      fVar18 = fVar25;
    }
    if (fVar24 <= fVar28) {
      fVar28 = fVar24;
    }
  }
  fVar16 = (((float)uStack_60 - fVar23) - fVar19) * fVar21;
  fVar21 = ((fVar23 + local_50) - fVar19) * fVar21;
  if (fVar16 <= fVar21) {
    if (fVar18 <= fVar16) {
      fVar18 = fVar16;
    }
    if (fVar21 <= fVar28) {
      fVar28 = fVar21;
    }
  }
  else {
    if (fVar18 <= fVar21) {
      fVar18 = fVar21;
    }
    if (fVar16 <= fVar28) {
      fVar28 = fVar16;
    }
  }
  bVar13 = (fVar18 <= fVar28) * '\x02' | fVar20 <= fVar27;
  lVar11 = lVar3 + lVar10;
  local_68 = uVar6;
  uStack_60 = uVar7;
  if (bVar13 != 1) {
    if (bVar13 == 2) {
      lVar11 = lVar3 + lVar12;
      goto LAB_10078eda6;
    }
    if (bVar13 == 3) {
      *(uint *)(param_3 + 0x50) = (uint)(fVar18 < fVar20);
      uVar9 = *(uint *)(param_2 + 8);
      if (uVar9 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,2);
        uVar9 = *(uint *)(param_2 + 8);
      }
      *(uint *)(param_2 + 8) = uVar9 + 1;
      *(ushort *)(*(long *)param_2 + (long)(int)uVar9 * 2) =
           local_70[(ulong)(fVar18 < fVar20 ^ 1) * 0x18];
      lVar11 = *(long *)(local_70 + (ulong)(fVar18 < fVar20) * 0x18 + -4);
      goto LAB_10078eda6;
    }
LAB_10078ef4d:
    if (iVar2 < *(int *)(param_2 + 8)) {
      iVar8 = *(int *)(param_2 + 8) + -1;
      *(int *)(param_2 + 8) = iVar8;
      lVar11 = (ulong)*(ushort *)(*(long *)param_2 + (long)iVar8 * 2) * 0x20 + *(long *)param_1;
      goto LAB_10078eda6;
    }
    goto LAB_10078f17e;
  }
  goto LAB_10078eda6;
}

