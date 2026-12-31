// hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>  macOS 0x10078f1b0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkpTreeBroadPhaseSpatialTree16, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery> >(hkpTreeBroadPhaseSpatialTree16
   const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned short>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
               (hkpTreeBroadPhaseSpatialTree16 *param_1,Dynamic *param_2,RayCastWrapper *param_3)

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
    fVar14 = *(float *)(param_3 + 0x2c);
    fVar24 = (*(float *)(lVar3 + lVar10) - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    fVar21 = (*(float *)(lVar3 + 0x10 + lVar10) - *(float *)(param_3 + 0x10)) *
             *(float *)(param_3 + 0x30);
    fVar17 = 0.0;
    if (fVar24 <= fVar21) {
      if (0.0 <= fVar24) {
        fVar17 = fVar24;
      }
      if (fVar21 <= fVar14) {
        fVar14 = fVar21;
      }
    }
    else {
      if (0.0 <= fVar21) {
        fVar17 = fVar21;
      }
      if (fVar24 <= fVar14) {
        fVar14 = fVar24;
      }
    }
    fVar24 = (*(float *)(lVar3 + 4 + lVar10) - *(float *)(param_3 + 0x14)) *
             *(float *)(param_3 + 0x34);
    fVar21 = (*(float *)(lVar3 + 0x14 + lVar10) - *(float *)(param_3 + 0x14)) *
             *(float *)(param_3 + 0x34);
    if (fVar24 <= fVar21) {
      if (fVar17 <= fVar24) {
        fVar17 = fVar24;
      }
      if (fVar21 <= fVar14) {
        fVar14 = fVar21;
      }
    }
    else {
      if (fVar17 <= fVar21) {
        fVar17 = fVar21;
      }
      if (fVar24 <= fVar14) {
        fVar14 = fVar24;
      }
    }
    fVar21 = (*(float *)(lVar3 + 8 + lVar10) - *(float *)(param_3 + 0x18)) *
             *(float *)(param_3 + 0x38);
    fVar24 = (*(float *)(lVar3 + 0x18 + lVar10) - *(float *)(param_3 + 0x18)) *
             *(float *)(param_3 + 0x38);
    if (fVar21 <= fVar24) {
      if (fVar17 <= fVar21) {
        fVar17 = fVar21;
      }
      if (fVar24 <= fVar14) {
        fVar14 = fVar24;
      }
    }
    else {
      if (fVar17 <= fVar24) {
        fVar17 = fVar24;
      }
      if (fVar21 <= fVar14) {
        fVar14 = fVar21;
      }
    }
    if (fVar17 <= fVar14) {
LAB_10078f2e6:
      uVar1 = *(ushort *)(lVar11 + 0x1c);
      if ((ulong)uVar1 != 0) goto code_r0x00010078f2f3;
      plVar4 = *(long **)param_3;
      uVar15 = (**(code **)(*(long *)plVar4[2] + 0x10))
                         ((long *)plVar4[2],
                          *(undefined8 *)(*plVar4 + (ulong)*(ushort *)(lVar11 + 0x1e) * 0x10),
                          (int)plVar4[3]);
      *(undefined4 *)(plVar4 + 1) = uVar15;
      *(undefined4 *)(param_3 + 0x2c) = uVar15;
      goto LAB_10078f40d;
    }
  }
LAB_10078f641:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x00010078f2f3:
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
  fVar14 = *(float *)(param_3 + 0x10);
  fVar17 = *(float *)(param_3 + 0x2c);
  fVar21 = *(float *)(param_3 + 0x30);
  local_98 = (float)uVar5;
  fVar22 = (local_98 - fVar14) * fVar21;
  fVar19 = (*(float *)(lVar3 + 0x10 + lVar10) - fVar14) * fVar21;
  fVar24 = fVar17;
  fVar25 = 0.0;
  if (fVar22 <= fVar19) {
    if (0.0 <= fVar22) {
      fVar25 = fVar22;
    }
    if (fVar19 <= fVar17) {
      fVar24 = fVar19;
    }
  }
  else {
    if (0.0 <= fVar19) {
      fVar25 = fVar19;
    }
    if (fVar22 <= fVar17) {
      fVar24 = fVar22;
    }
  }
  fVar19 = *(float *)(param_3 + 0x14);
  fVar22 = *(float *)(param_3 + 0x34);
  fStack_94 = (float)((ulong)uVar5 >> 0x20);
  fVar23 = (fStack_94 - fVar19) * fVar22;
  fVar16 = (*(float *)(lVar3 + 0x14 + lVar10) - fVar19) * fVar22;
  if (fVar23 <= fVar16) {
    if (fVar25 <= fVar23) {
      fVar25 = fVar23;
    }
    if (fVar16 <= fVar24) {
      fVar24 = fVar16;
    }
  }
  else {
    if (fVar25 <= fVar16) {
      fVar25 = fVar16;
    }
    if (fVar23 <= fVar24) {
      fVar24 = fVar23;
    }
  }
  fVar16 = *(float *)(param_3 + 0x18);
  fVar23 = *(float *)(param_3 + 0x38);
  fStack_90 = (float)((undefined8 *)(lVar3 + lVar10))[1];
  fVar20 = (fStack_90 - fVar16) * fVar23;
  fVar18 = (*(float *)(lVar3 + 0x18 + lVar10) - fVar16) * fVar23;
  if (fVar20 <= fVar18) {
    if (fVar25 <= fVar20) {
      fVar25 = fVar20;
    }
    if (fVar18 <= fVar24) {
      fVar24 = fVar18;
    }
  }
  else {
    if (fVar25 <= fVar18) {
      fVar25 = fVar18;
    }
    if (fVar20 <= fVar24) {
      fVar24 = fVar20;
    }
  }
  fVar18 = ((float)local_68 - fVar14) * fVar21;
  fVar21 = (local_58 - fVar14) * fVar21;
  fVar14 = 0.0;
  if (fVar18 <= fVar21) {
    if (0.0 <= fVar18) {
      fVar14 = fVar18;
    }
    if (fVar21 <= fVar17) {
      fVar17 = fVar21;
    }
  }
  else {
    if (0.0 <= fVar21) {
      fVar14 = fVar21;
    }
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
  }
  local_68._4_4_ = (float)((ulong)local_68 >> 0x20);
  fVar21 = (local_68._4_4_ - fVar19) * fVar22;
  fVar22 = (local_54 - fVar19) * fVar22;
  if (fVar21 <= fVar22) {
    if (fVar14 <= fVar21) {
      fVar14 = fVar21;
    }
    if (fVar22 <= fVar17) {
      fVar17 = fVar22;
    }
  }
  else {
    if (fVar14 <= fVar22) {
      fVar14 = fVar22;
    }
    if (fVar21 <= fVar17) {
      fVar17 = fVar21;
    }
  }
  fVar21 = ((float)uStack_60 - fVar16) * fVar23;
  fVar23 = (local_50 - fVar16) * fVar23;
  if (fVar21 <= fVar23) {
    if (fVar14 <= fVar21) {
      fVar14 = fVar21;
    }
    if (fVar23 <= fVar17) {
      fVar17 = fVar23;
    }
  }
  else {
    if (fVar14 <= fVar23) {
      fVar14 = fVar23;
    }
    if (fVar21 <= fVar17) {
      fVar17 = fVar21;
    }
  }
  bVar13 = (fVar14 <= fVar17) * '\x02' | fVar25 <= fVar24;
  lVar11 = lVar3 + lVar10;
  local_68 = uVar6;
  uStack_60 = uVar7;
  if (bVar13 != 1) {
    if (bVar13 == 2) {
      lVar11 = lVar3 + lVar12;
      goto LAB_10078f2e6;
    }
    if (bVar13 == 3) {
      *(uint *)(param_3 + 0x40) = (uint)(fVar14 < fVar25);
      uVar9 = *(uint *)(param_2 + 8);
      if (uVar9 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,2);
        uVar9 = *(uint *)(param_2 + 8);
      }
      *(uint *)(param_2 + 8) = uVar9 + 1;
      *(ushort *)(*(long *)param_2 + (long)(int)uVar9 * 2) =
           local_70[(ulong)(fVar14 < fVar25 ^ 1) * 0x18];
      lVar11 = *(long *)(local_70 + (ulong)(fVar14 < fVar25) * 0x18 + -4);
      goto LAB_10078f2e6;
    }
LAB_10078f40d:
    if (iVar2 < *(int *)(param_2 + 8)) {
      iVar8 = *(int *)(param_2 + 8) + -1;
      *(int *)(param_2 + 8) = iVar8;
      lVar11 = (ulong)*(ushort *)(*(long *)param_2 + (long)iVar8 * 2) * 0x20 + *(long *)param_1;
      goto LAB_10078f2e6;
    }
    goto LAB_10078f641;
  }
  goto LAB_10078f2e6;
}

