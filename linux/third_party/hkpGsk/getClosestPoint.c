// hkpGsk::getClosestPoint(hkpGsk::GetClosesetPointInput const&, hkpGskCache&, hkVector4f&, hkVector4f&)  Linux 0x12c36e0

/* hkpGsk::getClosestPoint(hkpGsk::GetClosesetPointInput const&, hkpGskCache&, hkVector4f&,
   hkVector4f&) */

undefined8
hkpGsk::getClosestPoint
          (GetClosesetPointInput *param_1,hkpGskCache *param_2,hkVector4f *param_3,
          hkVector4f *param_4)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float local_1d8 [4];
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined1 local_e8 [80];
  float local_98;
  float fStack_94;
  float fStack_90;
  
  local_1d8[0] = 0.0;
  local_1d8[1] = 0.0;
  local_1d8[2] = 0.0;
  local_1d8[3] = 0.0;
  local_1b8 = 0;
  plVar3 = *(long **)(param_1 + 0x18);
  local_1c8 = (uint)(byte)param_2[8];
  local_1c4 = (uint)(byte)param_2[9];
  local_1b4 = 0;
  local_1c0 = (byte)param_2[10] & 0xf;
  local_1bc = (uint)((byte)param_2[10] >> 4);
  (**(code **)(**(long **)(param_1 + 0x10) + 0x58))();
  (**(code **)(*plVar3 + 0x58))(plVar3,param_2 + (long)(int)local_1c8 * 2,local_1c4,local_e8);
  getClosestFeature((hkpGsk *)&local_1c8,*(hkpConvexShape **)(param_1 + 0x10),
                    *(hkpConvexShape **)(param_1 + 0x18),*(hkTransformf **)param_1,
                    (hkVector4f *)local_1d8);
  if (local_1b4 != 0) {
    exitAndExportCacheImpl((hkpGsk *)&local_1c8,param_2);
  }
  fVar1 = *(float *)(*(long *)(param_1 + 0x18) + 0x18);
  fVar2 = *(float *)(*(long *)(param_1 + 0x10) + 0x18);
  pfVar4 = *(float **)(param_1 + 8);
  fVar5 = pfVar4[5];
  fVar6 = pfVar4[6];
  fVar7 = pfVar4[1];
  fVar8 = pfVar4[2];
  fVar9 = pfVar4[9];
  fVar10 = pfVar4[10];
  uVar15 = 1;
  *(float *)param_3 = local_1d8[0] * *pfVar4 + local_1d8[1] * pfVar4[4] + local_1d8[2] * pfVar4[8];
  *(float *)(param_3 + 4) = local_1d8[0] * fVar7 + local_1d8[1] * fVar5 + local_1d8[2] * fVar9;
  *(float *)(param_3 + 8) = local_1d8[0] * fVar8 + local_1d8[1] * fVar6 + local_1d8[2] * fVar10;
  *(float *)(param_3 + 0xc) = (local_1d8[3] - fVar2) - fVar1;
  if ((local_1d8[3] - fVar2) - fVar1 < *(float *)(param_1 + 0x20)) {
    if (local_1c8 == 1) {
      local_98 = (fVar1 - local_1d8[3]) * local_1d8[0] + local_1a8;
      fStack_94 = (fVar1 - local_1d8[3]) * local_1d8[1] + fStack_1a4;
      fStack_90 = (fVar1 - local_1d8[3]) * local_1d8[2] + fStack_1a0;
    }
    else if (local_1c4 == 1) {
      local_98 = fVar1 * local_1d8[0] + local_128;
      fStack_94 = fVar1 * local_1d8[1] + fStack_124;
      fStack_90 = fVar1 * local_1d8[2] + fStack_120;
    }
    else {
      local_98 = (fVar1 - local_1d8[3]) * local_1d8[0] + local_98;
      fStack_94 = (fVar1 - local_1d8[3]) * local_1d8[1] + fStack_94;
      fStack_90 = (fVar1 - local_1d8[3]) * local_1d8[2] + fStack_90;
    }
    pfVar4 = *(float **)(param_1 + 8);
    fVar1 = pfVar4[1];
    fVar2 = pfVar4[2];
    fVar5 = pfVar4[3];
    fVar6 = pfVar4[5];
    fVar7 = pfVar4[6];
    fVar8 = pfVar4[7];
    fVar9 = pfVar4[9];
    fVar10 = pfVar4[10];
    fVar11 = pfVar4[0xb];
    fVar12 = pfVar4[0xd];
    fVar13 = pfVar4[0xe];
    fVar14 = pfVar4[0xf];
    uVar15 = 0;
    *(float *)param_4 =
         local_98 * *pfVar4 + fStack_94 * pfVar4[4] + fStack_90 * pfVar4[8] + pfVar4[0xc];
    *(float *)(param_4 + 4) = local_98 * fVar1 + fStack_94 * fVar6 + fStack_90 * fVar9 + fVar12;
    *(float *)(param_4 + 8) = local_98 * fVar2 + fStack_94 * fVar7 + fStack_90 * fVar10 + fVar13;
    *(float *)(param_4 + 0xc) = local_98 * fVar5 + fStack_94 * fVar8 + fStack_90 * fVar11 + fVar14;
  }
  return uVar15;
}

