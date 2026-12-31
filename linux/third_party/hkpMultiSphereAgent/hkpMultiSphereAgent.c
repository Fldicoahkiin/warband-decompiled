// hkpMultiSphereAgent::hkpMultiSphereAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x120d640

/* hkpMultiSphereAgent::hkpMultiSphereAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

void __thiscall
hkpMultiSphereAgent::hkpMultiSphereAgent
          (hkpMultiSphereAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  undefined8 *puVar12;
  float *pfVar13;
  byte bVar14;
  hkpSphereShape *local_140;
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
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  
  bVar14 = 0;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkpContactMgr **)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000004;
  *(undefined ***)this = &PTR__hkpMultiSphereAgent_019c1010;
  *(hkpMultiSphereAgent **)(this + 0x18) = this + 0x28;
  lVar3 = *(long *)param_1;
  iVar1 = *(int *)(lVar3 + 0x18);
  if (iVar1 < 5) {
    hkpSphereShape::hkpSphereShape(local_118,0.0);
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar12 = puVar8;
    pfVar13 = &local_e8;
    for (lVar9 = 0x16; lVar9 != 0; lVar9 = lVar9 + -1) {
      *(undefined8 *)pfVar13 = *puVar12;
      puVar12 = puVar12 + (ulong)bVar14 * -2 + 1;
      pfVar13 = pfVar13 + ((ulong)bVar14 * -2 + 1) * 2;
    }
    if (iVar1 < 1) {
      return;
    }
  }
  else {
    iVar11 = 8;
    if (7 < iVar1) {
      iVar11 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar11,0x10);
    hkpSphereShape::hkpSphereShape(local_118,0.0);
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar12 = puVar8;
    pfVar13 = &local_e8;
    for (lVar9 = 0x16; lVar9 != 0; lVar9 = lVar9 + -1) {
      *(undefined8 *)pfVar13 = *puVar12;
      puVar12 = puVar12 + (ulong)bVar14 * -2 + 1;
      pfVar13 = pfVar13 + ((ulong)bVar14 * -2 + 1) * 2;
    }
  }
  local_128 = &local_e8;
  local_140 = local_118;
  pfVar13 = (float *)(lVar3 + 0x20);
  iVar11 = 0;
  local_120 = param_1;
  while( true ) {
    fVar4 = *pfVar13;
    fVar5 = pfVar13[1];
    fVar6 = pfVar13[2];
    iVar2 = *(int *)(this + 0x20);
    local_98 = fVar4 * local_e8 + fVar5 * local_d8 + fVar6 * local_c8;
    fStack_94 = fVar4 * fStack_e4 + fVar5 * fStack_d4 + fVar6 * fStack_c4;
    fStack_90 = fVar4 * fStack_e0 + fVar5 * fStack_d0 + fVar6 * fStack_c0;
    fStack_8c = fVar4 * fStack_dc + fVar5 * fStack_cc + fVar6 * fStack_bc;
    local_b8 = *(float *)(puVar8 + 6) + local_98;
    fStack_b4 = *(float *)((long)puVar8 + 0x34) + fStack_94;
    fStack_b0 = *(float *)(puVar8 + 7) + fStack_90;
    fStack_ac = *(float *)((long)puVar8 + 0x3c) + fStack_8c;
    local_a8 = *(float *)(puVar8 + 8) + local_98;
    fStack_a4 = *(float *)((long)puVar8 + 0x44) + fStack_94;
    fStack_a0 = *(float *)(puVar8 + 9) + fStack_90;
    fStack_9c = *(float *)((long)puVar8 + 0x4c) + fStack_8c;
    local_98 = local_98 + *(float *)(puVar8 + 10);
    fStack_94 = fStack_94 + *(float *)((long)puVar8 + 0x54);
    fStack_90 = fStack_90 + *(float *)(puVar8 + 0xb);
    fStack_8c = fStack_8c + *(float *)((long)puVar8 + 0x5c);
    local_100 = pfVar13[3];
    local_138 = local_140;
    *(int *)(this + 0x20) = iVar2 + 1;
    piVar10 = (int *)((long)iVar2 * 0x10 + *(long *)(this + 0x18));
    lVar3 = *(long *)param_3 + (ulong)local_10c * 0x23;
    if (*(int *)(param_3 + 0x28) == 0) {
      bVar14 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 + lVar3);
    }
    else {
      bVar14 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x779 + lVar3);
    }
    pfVar13 = pfVar13 + 4;
    local_130 = iVar11;
    uVar7 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar14 * 0x28))
                      (&local_138,param_2,param_3,param_4);
    *piVar10 = iVar11;
    iVar11 = iVar11 + 1;
    *(undefined8 *)(piVar10 + 2) = uVar7;
    if (iVar11 == iVar1) break;
    puVar8 = *(undefined8 **)(param_1 + 0x10);
  }
  return;
}

