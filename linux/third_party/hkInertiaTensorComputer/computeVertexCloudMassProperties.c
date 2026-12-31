// hkInertiaTensorComputer::computeVertexCloudMassProperties(float const*, int, int, float, hkMassProperties&)  Linux 0x13ab740

/* WARNING: Removing unreachable block (ram,0x013ab8ca) */
/* WARNING: Removing unreachable block (ram,0x013ab80c) */
/* hkInertiaTensorComputer::computeVertexCloudMassProperties(float const*, int, int, float,
   hkMassProperties&) */

undefined8
hkInertiaTensorComputer::computeVertexCloudMassProperties
          (float *param_1,int param_2,int param_3,float param_4,hkMassProperties *param_5)

{
  undefined1 auVar1 [12];
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar10 [16];
  float fVar15;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float *local_38;
  undefined4 local_30;
  int local_2c;
  
  uVar6 = 1;
  if (0 < param_3) {
    auVar32._0_4_ = (float)param_3;
    local_30 = 0;
    auVar32._4_4_ = auVar32._0_4_;
    auVar32._8_4_ = auVar32._0_4_;
    auVar32._12_4_ = auVar32._0_4_;
    local_38 = (float *)0x0;
    auVar32 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar32);
    local_2c = -0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,param_3,0x10);
    local_48 = auVar32._0_4_;
    fStack_44 = auVar32._4_4_;
    fStack_40 = auVar32._8_4_;
    fStack_3c = auVar32._12_4_;
    lVar4 = 0;
    do {
      auVar1 = *(undefined1 (*) [12])param_1;
      param_1 = (float *)(*(undefined1 (*) [12])param_1 + param_2);
      auVar16._12_4_ = 0;
      auVar16._0_12_ = auVar1;
      *(undefined1 (*) [16])((long)local_38 + lVar4) = auVar16;
      pauVar7 = (undefined1 (*) [16])((long)local_38 + lVar4);
      lVar4 = lVar4 + 0x10;
      auVar10._0_8_ = *(ulong *)*pauVar7 << 0x20;
      auVar10._8_8_ = *(long *)(*pauVar7 + 8) << 0x20 | *(ulong *)*pauVar7 >> 0x20;
      *pauVar7 = auVar10 >> 0x20;
    } while (lVar4 != ((ulong)(param_3 - 1) + 1) * 0x10);
    *(float *)(param_5 + 4) = param_4;
    fVar8 = 0.0;
    fVar11 = 0.0;
    fVar13 = 0.0;
    fVar15 = 0.0;
    *(undefined4 *)(param_5 + 0x10) = 0;
    *(undefined4 *)(param_5 + 0x14) = 0;
    *(undefined4 *)(param_5 + 0x18) = 0;
    *(undefined4 *)(param_5 + 0x1c) = 0;
    pfVar5 = local_38;
    do {
      fVar8 = fVar8 + *pfVar5;
      fVar11 = fVar11 + pfVar5[1];
      fVar13 = fVar13 + pfVar5[2];
      fVar15 = fVar15 + pfVar5[3];
      pfVar5 = pfVar5 + 4;
      *(float *)(param_5 + 0x10) = fVar8;
      *(float *)(param_5 + 0x14) = fVar11;
      *(float *)(param_5 + 0x18) = fVar13;
      *(float *)(param_5 + 0x1c) = fVar15;
    } while (pfVar5 != local_38 + (ulong)(param_3 - 1) * 4 + 4);
    fVar20 = 0.0;
    fVar21 = 0.0;
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar28 = 0.0;
    fVar29 = 0.0;
    fVar30 = 0.0;
    fVar31 = 0.0;
    fVar24 = 0.0;
    fVar25 = 0.0;
    fVar26 = 0.0;
    fVar27 = 0.0;
    *(float *)(param_5 + 0x10) = local_48 * fVar8;
    *(float *)(param_5 + 0x14) = fStack_44 * fVar11;
    *(float *)(param_5 + 0x18) = fStack_40 * fVar13;
    *(float *)(param_5 + 0x1c) = fStack_3c * fVar15;
    pfVar5 = local_38;
    do {
      fVar15 = *pfVar5;
      pfVar2 = pfVar5 + 1;
      pfVar3 = pfVar5 + 2;
      pfVar5 = pfVar5 + 4;
      fVar15 = fVar15 - local_48 * fVar8;
      fVar18 = *pfVar2 - fStack_44 * fVar11;
      fVar19 = *pfVar3 - fStack_40 * fVar13;
      fVar9 = fVar15 * fVar18 * (0.0 - param_4 * local_48);
      fVar12 = fVar15 * fVar19 * (0.0 - param_4 * fStack_44);
      fVar14 = fVar18 * fVar19 * (0.0 - param_4 * fStack_40);
      fVar20 = fVar20 + (fVar18 * fVar18 + fVar19 * fVar19) * param_4 * local_48;
      fVar21 = fVar21 + fVar9;
      fVar22 = fVar22 + fVar12;
      fVar23 = fVar23 + 0.0;
      auVar17._4_4_ = 0;
      auVar17._0_4_ = fVar9;
      auVar17._8_4_ = fVar14;
      auVar17._12_4_ = 0;
      auVar17 = ZEXT416((uint)((fVar15 * fVar15 + fVar19 * fVar19) * param_4 * fStack_44)) << 0x20 |
                auVar17;
      fVar28 = fVar28 + auVar17._0_4_;
      fVar29 = fVar29 + auVar17._4_4_;
      fVar30 = fVar30 + auVar17._8_4_;
      fVar31 = fVar31 + auVar17._12_4_;
      fVar24 = fVar24 + fVar12;
      fVar25 = fVar25 + fVar14;
      fVar26 = fVar26 + (fVar15 * fVar15 + fVar18 * fVar18) * param_4 * fStack_40;
      fVar27 = fVar27 + 0.0;
    } while (pfVar5 != local_38 + (ulong)(param_3 - 1) * 4 + 4);
    uVar6 = 0;
    *(float *)(param_5 + 0x20) = fVar20;
    *(float *)(param_5 + 0x24) = fVar21;
    *(float *)(param_5 + 0x28) = fVar22;
    *(float *)(param_5 + 0x2c) = fVar23;
    *(float *)(param_5 + 0x30) = fVar28;
    *(float *)(param_5 + 0x34) = fVar29;
    *(float *)(param_5 + 0x38) = fVar30;
    *(float *)(param_5 + 0x3c) = fVar31;
    *(float *)(param_5 + 0x40) = fVar24;
    *(float *)(param_5 + 0x44) = fVar25;
    *(float *)(param_5 + 0x48) = fVar26;
    *(float *)(param_5 + 0x4c) = fVar27;
    local_30 = 0;
    if (-1 < local_2c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
    }
  }
  return uVar6;
}

