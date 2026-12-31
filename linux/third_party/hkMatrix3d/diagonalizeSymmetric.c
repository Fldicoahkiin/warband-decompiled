// hkMatrix3d::diagonalizeSymmetric(hkRotationd&, hkVector4d&, int, double) const  Linux 0x1393ec0

/* hkMatrix3d::diagonalizeSymmetric(hkRotationd&, hkVector4d&, int, double) const */

bool __thiscall
hkMatrix3d::diagonalizeSymmetric
          (hkMatrix3d *this,hkRotationd *param_1,hkVector4d *param_2,int param_3,double param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int local_168;
  int local_164;
  double local_160 [4];
  double local_140;
  double dStack_138;
  undefined8 local_130;
  undefined8 local_128;
  double local_120;
  double dStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  double local_100;
  double local_f8 [11];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  double local_78 [9];
  
  local_160[0] = *(double *)this;
  local_160[1] = *(double *)(this + 8);
  local_160[2] = *(double *)(this + 0x10);
  local_160[3] = *(double *)(this + 0x18);
  local_140 = *(double *)(this + 0x20);
  dStack_138 = *(double *)(this + 0x28);
  local_130 = *(undefined8 *)(this + 0x30);
  local_128 = *(undefined8 *)(this + 0x38);
  local_120 = *(double *)(this + 0x40);
  dStack_118 = *(double *)(this + 0x48);
  local_110 = *(undefined8 *)(this + 0x50);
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
  dVar8 = (*(double *)(this + 0x10) * *(double *)(this + 0x10) +
           *(double *)this * *(double *)this + *(double *)(this + 8) * *(double *)(this + 8) +
           *(double *)(this + 0x30) * *(double *)(this + 0x30) +
           *(double *)(this + 0x20) * *(double *)(this + 0x20) +
           *(double *)(this + 0x28) * *(double *)(this + 0x28) +
          *(double *)(this + 0x50) * *(double *)(this + 0x50) +
          *(double *)(this + 0x40) * *(double *)(this + 0x40) +
          *(double *)(this + 0x48) * *(double *)(this + 0x48)) * param_4 * param_4;
  local_168 = 0;
  do {
    dVar9 = (local_140 * local_140 + local_120 * local_120 + dStack_118 * dStack_118) *
            (double)0x4000000000000000;
    if ((dVar9 <= dVar8) || (param_3 <= local_168)) {
      *(undefined8 *)(param_2 + 0x10) = local_110;
      *(undefined8 *)(param_2 + 0x18) = local_110;
      *(double *)param_2 = local_160[0];
      *(double *)(param_2 + 8) = dStack_138;
      return dVar8 < dVar9;
    }
    local_164 = 2;
    dVar9 = ABS(local_120);
    if (ABS(local_120) <= ABS(local_140)) {
      local_164 = 1;
      dVar9 = ABS(local_140);
    }
    if (ABS(dStack_118) <= dVar9) {
      pdVar6 = local_160;
      lVar2 = (long)local_164 * 0x20;
      pdVar7 = pdVar6 + (long)local_164 * 4;
      dVar9 = *pdVar7;
      if (dVar9 == 0.0) {
        puVar3 = &local_a0;
        lVar4 = 0;
        pdVar5 = &local_100;
        goto LAB_013944f8;
      }
      if (local_164 != 1) {
        puVar3 = &local_a0;
        lVar4 = 0;
        pdVar5 = &local_100;
        goto LAB_0139426e;
      }
      puVar3 = &local_a0;
      pdVar7 = &dStack_138;
      pdVar5 = &local_100;
      lVar4 = 0;
LAB_0139427a:
      dVar10 = (*pdVar7 - pdVar6[lVar4]) / (dVar9 + dVar9);
      dVar9 = SQRT(dVar10 * dVar10 + 1.0);
      if (dVar10 < 0.0) {
        dVar9 = dVar10 - dVar9;
      }
      else {
        dVar9 = dVar9 + dVar10;
      }
      dVar9 = 1.0 / dVar9;
      dVar10 = (double)0x3ff0000000000000 / SQRT(dVar9 * dVar9 + 1.0);
      dVar9 = dVar9 * dVar10;
      dVar11 = -dVar9;
    }
    else {
      puVar3 = &local_80;
      pdVar5 = local_f8 + 3;
      if (dStack_118 != 0.0) {
        lVar2 = 0x40;
        lVar4 = 1;
        pdVar6 = &local_140;
        pdVar7 = &local_120;
        dVar9 = dStack_118;
LAB_0139426e:
        pdVar7 = pdVar7 + 2;
        local_164 = 2;
        goto LAB_0139427a;
      }
      lVar2 = 0x40;
      lVar4 = 1;
      local_164 = 2;
LAB_013944f8:
      dVar9 = 0.0;
      dVar11 = -0.0;
      dVar10 = 1.0;
    }
    local_100 = (double)0x3ff0000000000000;
    local_f8[1] = (double)0;
    local_f8[2] = (double)0;
    local_f8[3] = (double)0;
    local_f8[0] = (double)0;
    local_f8[9] = (double)0x3ff0000000000000;
    local_f8[4] = (double)0x3ff0000000000000;
    local_f8[5] = (double)0;
    local_f8[6] = (double)0;
    local_f8[7] = (double)0;
    local_f8[8] = (double)0;
    local_f8[10] = (double)0;
    pdVar5[lVar4] = dVar10;
    *(double *)((hkMatrix3d *)&local_100 + lVar4 * 8 + lVar2) = dVar9;
    if (local_164 == 1) {
      pdVar5[1] = dVar11;
      local_90 = 0;
      local_88 = 0;
      local_80 = 0;
      local_a0 = 0x3ff0000000000000;
      local_78[5] = (double)0x3ff0000000000000;
      local_78[6] = (double)0;
      *(double *)((long)local_f8 + lVar2) = dVar10;
      local_98 = 0;
      local_78[0] = (double)0x3ff0000000000000;
      local_78[1] = (double)0;
      local_78[2] = (double)0;
      local_78[3] = (double)0;
      local_78[4] = (double)0;
      puVar3[lVar4] = dVar10;
      *(double *)((hkMatrix3d *)&local_a0 + lVar4 * 8 + lVar2) = dVar11;
      puVar1 = &local_98;
      puVar3[1] = dVar9;
    }
    else {
      pdVar5[2] = dVar11;
      local_90 = 0;
      local_88 = 0;
      local_80 = 0;
      local_a0 = 0x3ff0000000000000;
      local_78[5] = (double)0x3ff0000000000000;
      local_78[6] = (double)0;
      *(double *)((long)local_f8 + lVar2 + 8) = dVar10;
      local_98 = 0;
      local_78[0] = (double)0x3ff0000000000000;
      local_78[1] = (double)0;
      local_78[2] = (double)0;
      local_78[3] = (double)0;
      local_78[4] = (double)0;
      puVar3[lVar4] = dVar10;
      *(double *)((hkMatrix3d *)&local_a0 + lVar4 * 8 + lVar2) = dVar11;
      puVar1 = &local_90;
      puVar3[2] = dVar9;
    }
    *(double *)((long)puVar1 + lVar2) = dVar10;
    mul((hkMatrix3d *)local_160,(hkMatrix3d *)&local_100);
    setMul((hkMatrix3d *)local_160,(hkMatrix3d *)&local_a0,(hkMatrix3d *)local_160);
    mul((hkMatrix3d *)param_1,(hkMatrix3d *)&local_100);
    local_168 = local_168 + 1;
  } while( true );
}

