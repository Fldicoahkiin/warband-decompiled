// hkpBallSocketChainData::buildJacobian_Unstabilized(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1280100

/* hkpBallSocketChainData::buildJacobian_Unstabilized(hkpConstraintQueryIn const&,
   hkpConstraintQueryOut&) */

void __thiscall
hkpBallSocketChainData::buildJacobian_Unstabilized
          (hkpBallSocketChainData *this,hkpConstraintQueryIn *param_1,hkpConstraintQueryOut *param_2
          )

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  long lVar11;
  long lVar12;
  hkpConstraintQueryIn *phVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  byte bVar19;
  long local_190;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_138;
  undefined4 local_134;
  long local_128;
  long local_120;
  float *local_118;
  float *local_110;
  undefined8 local_e8;
  int *local_c8;
  uint local_c0;
  uint local_bc;
  int local_b8 [34];
  
  bVar19 = 0;
  (**(code **)(param_1 + 0x88))(param_1,param_2,*(undefined8 *)(param_2 + 8),8);
  local_c8 = local_b8;
  phVar13 = param_1;
  puVar14 = &local_158;
  for (lVar11 = 0x12; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar14 = *(undefined8 *)phVar13;
    phVar13 = phVar13 + (ulong)bVar19 * -0x10 + 8;
    puVar14 = puVar14 + (ulong)bVar19 * -2 + 1;
  }
  local_e8 = 0;
  local_bc = 0x80000020;
  *(undefined8 *)(param_2 + 8) = 0;
  lVar11 = *(long *)(param_1 + 0x70);
  iVar3 = *(int *)(lVar11 + 0x78);
  iVar1 = iVar3 + -1;
  local_c0 = 1;
  local_138 = local_150;
  lVar12 = (long)-*(int *)(*(long *)(lVar11 + 0x28) + 0xf0) + *(long *)(param_1 + 0x30);
  local_134 = 0x3f800000;
  local_110 = (float *)(**(long **)(lVar11 + 0x70) + 0x170);
  local_120 = (ulong)*(uint *)(**(long **)(lVar11 + 0x70) + 0xf0) + lVar12;
  local_b8[0] = (int)local_120 - (int)lVar12;
  local_190 = hkJacobianBallSocketChainSchema_getJacobians(*(undefined8 *)param_2);
  if (0 < iVar1) {
    uVar15 = (ulong)(iVar3 - 2);
    lVar17 = 8;
    lVar18 = local_190;
    do {
      local_128 = local_120;
      local_118 = local_110;
      lVar4 = *(long *)(*(long *)(lVar11 + 0x70) + lVar17);
      local_120 = (ulong)*(uint *)(lVar4 + 0xf0) + lVar12;
      iVar3 = (int)local_120;
      if (local_c0 == (local_bc & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,4);
      }
      local_c8[(int)local_c0] = iVar3 - (int)lVar12;
      local_110 = (float *)(lVar4 + 0x170);
      local_c0 = local_c0 + 1;
      lVar16 = lVar17 + 8;
      pfVar2 = (float *)(*(long *)(this + 0x40) + -0x30 + lVar17 * 6);
      fVar5 = *pfVar2;
      fVar6 = pfVar2[1];
      fVar7 = pfVar2[2];
      fVar8 = pfVar2[4];
      fVar9 = pfVar2[5];
      fVar10 = pfVar2[6];
      local_178 = fVar5 * *local_118 + fVar6 * local_118[4] + fVar7 * local_118[8] + local_118[0xc];
      fStack_174 = fVar5 * local_118[1] + fVar6 * local_118[5] + fVar7 * local_118[9] +
                   local_118[0xd];
      fStack_170 = fVar5 * local_118[2] + fVar6 * local_118[6] + fVar7 * local_118[10] +
                   local_118[0xe];
      fStack_16c = fVar5 * local_118[3] + fVar6 * local_118[7] + fVar7 * local_118[0xb] +
                   local_118[0xf];
      local_168 = fVar8 * *(float *)(lVar4 + 0x170) + fVar9 * *(float *)(lVar4 + 0x180) +
                  fVar10 * *(float *)(lVar4 + 400) + *(float *)(lVar4 + 0x1a0);
      fStack_164 = fVar8 * *(float *)(lVar4 + 0x174) + fVar9 * *(float *)(lVar4 + 0x184) +
                   fVar10 * *(float *)(lVar4 + 0x194) + *(float *)(lVar4 + 0x1a4);
      fStack_160 = fVar8 * *(float *)(lVar4 + 0x178) + fVar9 * *(float *)(lVar4 + 0x188) +
                   fVar10 * *(float *)(lVar4 + 0x198) + *(float *)(lVar4 + 0x1a8);
      fStack_15c = fVar8 * *(float *)(lVar4 + 0x17c) + fVar9 * *(float *)(lVar4 + 0x18c) +
                   fVar10 * *(float *)(lVar4 + 0x19c) + *(float *)(lVar4 + 0x1ac);
      hkBallSocketConstraintBuildJacobian_noSchema_Proj(&local_178,&local_168,&local_158,lVar18);
      lVar17 = lVar16;
      lVar18 = lVar18 + 0x90;
    } while (lVar16 != uVar15 * 8 + 0x10);
    local_190 = local_190 + (uVar15 * 9 + 9) * 0x10;
  }
  hkBallSocketChainBuildJacobian
            (*(undefined4 *)(this + 0x60),*(undefined4 *)(this + 100),*(undefined4 *)(this + 0x68),
             iVar1,local_c8,lVar12,local_190,param_1,param_2);
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 2);
  }
  return;
}

