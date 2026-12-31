// hkpGskBaseAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1205790

/* hkpGskBaseAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpGskBaseAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  hkTransformf *phVar3;
  hkpTriangleShape *phVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  hkpConvexShape ahStack_238 [8];
  byte local_230;
  byte local_22f;
  byte local_22e;
  hkVector4f local_228 [12];
  float local_21c;
  hkTransformf local_218 [64];
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 local_1b8 [192];
  undefined1 local_f8 [200];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtGsk";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  phVar3 = *(hkTransformf **)param_2;
  phVar4 = *(hkpTriangleShape **)param_1;
  hkTransformf::setMulInverseMul
            (local_218,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  if (phVar3[0xc] == (hkTransformf)0x2) {
    hkpGskCache::initTriangle(ahStack_238,phVar4,phVar3);
  }
  else {
    hkpGskCache::init((hkpGskCache *)ahStack_238,(hkpConvexShape *)phVar4,(hkpConvexShape *)phVar3,
                      local_218);
  }
  local_1c8 = 1;
  local_1c4 = 0;
  local_1d4 = (uint)local_22f;
  local_1d8 = (uint)local_230;
  local_1d0 = local_22e & 0xf;
  local_1cc = (uint)(local_22e >> 4);
  (**(code **)(*(long *)phVar4 + 0x58))(phVar4,ahStack_238,local_230,local_1b8);
  (**(code **)(*(long *)phVar3 + 0x58))
            (phVar3,ahStack_238 + (long)(int)local_1d8 * 2,local_1d4,local_f8);
  iVar6 = hkpGsk::getClosestFeature
                    ((hkpGsk *)&local_1d8,(hkpConvexShape *)phVar4,(hkpConvexShape *)phVar3,
                     local_218,local_228);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  if ((iVar6 != 0) || ((local_21c - *(float *)(phVar4 + 0x18)) - *(float *)(phVar3 + 0x18) < 0.0)) {
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_1,param_2);
  }
  return;
}

