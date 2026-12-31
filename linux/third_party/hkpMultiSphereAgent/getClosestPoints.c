// hkpMultiSphereAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x120d350

/* hkpMultiSphereAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void __thiscall
hkpMultiSphereAgent::getClosestPoints
          (hkpMultiSphereAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  uint *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  float *pfVar7;
  int iVar8;
  undefined8 *puVar9;
  uint *puVar10;
  hkpSphereShape *local_138;
  int local_130;
  float *local_128;
  hkpCdBody *local_120;
  hkpSphereShape local_118 [24];
  float local_100;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  lVar2 = *(long *)param_1;
  puVar9 = *(undefined8 **)(param_1 + 0x10);
  pfVar7 = &local_e8;
  for (lVar6 = 0x16; lVar6 != 0; lVar6 = lVar6 + -1) {
    *(undefined8 *)pfVar7 = *puVar9;
    puVar9 = puVar9 + 1;
    pfVar7 = pfVar7 + 2;
  }
  hkpSphereShape::hkpSphereShape(local_118,0.0);
  puVar10 = *(uint **)(this + 0x18);
  local_128 = &local_e8;
  local_130 = *(int *)(this + 0x20) + -1;
  local_120 = param_1;
  if (-1 < *(int *)(this + 0x20) + -1) {
    do {
      lVar6 = *(long *)(param_1 + 0x10);
      pfVar7 = (float *)(((ulong)*puVar10 + 2) * 0x10 + lVar2);
      fVar3 = *pfVar7;
      fVar4 = pfVar7[1];
      fVar5 = pfVar7[2];
      iVar8 = local_130 + -1;
      local_b8 = fVar3 * local_e8 + fVar4 * local_d8 + fVar5 * local_c8 + *(float *)(lVar6 + 0x30);
      fStack_b4 = fVar3 * fStack_e4 + fVar4 * fStack_d4 + fVar5 * fStack_c4 +
                  *(float *)(lVar6 + 0x34);
      fStack_b0 = fVar3 * fStack_e0 + fVar4 * fStack_d0 + fVar5 * fStack_c0 +
                  *(float *)(lVar6 + 0x38);
      fStack_ac = fVar3 * fStack_dc + fVar4 * fStack_cc + fVar5 * fStack_bc +
                  *(float *)(lVar6 + 0x3c);
      local_100 = pfVar7[3];
      puVar1 = puVar10 + 2;
      puVar10 = puVar10 + 4;
      local_138 = local_118;
      (**(code **)(**(long **)puVar1 + 0x30))(*(long **)puVar1,&local_138,param_2,param_3,param_4);
      local_130 = iVar8;
    } while (iVar8 != -1);
  }
  return;
}

