// hkpSphereTriangleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x121a220

/* hkpSphereTriangleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void __thiscall
hkpSphereTriangleAgent::getClosestPoints
          (hkpSphereTriangleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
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
  undefined8 *in_FS_OFFSET;
  float fVar21;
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
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)param_2;
  pfVar4 = *(float **)(param_2 + 0x10);
  lVar5 = *(long *)(param_1 + 0x10);
  lVar6 = *(long *)param_1;
  fVar1 = *(float *)(lVar2 + 0x40);
  fVar21 = *(float *)(lVar2 + 0x44);
  fVar8 = *(float *)(lVar2 + 0x48);
  fVar9 = *pfVar4;
  fVar10 = pfVar4[1];
  fVar11 = pfVar4[2];
  fVar12 = pfVar4[3];
  fVar13 = pfVar4[4];
  fVar14 = pfVar4[5];
  fVar15 = pfVar4[6];
  fVar16 = pfVar4[7];
  fVar17 = pfVar4[8];
  fVar18 = pfVar4[9];
  fVar19 = pfVar4[10];
  fVar20 = pfVar4[0xb];
  local_78 = pfVar4[0xc];
  fStack_74 = pfVar4[0xd];
  fStack_70 = pfVar4[0xe];
  fStack_6c = pfVar4[0xf];
  local_58 = fVar1 * fVar9 + fVar21 * fVar13 + fVar8 * fVar17 + local_78;
  fStack_54 = fVar1 * fVar10 + fVar21 * fVar14 + fVar8 * fVar18 + fStack_74;
  fStack_50 = fVar1 * fVar11 + fVar21 * fVar15 + fVar8 * fVar19 + fStack_70;
  fStack_4c = fVar1 * fVar12 + fVar21 * fVar16 + fVar8 * fVar20 + fStack_6c;
  fVar1 = *(float *)(lVar2 + 0x30);
  fVar21 = *(float *)(lVar2 + 0x34);
  fVar8 = *(float *)(lVar2 + 0x38);
  local_68 = fVar1 * fVar9 + fVar21 * fVar13 + fVar8 * fVar17 + local_78;
  fStack_64 = fVar1 * fVar10 + fVar21 * fVar14 + fVar8 * fVar18 + fStack_74;
  fStack_60 = fVar1 * fVar11 + fVar21 * fVar15 + fVar8 * fVar19 + fStack_70;
  fStack_5c = fVar1 * fVar12 + fVar21 * fVar16 + fVar8 * fVar20 + fStack_6c;
  fVar1 = *(float *)(lVar2 + 0x20);
  fVar21 = *(float *)(lVar2 + 0x24);
  fVar8 = *(float *)(lVar2 + 0x28);
  local_78 = fVar1 * fVar9 + fVar21 * fVar13 + fVar8 * fVar17 + local_78;
  fStack_74 = fVar1 * fVar10 + fVar21 * fVar14 + fVar8 * fVar18 + fStack_74;
  fStack_70 = fVar1 * fVar11 + fVar21 * fVar15 + fVar8 * fVar19 + fStack_70;
  fStack_6c = fVar1 * fVar12 + fVar21 * fVar16 + fVar8 * fVar20 + fStack_6c;
  hkpCollideTriangleUtil::closestPointTriangle
            ((hkVector4f *)(lVar5 + 0x30),(hkVector4f *)&local_78,
             (ClosestPointTriangleCache *)(this + 0x1c),(ClosestPointTriangleResult *)&local_98,
             (hkpFeatureOutput *)0x0);
  fVar1 = *(float *)(lVar2 + 0x18);
  fVar21 = *(float *)(lVar6 + 0x18) + fVar1;
  if (local_88 < *(float *)(param_3 + 0x10) + fVar21) {
    fStack_5c = local_88 - fVar21;
    local_78 = (fVar1 - local_88) * local_98 + *(float *)(lVar5 + 0x30);
    fStack_74 = (fVar1 - local_88) * fStack_94 + *(float *)(lVar5 + 0x34);
    fStack_70 = (fVar1 - local_88) * fStack_90 + *(float *)(lVar5 + 0x38);
    fStack_6c = (fVar1 - local_88) * fStack_8c + *(float *)(lVar5 + 0x3c);
    local_68 = local_98;
    fStack_64 = fStack_94;
    fStack_60 = fStack_90;
    local_58 = local_98;
    fStack_54 = fStack_94;
    fStack_50 = fStack_90;
    fStack_4c = fStack_5c;
    local_48 = param_1;
    local_40 = param_2;
    (**(code **)(*(long *)param_4 + 0x10))(local_78,fStack_90,local_88 - fVar21,param_4,&local_78);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

