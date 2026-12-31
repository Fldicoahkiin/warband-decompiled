// hkpSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x121a450

/* hkpSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdPointCollector&) */

void hkpSphereTriangleAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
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
  int iVar23;
  undefined8 *in_FS_OFFSET;
  float fVar24;
  hkpFeatureOutput local_c9;
  hkpFeatureOutput local_c8 [2];
  undefined1 local_c6 [14];
  ClosestPointTriangleCache local_b8 [16];
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  hkpCdBody *local_48;
  hkpCdBody *local_40;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtSphereTri";
    uVar9 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar9;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  plVar4 = *(long **)param_2;
  hkpCollideTriangleUtil::setupClosestPointTriangleCache((hkVector4f *)(plVar4 + 4),local_b8);
  lVar5 = *(long *)param_2;
  pfVar6 = *(float **)(param_2 + 0x10);
  lVar7 = *(long *)(param_1 + 0x10);
  lVar8 = *(long *)param_1;
  fVar1 = *(float *)(lVar5 + 0x40);
  fVar10 = *(float *)(lVar5 + 0x44);
  fVar24 = *(float *)(lVar5 + 0x48);
  fVar11 = *pfVar6;
  fVar12 = pfVar6[1];
  fVar13 = pfVar6[2];
  fVar14 = pfVar6[3];
  fVar15 = pfVar6[4];
  fVar16 = pfVar6[5];
  fVar17 = pfVar6[6];
  fVar18 = pfVar6[7];
  fVar19 = pfVar6[8];
  fVar20 = pfVar6[9];
  fVar21 = pfVar6[10];
  fVar22 = pfVar6[0xb];
  local_78 = pfVar6[0xc];
  fStack_74 = pfVar6[0xd];
  fStack_70 = pfVar6[0xe];
  fStack_6c = pfVar6[0xf];
  local_58 = fVar1 * fVar11 + fVar10 * fVar15 + fVar24 * fVar19 + local_78;
  fStack_54 = fVar1 * fVar12 + fVar10 * fVar16 + fVar24 * fVar20 + fStack_74;
  fStack_50 = fVar1 * fVar13 + fVar10 * fVar17 + fVar24 * fVar21 + fStack_70;
  fStack_4c = fVar1 * fVar14 + fVar10 * fVar18 + fVar24 * fVar22 + fStack_6c;
  fVar1 = *(float *)(lVar5 + 0x30);
  fVar10 = *(float *)(lVar5 + 0x34);
  fVar24 = *(float *)(lVar5 + 0x38);
  local_68 = fVar1 * fVar11 + fVar10 * fVar15 + fVar24 * fVar19 + local_78;
  fStack_64 = fVar1 * fVar12 + fVar10 * fVar16 + fVar24 * fVar20 + fStack_74;
  fStack_60 = fVar1 * fVar13 + fVar10 * fVar17 + fVar24 * fVar21 + fStack_70;
  fStack_5c = fVar1 * fVar14 + fVar10 * fVar18 + fVar24 * fVar22 + fStack_6c;
  fVar1 = *(float *)(lVar5 + 0x20);
  fVar10 = *(float *)(lVar5 + 0x24);
  fVar24 = *(float *)(lVar5 + 0x28);
  local_78 = fVar1 * fVar11 + fVar10 * fVar15 + fVar24 * fVar19 + local_78;
  fStack_74 = fVar1 * fVar12 + fVar10 * fVar16 + fVar24 * fVar20 + fStack_74;
  fStack_70 = fVar1 * fVar13 + fVar10 * fVar17 + fVar24 * fVar21 + fStack_70;
  fStack_6c = fVar1 * fVar14 + fVar10 * fVar18 + fVar24 * fVar22 + fStack_6c;
  hkpCollideTriangleUtil::closestPointTriangle
            ((hkVector4f *)(lVar7 + 0x30),(hkVector4f *)&local_78,local_b8,
             (ClosestPointTriangleResult *)&local_98,local_c8);
  fVar10 = fStack_90;
  fVar1 = *(float *)(lVar5 + 0x18);
  fVar24 = *(float *)(lVar8 + 0x18) + fVar1;
  if (local_88 < *(float *)(param_3 + 0x10) + fVar24) {
    fStack_5c = local_88 - fVar24;
    local_c9 = local_c8[0];
    local_78 = (fVar1 - local_88) * local_98 + *(float *)(lVar7 + 0x30);
    fStack_74 = (fVar1 - local_88) * fStack_94 + *(float *)(lVar7 + 0x34);
    fStack_70 = (fVar1 - local_88) * fStack_90 + *(float *)(lVar7 + 0x38);
    fStack_6c = (fVar1 - local_88) * fStack_8c + *(float *)(lVar7 + 0x3c);
    local_68 = local_98;
    fStack_64 = fStack_94;
    fStack_60 = fStack_90;
    local_58 = local_98;
    fStack_54 = fStack_94;
    fStack_50 = fStack_90;
    fStack_4c = fStack_5c;
    local_48 = param_1;
    local_40 = param_2;
    if ((*(int *)(param_3 + 8) != 0) && (local_c8[0] != (hkpFeatureOutput)0x0)) {
      local_a8 = local_98;
      fStack_a4 = fStack_94;
      fStack_a0 = fStack_90;
      fStack_9c = fStack_5c;
      local_98 = local_78;
      fStack_94 = fStack_74;
      fStack_90 = fStack_70;
      fStack_8c = fStack_6c;
      iVar23 = (**(code **)(*plVar4 + 0x78))
                         (local_78,fVar10,local_88 - fVar24,plVar4,local_c6,&local_c9,&local_98,
                          *(undefined8 *)(param_2 + 0x10),*(undefined8 *)param_1,
                          *(undefined8 *)(param_1 + 0x10),&local_a8);
      if ((*(int *)(param_3 + 0xc) == 0) && (iVar23 == 0)) goto LAB_0121a6c6;
      if (iVar23 == 1) {
        local_68 = local_a8;
        fStack_64 = fStack_a4;
        fStack_60 = fStack_a0;
      }
    }
    (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_78);
  }
LAB_0121a6c6:
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar9 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar9;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

