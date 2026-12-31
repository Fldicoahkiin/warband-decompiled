// hkMatrix3d::diagonalizeSymmetricApproximation(hkRotationd&, hkVector4d&, int) const  Linux 0x1394e70

/* hkMatrix3d::diagonalizeSymmetricApproximation(hkRotationd&, hkVector4d&, int) const */

void __thiscall
hkMatrix3d::diagonalizeSymmetricApproximation
          (hkMatrix3d *this,hkRotationd *param_1,hkVector4d *param_2,int param_3)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_164;
  double local_160 [11];
  undefined8 uStack_108;
  double local_100 [12];
  double local_a0 [14];
  
  local_160[0] = *(double *)this;
  local_160[1] = (double)*(undefined8 *)(this + 8);
  local_160[2] = (double)*(undefined8 *)(this + 0x10);
  local_160[3] = (double)*(undefined8 *)(this + 0x18);
  local_160[4] = *(double *)(this + 0x20);
  local_160[5] = (double)*(undefined8 *)(this + 0x28);
  local_160[6] = (double)*(undefined8 *)(this + 0x30);
  local_160[7] = (double)*(undefined8 *)(this + 0x38);
  local_160[8] = *(double *)(this + 0x40);
  local_160[9] = *(double *)(this + 0x48);
  local_160[10] = (double)*(undefined8 *)(this + 0x50);
  uStack_108 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)param_1 = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x58) = 0;
  dVar2 = *(double *)(this + 0x40);
  dVar3 = *(double *)(this + 0x48);
  dVar4 = *(double *)(this + 0x50);
  dVar5 = *(double *)(this + 0x30);
  dVar6 = *(double *)(this + 0x20);
  dVar7 = *(double *)(this + 0x28);
  dVar8 = *(double *)this;
  dVar9 = *(double *)(this + 8);
  dVar10 = *(double *)(this + 0x10);
  local_164 = 0;
  if (0 < param_3) {
    do {
      iVar12 = 2;
      dVar14 = ABS(local_160[9]);
      dVar16 = ABS(local_160[8]);
      if (ABS(local_160[8]) <= ABS(local_160[4])) {
        iVar12 = 1;
        dVar16 = ABS(local_160[4]);
      }
      if (dVar16 < dVar14) {
        dVar15 = dVar14 * dVar14;
        iVar12 = 2;
      }
      else {
        dVar15 = dVar16 * dVar16;
      }
      uVar11 = (ulong)(dVar16 < dVar14);
      if (dVar15 < (dVar10 * dVar10 + dVar8 * dVar8 + dVar9 * dVar9 +
                    dVar5 * dVar5 + dVar6 * dVar6 + dVar7 * dVar7 +
                   dVar4 * dVar4 + dVar2 * dVar2 + dVar3 * dVar3) * 4.930380657631324e-32) break;
      lVar13 = (long)iVar12;
      pdVar1 = local_160 + 1;
      if (iVar12 != 1) {
        pdVar1 = local_160 + 2;
      }
      dVar14 = (pdVar1[lVar13 * 4] - local_160[uVar11 * 5]) /
               (local_160[lVar13 * 4 + uVar11] + local_160[lVar13 * 4 + uVar11]);
      dVar16 = SQRT(dVar14 * dVar14 + 1.0);
      if (dVar14 < 0.0) {
        dVar16 = dVar14 - dVar16;
      }
      else {
        dVar16 = dVar16 + dVar14;
      }
      dVar16 = 1.0 / dVar16;
      local_100[0] = (double)0x3ff0000000000000;
      local_100[1] = (double)0;
      local_100[2] = (double)0;
      local_100[3] = (double)0;
      local_100[8] = (double)0;
      local_100[10] = (double)0x3ff0000000000000;
      dVar14 = (double)0x3ff0000000000000 / SQRT(dVar16 * dVar16 + 1.0);
      local_100[4] = (double)0;
      local_100[5] = (double)0x3ff0000000000000;
      local_100[6] = (double)0;
      local_100[7] = (double)0;
      local_100[9] = (double)0;
      local_100[0xb] = (double)0;
      dVar16 = dVar16 * dVar14;
      local_100[uVar11 * 5] = dVar14;
      local_100[lVar13 * 4 + uVar11] = dVar16;
      dVar15 = -dVar16;
      if (iVar12 == 1) {
        local_a0[1] = (double)0;
        local_a0[0] = (double)0x3ff0000000000000;
        local_a0[2] = (double)0;
        local_a0[3] = (double)0;
        local_a0[4] = (double)0;
        local_a0[8] = (double)0;
        local_a0[10] = (double)0x3ff0000000000000;
        local_a0[0xb] = (double)0;
        local_a0[5] = (double)0x3ff0000000000000;
        local_100[uVar11 * 4 + 1] = dVar15;
        local_a0[6] = (double)0;
        local_a0[7] = (double)0;
        local_a0[9] = (double)0;
        local_a0[uVar11 * 5] = dVar14;
        local_a0[uVar11 + 4] = dVar15;
        pdVar1 = local_a0 + 1;
        local_a0[uVar11 * 4 + 1] = dVar16;
        local_100[5] = dVar14;
      }
      else {
        local_a0[1] = (double)0;
        local_a0[0] = (double)0x3ff0000000000000;
        local_a0[2] = (double)0;
        local_a0[3] = (double)0;
        local_a0[4] = (double)0;
        local_a0[8] = (double)0;
        local_a0[10] = (double)0x3ff0000000000000;
        local_a0[0xb] = (double)0;
        local_a0[5] = (double)0x3ff0000000000000;
        local_100[uVar11 * 4 + 2] = dVar15;
        local_100[lVar13 * 4 + 2] = dVar14;
        local_a0[6] = (double)0;
        local_a0[7] = (double)0;
        local_a0[9] = (double)0;
        local_a0[uVar11 * 5] = dVar14;
        local_a0[lVar13 * 4 + uVar11] = dVar15;
        pdVar1 = local_a0 + 2;
        local_a0[uVar11 * 4 + 2] = dVar16;
      }
      pdVar1[lVar13 * 4] = dVar14;
      mul((hkMatrix3d *)local_160,(hkMatrix3d *)local_100);
      setMul((hkMatrix3d *)local_160,(hkMatrix3d *)local_a0,(hkMatrix3d *)local_160);
      mul((hkMatrix3d *)param_1,(hkMatrix3d *)local_100);
      local_164 = local_164 + 1;
    } while (local_164 != param_3);
  }
  *(double *)(param_2 + 0x10) = local_160[10];
  *(double *)(param_2 + 0x18) = local_160[10];
  *(double *)param_2 = local_160[0];
  *(double *)(param_2 + 8) = local_160[5];
  return;
}

