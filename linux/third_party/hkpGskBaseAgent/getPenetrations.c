// hkpGskBaseAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1204ea0

/* hkpGskBaseAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpCdBodyPairCollector&) */

void __thiscall
hkpGskBaseAgent::getPenetrations
          (hkpGskBaseAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpCdBodyPairCollector *param_4)

{
  hkpGskCache *phVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  hkpConvexShape *phVar5;
  hkpConvexShape *phVar6;
  float *pfVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined8 *in_FS_OFFSET;
  float fVar19;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  hkTransformf local_218 [64];
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined4 local_1c8;
  int local_1c4;
  undefined1 local_1b8 [192];
  undefined1 local_f8 [200];
  
  plVar2 = (long *)*in_FS_OFFSET;
  lVar3 = *plVar2;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_014e4e97;
    puVar4[2] = "Sttim";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 3;
    lVar3 = *plVar2;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = "StSepNormal";
      uVar8 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar8;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    }
  }
  phVar1 = (hkpGskCache *)(this + 0x18);
  phVar5 = *(hkpConvexShape **)param_1;
  phVar6 = *(hkpConvexShape **)param_2;
  hkTransformf::setMulInverseMul
            (local_218,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  local_1c8 = 1;
  local_1c4 = 0;
  local_1d4 = (uint)(byte)this[0x21];
  local_1d8 = (uint)(byte)this[0x20];
  local_1d0 = (byte)this[0x22] & 0xf;
  local_1cc = (uint)((byte)this[0x22] >> 4);
  (**(code **)(*(long *)phVar5 + 0x58))(phVar5,phVar1,this[0x20],local_1b8);
  (**(code **)(*(long *)phVar6 + 0x58))(phVar6,phVar1 + (long)(int)local_1d8 * 2,local_1d4,local_f8)
  ;
  iVar18 = hkpGsk::getClosestFeature
                     ((hkpGsk *)&local_1d8,phVar5,phVar6,local_218,(hkVector4f *)&local_228);
  if (local_1c4 != 0) {
    hkpGsk::exitAndExportCacheImpl((hkpGsk *)&local_1d8,phVar1);
  }
  if (iVar18 == 0) {
    pfVar7 = *(float **)(param_1 + 0x10);
    fVar9 = pfVar7[1];
    fVar10 = pfVar7[2];
    fVar11 = pfVar7[3];
    fVar12 = pfVar7[5];
    fVar13 = pfVar7[6];
    fVar14 = pfVar7[7];
    fVar15 = pfVar7[9];
    fVar16 = pfVar7[10];
    fVar17 = pfVar7[0xb];
    fVar19 = (fStack_21c - *(float *)(phVar5 + 0x18)) - *(float *)(phVar6 + 0x18);
    *(float *)(this + 0x30) = local_228 * *pfVar7 + fStack_224 * pfVar7[4] + fStack_220 * pfVar7[8];
    *(float *)(this + 0x34) = local_228 * fVar9 + fStack_224 * fVar12 + fStack_220 * fVar15;
    *(float *)(this + 0x38) = local_228 * fVar10 + fStack_224 * fVar13 + fStack_220 * fVar16;
    *(float *)(this + 0x3c) = local_228 * fVar11 + fStack_224 * fVar14 + fStack_220 * fVar17;
    *(float *)(this + 0x3c) = fVar19;
    if (0.0 <= fVar19) goto LAB_0120504d;
  }
  else {
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
  }
  (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
LAB_0120504d:
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_014f5411;
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  return;
}

