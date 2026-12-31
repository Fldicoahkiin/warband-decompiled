// hkLs_restoreTransformOnBodiesWithUpdatedTransform(hkpSimulationIsland*, hkFixedArray<unsigned char>&, hkpConstraintSolverResources&)  Linux 0x124eac0

/* hkLs_restoreTransformOnBodiesWithUpdatedTransform(hkpSimulationIsland*, hkFixedArray<unsigned
   char>&, hkpConstraintSolverResources&) */

void hkLs_restoreTransformOnBodiesWithUpdatedTransform
               (hkpSimulationIsland *param_1,hkFixedArray *param_2,
               hkpConstraintSolverResources *param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  
  lVar17 = 0;
  if (0 < *(int *)(param_1 + 0x68)) {
    do {
      while( true ) {
        bVar1 = *(byte *)(*(long *)param_2 + lVar17);
        if (bVar1 - 1 < 2) {
          lVar2 = *(long *)(*(long *)(param_1 + 0x60) + lVar17 * 8);
          hkRotationf::set((hkRotationf *)(lVar2 + 0x170),(hkQuaternionf *)(lVar2 + 0x1e0));
          fVar4 = *(float *)(lVar2 + 0x1f0);
          fVar5 = *(float *)(lVar2 + 500);
          fVar6 = *(float *)(lVar2 + 0x1f8);
          *(float *)(lVar2 + 0x1a0) =
               *(float *)(lVar2 + 0x1c0) -
               (fVar4 * *(float *)(lVar2 + 0x170) + fVar5 * *(float *)(lVar2 + 0x180) +
               fVar6 * *(float *)(lVar2 + 400));
          *(float *)(lVar2 + 0x1a4) =
               *(float *)(lVar2 + 0x1c4) -
               (fVar4 * *(float *)(lVar2 + 0x174) + fVar5 * *(float *)(lVar2 + 0x184) +
               fVar6 * *(float *)(lVar2 + 0x194));
          *(float *)(lVar2 + 0x1a8) =
               *(float *)(lVar2 + 0x1c8) -
               (fVar4 * *(float *)(lVar2 + 0x178) + fVar5 * *(float *)(lVar2 + 0x188) +
               fVar6 * *(float *)(lVar2 + 0x198));
          *(float *)(lVar2 + 0x1ac) =
               *(float *)(lVar2 + 0x1cc) -
               (fVar4 * *(float *)(lVar2 + 0x17c) + fVar5 * *(float *)(lVar2 + 0x18c) +
               fVar6 * *(float *)(lVar2 + 0x19c));
        }
        iVar3 = (int)lVar17;
        if ((bVar1 != 2) && (bVar1 != 8)) break;
        lVar2 = *(long *)(*(long *)(param_1 + 0x60) + lVar17 * 8);
        lVar16 = (ulong)*(uint *)(lVar2 + 0xf0) + *(long *)(param_3 + 0x18);
        pfVar15 = (float *)((ulong)(*(uint *)(lVar2 + 0xf0) >> 7) * 0x30 + *(long *)(param_3 + 0x30)
                           );
        uVar14 = *(undefined8 *)(lVar16 + 0x18);
        *(undefined8 *)(lVar2 + 0x230) = *(undefined8 *)(lVar16 + 0x10);
        *(undefined8 *)(lVar2 + 0x238) = uVar14;
        fVar4 = pfVar15[4];
        fVar5 = pfVar15[5];
        fVar6 = pfVar15[6];
        fVar7 = pfVar15[8];
        fVar8 = pfVar15[9];
        fVar9 = pfVar15[10];
        fVar10 = pfVar15[0xb];
        lVar17 = lVar17 + 1;
        fVar11 = *(float *)(lVar16 + 0x20);
        fVar12 = *(float *)(lVar16 + 0x24);
        fVar13 = *(float *)(lVar16 + 0x28);
        *(float *)(lVar2 + 0x240) = fVar11 * *pfVar15 + pfVar15[1] * fVar12 + pfVar15[2] * fVar13;
        *(float *)(lVar2 + 0x244) = fVar11 * fVar4 + fVar5 * fVar12 + fVar6 * fVar13;
        *(float *)(lVar2 + 0x248) = fVar11 * fVar7 + fVar8 * fVar12 + fVar9 * fVar13;
        *(float *)(lVar2 + 0x24c) = fVar11 * fVar8 + fVar10 * fVar12 + fVar10 * fVar13;
        if (*(int *)(param_1 + 0x68) <= iVar3 + 1) {
          return;
        }
      }
      lVar17 = lVar17 + 1;
    } while (iVar3 + 1 < *(int *)(param_1 + 0x68));
  }
  return;
}

