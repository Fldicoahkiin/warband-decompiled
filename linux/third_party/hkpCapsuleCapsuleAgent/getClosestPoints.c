// hkpCapsuleCapsuleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x11f4780

/* hkpCapsuleCapsuleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void __thiscall
hkpCapsuleCapsuleAgent::getClosestPoints
          (hkpCapsuleCapsuleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  long lVar26;
  undefined8 *in_FS_OFFSET;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  hkVector4f local_88 [4];
  float afStack_84 [7];
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  hkpCdBody *local_38;
  hkpCdBody *local_30;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtCapsCaps";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  pfVar3 = *(float **)(param_1 + 0x10);
  iVar25 = 1;
  lVar1 = *(long *)param_1;
  lVar4 = *(long *)param_2;
  fVar6 = *pfVar3;
  fVar7 = pfVar3[1];
  fVar8 = pfVar3[2];
  fVar9 = pfVar3[3];
  fVar10 = pfVar3[4];
  fVar11 = pfVar3[5];
  fVar12 = pfVar3[6];
  fVar13 = pfVar3[7];
  fVar14 = pfVar3[8];
  fVar15 = pfVar3[9];
  fVar16 = pfVar3[10];
  fVar17 = pfVar3[0xb];
  fVar18 = pfVar3[0xc];
  fVar19 = pfVar3[0xd];
  fVar20 = pfVar3[0xe];
  fVar21 = pfVar3[0xf];
  while( true ) {
    lVar26 = (long)iVar25;
    pfVar3 = (float *)(lVar1 + 0x20 + lVar26 * 0x10);
    fVar22 = *pfVar3;
    fVar23 = pfVar3[1];
    fVar24 = pfVar3[2];
    *(float *)(local_88 + lVar26 * 0x10) =
         fVar22 * fVar6 + fVar23 * fVar10 + fVar24 * fVar14 + fVar18;
    afStack_84[lVar26 * 4] = fVar22 * fVar7 + fVar23 * fVar11 + fVar24 * fVar15 + fVar19;
    afStack_84[lVar26 * 4 + 1] = fVar22 * fVar8 + fVar23 * fVar12 + fVar24 * fVar16 + fVar20;
    afStack_84[lVar26 * 4 + 2] = fVar22 * fVar9 + fVar23 * fVar13 + fVar24 * fVar17 + fVar21;
    if (iVar25 != 1) break;
    iVar25 = 0;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  iVar25 = 1;
  fVar6 = *pfVar3;
  fVar7 = pfVar3[1];
  fVar8 = pfVar3[2];
  fVar9 = pfVar3[3];
  fVar10 = pfVar3[4];
  fVar11 = pfVar3[5];
  fVar12 = pfVar3[6];
  fVar13 = pfVar3[7];
  fVar14 = pfVar3[8];
  fVar15 = pfVar3[9];
  fVar16 = pfVar3[10];
  fVar17 = pfVar3[0xb];
  fVar18 = pfVar3[0xc];
  fVar19 = pfVar3[0xd];
  fVar20 = pfVar3[0xe];
  fVar21 = pfVar3[0xf];
  while( true ) {
    lVar26 = (long)iVar25;
    pfVar3 = (float *)(lVar4 + 0x20 + lVar26 * 0x10);
    fVar22 = *pfVar3;
    fVar23 = pfVar3[1];
    fVar24 = pfVar3[2];
    afStack_84[lVar26 * 4 + 7] = fVar22 * fVar6 + fVar23 * fVar10 + fVar24 * fVar14 + fVar18;
    afStack_84[lVar26 * 4 + 8] = fVar22 * fVar7 + fVar23 * fVar11 + fVar24 * fVar15 + fVar19;
    *(float *)(&local_60 + lVar26 * 2) = fVar22 * fVar8 + fVar23 * fVar12 + fVar24 * fVar16 + fVar20
    ;
    *(float *)((long)&local_60 + lVar26 * 0x10 + 4) =
         fVar22 * fVar9 + fVar23 * fVar13 + fVar24 * fVar17 + fVar21;
    if (iVar25 != 1) break;
    iVar25 = 0;
  }
  iVar25 = hkCollideCapsuleUtilClostestPointCapsVsCaps
                     (local_88,(float *)(lVar1 + 0x18),(hkVector4f *)&local_68,
                      (float *)(lVar4 + 0x18),*(float *)(param_3 + 0x10),(hkContactPoint *)&local_a8
                     );
  if (iVar25 == 0) {
    local_48 = local_98;
    uStack_44 = uStack_94;
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    local_68 = local_a8;
    local_60 = local_a0;
    local_38 = param_1;
    local_30 = param_2;
    (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_68);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

