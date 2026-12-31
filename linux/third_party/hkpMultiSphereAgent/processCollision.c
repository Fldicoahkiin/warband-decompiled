// hkpMultiSphereAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x120d460

/* hkpMultiSphereAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpMultiSphereAgent::processCollision
          (hkpMultiSphereAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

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
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  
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
      pfVar7 = (float *)(lVar2 + ((ulong)*puVar10 + 2) * 0x10);
      lVar6 = *(long *)(param_1 + 0x10);
      fVar3 = *pfVar7;
      fVar4 = pfVar7[1];
      fVar5 = pfVar7[2];
      iVar8 = local_130 + -1;
      local_98 = fVar3 * local_e8 + fVar4 * local_d8 + fVar5 * local_c8;
      fStack_94 = fVar3 * fStack_e4 + fVar4 * fStack_d4 + fVar5 * fStack_c4;
      fStack_90 = fVar3 * fStack_e0 + fVar4 * fStack_d0 + fVar5 * fStack_c0;
      fStack_8c = fVar3 * fStack_dc + fVar4 * fStack_cc + fVar5 * fStack_bc;
      local_b8 = *(float *)(lVar6 + 0x30) + local_98;
      fStack_b4 = *(float *)(lVar6 + 0x34) + fStack_94;
      fStack_b0 = *(float *)(lVar6 + 0x38) + fStack_90;
      fStack_ac = *(float *)(lVar6 + 0x3c) + fStack_8c;
      local_a8 = *(float *)(lVar6 + 0x40) + local_98;
      fStack_a4 = *(float *)(lVar6 + 0x44) + fStack_94;
      fStack_a0 = *(float *)(lVar6 + 0x48) + fStack_90;
      fStack_9c = *(float *)(lVar6 + 0x4c) + fStack_8c;
      local_98 = local_98 + *(float *)(lVar6 + 0x50);
      fStack_94 = fStack_94 + *(float *)(lVar6 + 0x54);
      fStack_90 = fStack_90 + *(float *)(lVar6 + 0x58);
      fStack_8c = fStack_8c + *(float *)(lVar6 + 0x5c);
      local_100 = pfVar7[3];
      puVar1 = puVar10 + 2;
      puVar10 = puVar10 + 4;
      local_138 = local_118;
      (**(code **)(**(long **)puVar1 + 0x40))(*(long **)puVar1,&local_138,param_2,param_3,param_4);
      local_130 = iVar8;
    } while (iVar8 != -1);
  }
  return;
}

