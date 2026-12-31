// hkpAccurateInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&, float, hkMassProperties&)  Linux 0x13192b0

/* hkpAccurateInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&,
   float, hkMassProperties&) */

undefined4
hkpAccurateInertiaTensorComputer::computeConvexHullMassProperties
          (hkStridedVertices *param_1,float param_2,hkMassProperties *param_3)

{
  undefined1 (*pauVar1) [12];
  undefined1 auVar2 [12];
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [12];
  int iVar10;
  int iVar11;
  float fVar12;
  undefined8 uVar13;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  float fVar14;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar19;
  float local_9c;
  BuildConfig local_88;
  undefined1 local_87;
  hkVector4f local_78 [16];
  undefined1 local_68 [8];
  float fStack_60;
  float fStack_5c;
  hkgpConvexHull local_58 [56];
  
  hkOptionalComponent_hkpAccurateInertiaTensorComputer[0x28] = 1;
  hkgpConvexHull::hkgpConvexHull(local_58);
  hkgpConvexHull::BuildConfig::BuildConfig(&local_88);
  local_88 = (BuildConfig)0x1;
  local_87 = 0;
  hkgpConvexHull::build(local_58,param_1,&local_88);
  iVar5 = hkgpConvexHull::getDimensions(local_58);
  fVar14 = param_2;
  if (param_2 <= 1.1920929e-05) {
    fVar14 = 1.1920929e-05;
  }
  if (iVar5 == 1) {
    pauVar1 = *(undefined1 (**) [12])param_1;
    iVar5 = *(int *)(param_1 + 0xc);
    auVar2 = *pauVar1;
    pauVar9 = (undefined1 (*) [12])(*pauVar1 + iVar5);
    puVar3 = *pauVar9;
    puVar4 = *pauVar9;
    _local_68 = *pauVar9;
    if (2 < *(int *)(param_1 + 8)) {
      fVar18 = 0.0;
      iVar6 = 1;
      fVar17 = 0.0;
      iVar11 = 0;
      iVar10 = 0;
      do {
        fVar19 = SUB124(*pauVar9,8) * (*(float *)(puVar4 + 8) - *(float *)(*pauVar1 + 8)) +
                 SUB124(*pauVar9,4) *
                 ((float)((ulong)*(undefined8 *)puVar3 >> 0x20) -
                 (float)((ulong)*(undefined8 *)*pauVar1 >> 0x20)) +
                 (float)*(undefined8 *)*pauVar9 *
                 ((float)*(undefined8 *)puVar3 - (float)*(undefined8 *)*pauVar1);
        if (fVar17 < fVar19) {
          fVar17 = fVar19;
          iVar11 = iVar6;
        }
        if (fVar19 < fVar18) {
          fVar18 = fVar19;
          iVar10 = iVar6;
        }
        iVar6 = iVar6 + 1;
        pauVar9 = (undefined1 (*) [12])(*pauVar9 + iVar5);
      } while (iVar6 != *(int *)(param_1 + 8));
      auVar2 = *(undefined1 (*) [12])(*pauVar1 + iVar10 * iVar5);
      _local_68 = *(undefined1 (*) [12])(*pauVar1 + iVar11 * iVar5);
    }
    fStack_5c = 0.0;
    local_78[0xc] = (hkVector4f)0x0;
    local_78[0xd] = (hkVector4f)0x0;
    local_78[0xe] = (hkVector4f)0x0;
    local_78[0xf] = (hkVector4f)0x0;
    local_78[0] = (hkVector4f)auVar2[0];
    local_78[1] = (hkVector4f)auVar2[1];
    local_78[2] = (hkVector4f)auVar2[2];
    local_78[3] = (hkVector4f)auVar2[3];
    local_78[4] = (hkVector4f)auVar2[4];
    local_78[5] = (hkVector4f)auVar2[5];
    local_78[6] = (hkVector4f)auVar2[6];
    local_78[7] = (hkVector4f)auVar2[7];
    local_78[8] = (hkVector4f)auVar2[8];
    local_78[9] = (hkVector4f)auVar2[9];
    local_78[10] = (hkVector4f)auVar2[10];
    local_78[0xb] = (hkVector4f)auVar2[0xb];
    uVar7 = hkInertiaTensorComputer::computeCapsuleVolumeMassProperties
                      (local_78,(hkVector4f *)local_68,fVar14,1.0,param_3);
    goto LAB_01319351;
  }
  if (iVar5 < 2) {
    if (iVar5 == 0) {
      uVar7 = hkInertiaTensorComputer::computeSphereVolumeMassProperties(fVar14,1.0,param_3);
      goto LAB_01319351;
    }
LAB_0131934c:
    uVar7 = 1;
  }
  else {
    if (iVar5 == 2) {
      local_9c = hkConvexShapeDefaultRadius * 0.2;
      if (hkConvexShapeDefaultRadius * 0.2 <= param_2) {
        local_9c = param_2;
      }
      do {
        hkgpConvexHull::expandByPlanarMargin(local_58,local_9c);
        iVar5 = hkgpConvexHull::getDimensions(local_58);
        if (iVar5 == 3) {
          hkgpConvexHull::buildMassProperties(local_58);
        }
        local_9c = local_9c + local_9c;
        iVar5 = hkgpConvexHull::getDimensions(local_58);
      } while ((iVar5 != 3) ||
              (fVar14 = (float)hkgpConvexHull::getVolume(local_58), fVar14 < 1.1920929e-05));
LAB_0131941e:
      fVar14 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
      fVar19 = 0.0;
    }
    else {
      if (iVar5 != 3) goto LAB_0131934c;
      hkgpConvexHull::buildMassProperties(local_58);
      if (param_2 <= 0.0) goto LAB_0131941e;
      uVar13 = hkgpConvexHull::getSurfaceArea(local_58);
      fVar14 = (param_2 * 4.1887903 * param_2 + (float)uVar13) * param_2;
      fVar17 = (param_2 * 4.1887903 * param_2 + (float)((ulong)uVar13 >> 0x20)) * param_2;
      fVar18 = (param_2 * 4.1887903 * param_2 + extraout_XMM0_Dc_00) * param_2;
      fVar19 = (param_2 * 4.1887903 * param_2 + extraout_XMM0_Dd_00) * param_2;
    }
    puVar8 = (undefined8 *)hkgpConvexHull::getCenterOfMass(local_58);
    uVar13 = puVar8[1];
    *(undefined8 *)(param_3 + 0x10) = *puVar8;
    *(undefined8 *)(param_3 + 0x18) = uVar13;
    puVar8 = (undefined8 *)hkgpConvexHull::getWorldInertia(local_58);
    uVar13 = puVar8[1];
    *(undefined8 *)(param_3 + 0x20) = *puVar8;
    *(undefined8 *)(param_3 + 0x28) = uVar13;
    uVar13 = puVar8[3];
    *(undefined8 *)(param_3 + 0x30) = puVar8[2];
    *(undefined8 *)(param_3 + 0x38) = uVar13;
    uVar13 = puVar8[5];
    *(undefined8 *)(param_3 + 0x40) = puVar8[4];
    *(undefined8 *)(param_3 + 0x48) = uVar13;
    uVar13 = hkgpConvexHull::getVolume(local_58);
    *(undefined4 *)(param_3 + 4) = 0x3f800000;
    fVar12 = (float)uVar13 + fVar14;
    *(float *)param_3 = fVar12;
    if ((0.0 < fVar12) && (0.0 < fVar14)) {
      auVar15._0_4_ = fVar14 + fVar14;
      auVar15._4_4_ = fVar17 + fVar17;
      auVar15._8_4_ = fVar18 + fVar18;
      auVar15._12_4_ = fVar19 + fVar19;
      auVar16._4_4_ = ((float)((ulong)uVar13 >> 0x20) + fVar17) * (float)0x40400000;
      auVar16._0_4_ = fVar12 * (float)0x40400000;
      auVar16._8_4_ = (extraout_XMM0_Dc + fVar18) * (float)0x40400000;
      auVar16._12_4_ = (extraout_XMM0_Dd + fVar19) * (float)0x40400000;
      auVar16 = divps(auVar15,auVar16);
      local_68._4_4_ = auVar16._4_4_ + (float)0x3f800000;
      local_68._0_4_ = auVar16._0_4_ + (float)0x3f800000;
      fStack_60 = auVar16._8_4_ + (float)0x3f800000;
      fStack_5c = auVar16._12_4_ + (float)0x3f800000;
      hkMatrix3f::mul((hkMatrix3f *)(param_3 + 0x20),(hkSimdFloat32 *)local_68);
    }
    uVar7 = 0;
  }
LAB_01319351:
  hkgpConvexHull::~hkgpConvexHull(local_58);
  return uVar7;
}

