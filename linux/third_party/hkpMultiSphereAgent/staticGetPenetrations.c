// hkpMultiSphereAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x120cd50

/* hkpMultiSphereAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpMultiSphereAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  float *pfVar8;
  undefined8 *puVar9;
  int iVar10;
  hkpSphereShape *local_138;
  int local_130;
  float *local_128;
  hkpCdBody *local_120;
  hkpSphereShape local_118 [12];
  byte local_10c;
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
  pfVar8 = &local_e8;
  for (lVar7 = 0x16; lVar7 != 0; lVar7 = lVar7 + -1) {
    *(undefined8 *)pfVar8 = *puVar9;
    puVar9 = puVar9 + 1;
    pfVar8 = pfVar8 + 2;
  }
  hkpSphereShape::hkpSphereShape(local_118,0.0);
  local_128 = &local_e8;
  bVar1 = *(byte *)(*(long *)param_2 + 0xc);
  if (0 < *(int *)(lVar2 + 0x18)) {
    lVar7 = 0;
    local_120 = param_1;
    do {
      lVar3 = *(long *)(param_1 + 0x10);
      iVar10 = (int)lVar7;
      local_138 = local_118;
      pfVar8 = (float *)((lVar7 + 2) * 0x10 + lVar2);
      fVar4 = *pfVar8;
      fVar5 = pfVar8[1];
      fVar6 = pfVar8[2];
      local_b8 = fVar4 * local_e8 + fVar5 * local_d8 + fVar6 * local_c8 + *(float *)(lVar3 + 0x30);
      fStack_b4 = fVar4 * fStack_e4 + fVar5 * fStack_d4 + fVar6 * fStack_c4 +
                  *(float *)(lVar3 + 0x34);
      fStack_b0 = fVar4 * fStack_e0 + fVar5 * fStack_d0 + fVar6 * fStack_c0 +
                  *(float *)(lVar3 + 0x38);
      fStack_ac = fVar4 * fStack_dc + fVar5 * fStack_cc + fVar6 * fStack_bc +
                  *(float *)(lVar3 + 0x3c);
      local_100 = pfVar8[3];
      local_130 = iVar10;
      (**(code **)(*(long *)param_3 + 0xc50 +
                  (ulong)*(byte *)(*(long *)param_3 + (ulong)local_10c * 0x23 + 0x2b0 + (ulong)bVar1
                                  ) * 0x28))(&local_138,param_2,param_3,param_4);
      if (param_4[8] != (hkpCdBodyPairCollector)0x0) {
        return;
      }
      lVar7 = lVar7 + 1;
    } while (iVar10 + 1 < *(int *)(lVar2 + 0x18));
  }
  return;
}

