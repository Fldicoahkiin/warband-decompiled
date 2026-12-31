// hkpMultiSphereAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x120ce90

/* hkpMultiSphereAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpMultiSphereAgent::getPenetrations
          (hkpMultiSphereAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  int iVar9;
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
  
  lVar1 = *(long *)param_1;
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  pfVar5 = &local_e8;
  for (lVar6 = 0x16; lVar6 != 0; lVar6 = lVar6 + -1) {
    *(undefined8 *)pfVar5 = *puVar8;
    puVar8 = puVar8 + 1;
    pfVar5 = pfVar5 + 2;
  }
  hkpSphereShape::hkpSphereShape(local_118,0.0);
  local_128 = &local_e8;
  puVar7 = *(uint **)(this + 0x18);
  iVar9 = *(int *)(this + 0x20) + -1;
  local_120 = param_1;
  if (-1 < iVar9) {
    do {
      lVar6 = *(long *)(param_1 + 0x10);
      pfVar5 = (float *)(((ulong)*puVar7 + 2) * 0x10 + lVar1);
      fVar2 = *pfVar5;
      fVar3 = pfVar5[1];
      fVar4 = pfVar5[2];
      local_b8 = fVar2 * local_e8 + fVar3 * local_d8 + fVar4 * local_c8 + *(float *)(lVar6 + 0x30);
      fStack_b4 = fVar2 * fStack_e4 + fVar3 * fStack_d4 + fVar4 * fStack_c4 +
                  *(float *)(lVar6 + 0x34);
      fStack_b0 = fVar2 * fStack_e0 + fVar3 * fStack_d0 + fVar4 * fStack_c0 +
                  *(float *)(lVar6 + 0x38);
      fStack_ac = fVar2 * fStack_dc + fVar3 * fStack_cc + fVar4 * fStack_bc +
                  *(float *)(lVar6 + 0x3c);
      local_100 = pfVar5[3];
      local_138 = local_118;
      local_130 = iVar9;
      (**(code **)(**(long **)(puVar7 + 2) + 0x28))
                (*(long **)(puVar7 + 2),&local_138,param_2,param_3,param_4);
      if (param_4[8] != (hkpCdBodyPairCollector)0x0) {
        return;
      }
      iVar9 = iVar9 + -1;
      puVar7 = puVar7 + 4;
    } while (iVar9 != -1);
  }
  return;
}

