// hkpSphereTriangleAgent::getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCollideTriangleUtil::ClosestPointTriangleCache&, hkContactPoint&)  Linux 0x121a840

/* hkpSphereTriangleAgent::getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCollideTriangleUtil::ClosestPointTriangleCache&, hkContactPoint&) */

int hkpSphereTriangleAgent::getClosestPoint
              (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
              ClosestPointTriangleCache *param_4,hkContactPoint *param_5)

{
  float fVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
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
  int iVar22;
  int iVar23;
  float fVar24;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar2 = *(long *)param_2;
  pfVar3 = *(float **)(param_2 + 0x10);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar5 = *(long *)param_1;
  fVar1 = *(float *)(lVar2 + 0x40);
  fVar24 = *(float *)(lVar2 + 0x44);
  fVar6 = *(float *)(lVar2 + 0x48);
  fVar7 = *pfVar3;
  fVar8 = pfVar3[1];
  fVar9 = pfVar3[2];
  fVar10 = pfVar3[3];
  fVar11 = pfVar3[4];
  fVar12 = pfVar3[5];
  fVar13 = pfVar3[6];
  fVar14 = pfVar3[7];
  fVar15 = pfVar3[8];
  fVar16 = pfVar3[9];
  fVar17 = pfVar3[10];
  fVar18 = pfVar3[0xb];
  local_58 = pfVar3[0xc];
  fStack_54 = pfVar3[0xd];
  fStack_50 = pfVar3[0xe];
  fStack_4c = pfVar3[0xf];
  fVar19 = *(float *)(lVar2 + 0x30);
  fVar20 = *(float *)(lVar2 + 0x34);
  fVar21 = *(float *)(lVar2 + 0x38);
  local_38 = fVar1 * fVar7 + fVar24 * fVar11 + fVar6 * fVar15 + local_58;
  fStack_34 = fVar1 * fVar8 + fVar24 * fVar12 + fVar6 * fVar16 + fStack_54;
  fStack_30 = fVar1 * fVar9 + fVar24 * fVar13 + fVar6 * fVar17 + fStack_50;
  fStack_2c = fVar1 * fVar10 + fVar24 * fVar14 + fVar6 * fVar18 + fStack_4c;
  fVar1 = *(float *)(lVar2 + 0x20);
  fVar24 = *(float *)(lVar2 + 0x24);
  fVar6 = *(float *)(lVar2 + 0x28);
  local_48 = fVar19 * fVar7 + fVar20 * fVar11 + fVar21 * fVar15 + local_58;
  fStack_44 = fVar19 * fVar8 + fVar20 * fVar12 + fVar21 * fVar16 + fStack_54;
  fStack_40 = fVar19 * fVar9 + fVar20 * fVar13 + fVar21 * fVar17 + fStack_50;
  fStack_3c = fVar19 * fVar10 + fVar20 * fVar14 + fVar21 * fVar18 + fStack_4c;
  local_58 = fVar1 * fVar7 + fVar24 * fVar11 + fVar6 * fVar15 + local_58;
  fStack_54 = fVar1 * fVar8 + fVar24 * fVar12 + fVar6 * fVar16 + fStack_54;
  fStack_50 = fVar1 * fVar9 + fVar24 * fVar13 + fVar6 * fVar17 + fStack_50;
  fStack_4c = fVar1 * fVar10 + fVar24 * fVar14 + fVar6 * fVar18 + fStack_4c;
  iVar22 = hkpCollideTriangleUtil::closestPointTriangle
                     ((hkVector4f *)(lVar4 + 0x30),(hkVector4f *)&local_58,param_4,
                      (ClosestPointTriangleResult *)&local_78,(hkpFeatureOutput *)0x0);
  fVar1 = *(float *)(lVar2 + 0x18);
  iVar23 = 0;
  fVar24 = *(float *)(lVar5 + 0x18) + fVar1;
  if (local_68 < *(float *)(param_3 + 0x10) + fVar24) {
    iVar23 = 2 - (uint)(iVar22 == 0);
    fVar6 = *(float *)(lVar4 + 0x34);
    fVar7 = *(float *)(lVar4 + 0x38);
    fVar8 = *(float *)(lVar4 + 0x3c);
    *(float *)param_5 = (fVar1 - local_68) * local_78 + *(float *)(lVar4 + 0x30);
    *(float *)(param_5 + 4) = (fVar1 - local_68) * fStack_74 + fVar6;
    *(float *)(param_5 + 8) = (fVar1 - local_68) * fStack_70 + fVar7;
    *(float *)(param_5 + 0xc) = (fVar1 - local_68) * fStack_6c + fVar8;
    *(float *)(param_5 + 0x10) = local_78;
    *(float *)(param_5 + 0x14) = fStack_74;
    *(float *)(param_5 + 0x18) = fStack_70;
    *(float *)(param_5 + 0x1c) = local_68 - fVar24;
  }
  return iVar23;
}

