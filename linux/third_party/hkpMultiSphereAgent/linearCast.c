// hkpMultiSphereAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x120d0f0

/* hkpMultiSphereAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput
   const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpMultiSphereAgent::linearCast
          (hkpMultiSphereAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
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
  puVar11 = *(undefined8 **)(param_1 + 0x10);
  pfVar7 = &local_e8;
  for (lVar8 = 0x16; lVar8 != 0; lVar8 = lVar8 + -1) {
    *(undefined8 *)pfVar7 = *puVar11;
    puVar11 = puVar11 + 1;
    pfVar7 = pfVar7 + 2;
  }
  hkpSphereShape::hkpSphereShape(local_118,0.0);
  lVar8 = *(long *)(this + 0x18);
  local_128 = &local_e8;
  local_130 = *(int *)(this + 0x20) + -1;
  lVar10 = (long)local_130;
  local_120 = param_1;
  if (-1 < local_130) {
    do {
      lVar1 = lVar10 + 2;
      lVar3 = *(long *)(param_1 + 0x10);
      lVar10 = lVar10 + -1;
      pfVar7 = (float *)(lVar1 * 0x10 + lVar2);
      fVar4 = *pfVar7;
      fVar5 = pfVar7[1];
      fVar6 = pfVar7[2];
      iVar9 = local_130 + -1;
      local_b8 = fVar4 * local_e8 + fVar5 * local_d8 + fVar6 * local_c8 + *(float *)(lVar3 + 0x30);
      fStack_b4 = fVar4 * fStack_e4 + fVar5 * fStack_d4 + fVar6 * fStack_c4 +
                  *(float *)(lVar3 + 0x34);
      fStack_b0 = fVar4 * fStack_e0 + fVar5 * fStack_d0 + fVar6 * fStack_c0 +
                  *(float *)(lVar3 + 0x38);
      fStack_ac = fVar4 * fStack_dc + fVar5 * fStack_cc + fVar6 * fStack_bc +
                  *(float *)(lVar3 + 0x3c);
      local_100 = pfVar7[3];
      local_138 = local_118;
      (**(code **)(**(long **)(lVar8 + 8) + 0x38))
                (*(long **)(lVar8 + 8),&local_138,param_2,param_3,param_4,param_5);
      local_130 = iVar9;
    } while (iVar9 != -1);
  }
  return;
}

