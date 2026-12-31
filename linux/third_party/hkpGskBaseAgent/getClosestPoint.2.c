// hkpGskBaseAgent::_getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpExtendedGskOut&)  Linux 0x12059e0

/* hkpGskBaseAgent::_getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpExtendedGskOut&) */

bool __thiscall
hkpGskBaseAgent::_getClosestPoint
          (hkpGskBaseAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpExtendedGskOut *param_4)

{
  hkpConvexShape *phVar1;
  hkpConvexShape *phVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  hkpGskCache *phVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  hkVector4f ahStack_228 [16];
  float local_218;
  float fStack_214;
  float fStack_210;
  float local_208;
  float fStack_204;
  float fStack_200;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined4 local_1c8;
  int local_1c4;
  undefined1 local_1b8 [192];
  undefined1 local_f8 [200];
  
  phVar1 = *(hkpConvexShape **)param_1;
  phVar2 = *(hkpConvexShape **)param_2;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_218,*(hkTransformf **)(param_1 + 0x10),
             *(hkTransformf **)(param_2 + 0x10));
  local_1c8 = 0;
  local_1d8 = (uint)(byte)this[0x20];
  local_1d4 = (uint)(byte)this[0x21];
  local_1c4 = 0;
  phVar7 = (hkpGskCache *)(this + 0x18);
  local_1d0 = (byte)this[0x22] & 0xf;
  local_1cc = (uint)((byte)this[0x22] >> 4);
  (**(code **)(*(long *)phVar1 + 0x58))(phVar1,phVar7,this[0x20],local_1b8);
  (**(code **)(*(long *)phVar2 + 0x58))(phVar2,phVar7 + (long)(int)local_1d8 * 2,local_1d4,local_f8)
  ;
  hkpGsk::getClosestFeature
            ((hkpGsk *)&local_1d8,phVar1,phVar2,(hkTransformf *)&local_218,ahStack_228);
  if (local_1c4 != 0) {
    hkpGsk::exitAndExportCacheImpl((hkpGsk *)&local_1d8,phVar7);
  }
  hkpGsk::convertFeatureToClosestDistance((hkpGsk *)&local_1d8,ahStack_228,(hkpGskOut *)param_4);
  pfVar3 = *(float **)(param_1 + 0x10);
  fVar4 = *(float *)param_4;
  fVar5 = *(float *)(param_4 + 4);
  fVar6 = *(float *)(param_4 + 8);
  fVar8 = fVar4 * *pfVar3 + fVar5 * pfVar3[4] + fVar6 * pfVar3[8];
  fVar9 = fVar4 * pfVar3[1] + fVar5 * pfVar3[5] + fVar6 * pfVar3[9];
  fVar10 = fVar4 * pfVar3[2] + fVar5 * pfVar3[6] + fVar6 * pfVar3[10];
  fVar11 = fVar4 * pfVar3[3] + fVar5 * pfVar3[7] + fVar6 * pfVar3[0xb];
  *(float *)(param_4 + 0x40) = fVar8;
  *(float *)(param_4 + 0x44) = fVar9;
  *(float *)(param_4 + 0x48) = fVar10;
  *(float *)(param_4 + 0x4c) = fVar11;
  *(float *)(param_4 + 0x50) = fVar8;
  *(float *)(param_4 + 0x54) = fVar9;
  *(float *)(param_4 + 0x58) = fVar10;
  *(float *)(param_4 + 0x5c) = fVar11;
  fVar9 = (*(float *)(param_4 + 0x20) - *(float *)(phVar1 + 0x18)) - *(float *)(phVar2 + 0x18);
  *(float *)(param_4 + 0x20) = fVar9;
  fVar8 = *(float *)(param_3 + 0x10);
  if (fVar9 < fVar8) {
    fVar10 = *(float *)(phVar1 + 0x18);
    fVar12 = *(float *)(param_4 + 0x10) - fVar10 * fVar4;
    fVar13 = *(float *)(param_4 + 0x14) - fVar10 * fVar5;
    fVar14 = *(float *)(param_4 + 0x18) - fVar10 * fVar6;
    fVar11 = -fVar9;
    *(float *)(param_4 + 0x10) = fVar12;
    *(float *)(param_4 + 0x14) = fVar13;
    *(float *)(param_4 + 0x18) = fVar14;
    *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) - fVar10 * *(float *)(param_4 + 0xc);
    local_1e8 = (fVar11 * fVar4 + fVar12) - local_1e8;
    fStack_1e4 = (fVar11 * fVar5 + fVar13) - fStack_1e4;
    fStack_1e0 = (fVar11 * fVar6 + fVar14) - fStack_1e0;
    *(float *)(param_4 + 0x30) =
         local_1e8 * local_218 + fStack_214 * fStack_1e4 + fStack_210 * fStack_1e0;
    *(float *)(param_4 + 0x34) =
         local_1e8 * local_208 + fStack_204 * fStack_1e4 + fStack_200 * fStack_1e0;
    *(float *)(param_4 + 0x38) =
         local_1e8 * local_1f8 + fStack_1f4 * fStack_1e4 + fStack_1f0 * fStack_1e0;
    *(float *)(param_4 + 0x3c) =
         local_1e8 * fStack_1f4 + fStack_1ec * fStack_1e4 + fStack_1ec * fStack_1e0;
  }
  return fVar9 < fVar8;
}

