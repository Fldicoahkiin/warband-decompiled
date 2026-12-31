// hkPredGskAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  Linux 0x12107e0

/* hkPredGskAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&) */

void hkPredGskAgent3::sepNormal
               (hkpAgent3Input *param_1,hkpAgentEntry *param_2,void *param_3,hkVector4f *param_4)

{
  float fVar1;
  float fVar2;
  hkpConvexShape *phVar3;
  hkpConvexShape *phVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  undefined1 local_1a8 [192];
  undefined1 local_e8 [192];
  
  phVar3 = (hkpConvexShape *)**(undefined8 **)param_1;
  phVar4 = (hkpConvexShape *)**(undefined8 **)(param_1 + 8);
  local_1c8 = (uint)*(byte *)((long)param_3 + 8);
  local_1b8 = 0;
  local_1b4 = 0;
  local_1c4 = (uint)*(byte *)((long)param_3 + 9);
  local_1c0 = *(byte *)((long)param_3 + 10) & 0xf;
  local_1bc = (uint)(*(byte *)((long)param_3 + 10) >> 4);
  (**(code **)(*(long *)phVar3 + 0x58))(phVar3,param_3,*(byte *)((long)param_3 + 8),local_1a8);
  (**(code **)(*(long *)phVar4 + 0x58))
            (phVar4,(void *)((long)param_3 + (long)(int)local_1c8 * 2),local_1c4,local_e8);
  hkpGsk::getClosestFeature
            ((hkpGsk *)&local_1c8,phVar3,phVar4,(hkTransformf *)(param_1 + 0x30),
             (hkVector4f *)&local_1d8);
  if (local_1b4 != 0) {
    hkpGsk::exitAndExportCacheImpl((hkpGsk *)&local_1c8,param_3);
  }
  pfVar5 = *(float **)(*(long *)param_1 + 0x10);
  fVar1 = pfVar5[7];
  fVar2 = pfVar5[3];
  fVar6 = pfVar5[0xb];
  fVar7 = local_1d8 * *pfVar5 + fStack_1d4 * pfVar5[4] + fStack_1d0 * pfVar5[8];
  fVar8 = local_1d8 * pfVar5[1] + fStack_1d4 * pfVar5[5] + fStack_1d0 * pfVar5[9];
  fVar9 = local_1d8 * pfVar5[2] + fStack_1d4 * pfVar5[6] + fStack_1d0 * pfVar5[10];
  *(float *)param_4 = fVar7;
  *(float *)(param_4 + 4) = fVar8;
  *(float *)(param_4 + 8) = fVar9;
  *(float *)(param_4 + 0xc) = local_1d8 * fVar2 + fStack_1d4 * fVar1 + fStack_1d0 * fVar6;
  fVar1 = *(float *)(phVar4 + 0x18);
  fVar2 = *(float *)(phVar3 + 0x18);
  *(float *)param_4 = fVar7;
  *(float *)(param_4 + 4) = fVar8;
  *(float *)(param_4 + 8) = fVar9;
  *(float *)(param_4 + 0xc) = fStack_1cc - (fVar1 + fVar2);
  return;
}

