// hkLs_toiResetVelocityAccumulatorsForEntities(hkpConstraintSolverResources&, hkArray<hkpEntity*, hkContainerHeapAllocator> const&)  macOS 0x1007df3d0

void FUN_1007df3d0(long param_1,long *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (0 < (int)param_2[1]) {
    lVar9 = 0;
    do {
      lVar4 = *(long *)(*param_2 + lVar9 * 8);
      lVar5 = *(long *)(param_1 + 0x18);
      uVar10 = (ulong)*(uint *)(lVar4 + 0xf0);
      uVar7 = *(undefined8 *)(lVar4 + 0x238);
      puVar1 = (undefined8 *)(uVar10 + 0x10 + lVar5);
      *puVar1 = *(undefined8 *)(lVar4 + 0x230);
      puVar1[1] = uVar7;
      lVar6 = *(long *)(param_1 + 0x30);
      fVar11 = *(float *)(lVar4 + 0x240);
      fVar2 = *(float *)(lVar4 + 0x244);
      lVar8 = (ulong)(*(uint *)(lVar4 + 0xf0) >> 7) * 0x30;
      fVar3 = *(float *)(lVar4 + 0x248);
      fVar12 = *(float *)(lVar6 + lVar8) * fVar11;
      *(float *)(uVar10 + 0x20 + lVar5) = fVar12;
      fVar13 = *(float *)(lVar6 + 4 + lVar8) * fVar11;
      *(float *)(uVar10 + 0x24 + lVar5) = fVar13;
      fVar14 = *(float *)(lVar6 + 8 + lVar8) * fVar11;
      *(float *)(uVar10 + 0x28 + lVar5) = fVar14;
      fVar11 = fVar11 * *(float *)(lVar6 + 0xc + lVar8);
      *(float *)(uVar10 + 0x2c + lVar5) = fVar11;
      fVar12 = *(float *)(lVar6 + 0x10 + lVar8) * fVar2 + fVar12;
      *(float *)(uVar10 + 0x20 + lVar5) = fVar12;
      fVar13 = *(float *)(lVar6 + 0x14 + lVar8) * fVar2 + fVar13;
      *(float *)(uVar10 + 0x24 + lVar5) = fVar13;
      fVar14 = *(float *)(lVar6 + 0x18 + lVar8) * fVar2 + fVar14;
      *(float *)(uVar10 + 0x28 + lVar5) = fVar14;
      fVar11 = fVar2 * *(float *)(lVar6 + 0x1c + lVar8) + fVar11;
      *(float *)(uVar10 + 0x2c + lVar5) = fVar11;
      *(float *)(uVar10 + 0x20 + lVar5) = *(float *)(lVar6 + 0x20 + lVar8) * fVar3 + fVar12;
      *(float *)(uVar10 + 0x24 + lVar5) = *(float *)(lVar6 + 0x24 + lVar8) * fVar3 + fVar13;
      *(float *)(uVar10 + 0x28 + lVar5) = *(float *)(lVar6 + 0x28 + lVar8) * fVar3 + fVar14;
      *(float *)(uVar10 + 0x2c + lVar5) = fVar3 * *(float *)(lVar6 + 0x2c + lVar8) + fVar11;
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < (int)param_2[1]);
  }
  return;
}

