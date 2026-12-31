// hkpVehicleDefaultSimulation::init(hkpVehicleInstance*)  Linux 0x1336e80

/* hkpVehicleDefaultSimulation::init(hkpVehicleInstance*) */

void __thiscall
hkpVehicleDefaultSimulation::init(hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1)

{
  float fVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long lVar12;
  long *plVar13;
  float *pfVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined8 *in_FS_OFFSET;
  bool bVar18;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  hkMatrix3f local_78 [48];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_34;
  
  lVar3 = *(long *)(param_1 + 0x30);
  lVar4 = *(long *)(param_1 + 0x38);
  local_b8 = *(undefined8 *)(lVar3 + 0x1f0);
  uStack_b0 = *(undefined8 *)(lVar3 + 0x1f8);
  fStack_fc = *(float *)(lVar4 + 0xb0);
  fStack_ec = *(float *)(lVar4 + 0xb4);
  fStack_dc = *(float *)(lVar4 + 0xb8);
  local_108 = fStack_fc * *(float *)(lVar3 + 0x170);
  fStack_104 = fStack_fc * *(float *)(lVar3 + 0x174);
  fStack_100 = fStack_fc * *(float *)(lVar3 + 0x178);
  fStack_fc = fStack_fc * *(float *)(lVar3 + 0x17c);
  local_f8 = fStack_ec * *(float *)(lVar3 + 0x180);
  fStack_f4 = fStack_ec * *(float *)(lVar3 + 0x184);
  fStack_f0 = fStack_ec * *(float *)(lVar3 + 0x188);
  fStack_ec = fStack_ec * *(float *)(lVar3 + 0x18c);
  local_e8 = fStack_dc * *(float *)(lVar3 + 400);
  fStack_e4 = fStack_dc * *(float *)(lVar3 + 0x194);
  fStack_e0 = fStack_dc * *(float *)(lVar3 + 0x198);
  fStack_dc = fStack_dc * *(float *)(lVar3 + 0x19c);
  hkMatrix3f::setMulInverse(local_78,(hkMatrix3f *)&local_108,(hkRotationf *)(lVar3 + 0x170));
  local_48 = *(undefined4 *)(lVar3 + 0x22c);
  local_88 = *(uint *)(lVar4 + 0x30) & 0x7fffffff;
  uStack_84 = *(uint *)(lVar4 + 0x34) & 0x7fffffff;
  uStack_80 = *(uint *)(lVar4 + 0x38) & 0x7fffffff;
  uStack_7c = *(uint *)(lVar4 + 0x3c) & 0x7fffffff;
  local_98 = *(uint *)(lVar4 + 0x40) & 0x7fffffff;
  uStack_94 = *(uint *)(lVar4 + 0x44) & 0x7fffffff;
  uStack_90 = *(uint *)(lVar4 + 0x48) & 0x7fffffff;
  uStack_8c = *(uint *)(lVar4 + 0x4c) & 0x7fffffff;
  local_a8 = *(uint *)(lVar4 + 0x50) & 0x7fffffff;
  uStack_a4 = *(uint *)(lVar4 + 0x54) & 0x7fffffff;
  uStack_a0 = *(uint *)(lVar4 + 0x58) & 0x7fffffff;
  uStack_9c = *(uint *)(lVar4 + 0x5c) & 0x7fffffff;
  local_44 = 0;
  local_34 = *(undefined4 *)(lVar4 + 0x80);
  local_40 = 0;
  if ('\0' < *(char *)(lVar4 + 0x20)) {
    lVar3 = *(long *)(param_1 + 0x68);
    lVar16 = 0;
    lVar12 = 0;
    iVar15 = 0;
    do {
      iVar15 = iVar15 + 1;
      pfVar14 = (float *)(*(long *)(lVar4 + 0x90) + lVar12);
      lVar17 = (long)*(char *)(pfVar14 + 9);
      local_d8[lVar17 + 0x27] = *pfVar14;
      pfVar14 = (float *)(*(long *)(lVar3 + 0x10) + lVar16);
      lVar16 = lVar16 + 0x30;
      fVar1 = pfVar14[8];
      fVar6 = pfVar14[5];
      fVar7 = pfVar14[6];
      fVar8 = pfVar14[7];
      fVar9 = pfVar14[1];
      fVar10 = pfVar14[2];
      fVar11 = pfVar14[3];
      local_d8[lVar17 * 4] = fVar1 * pfVar14[4] + *pfVar14;
      local_d8[lVar17 * 4 + 1] = fVar1 * fVar6 + fVar9;
      local_d8[lVar17 * 4 + 2] = fVar1 * fVar7 + fVar10;
      local_d8[lVar17 * 4 + 3] = fVar1 * fVar8 + fVar11;
      pfVar14 = (float *)(*(long *)(lVar4 + 0x90) + lVar12);
      lVar12 = lVar12 + 0x28;
      local_d8[lVar17 + 0x25] = pfVar14[1] * *pfVar14 + local_d8[lVar17 + 0x25];
    } while (iVar15 < *(char *)(lVar4 + 0x20));
  }
  plVar13 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xe0);
  *(undefined4 *)(plVar13 + 1) = 0xffff0001;
  *plVar13 = (long)&PTR__hkpVehicleFrictionDescription_019c7ff0;
  plVar5 = *(long **)(this + 0x58);
  if (((plVar5 != (long *)0x0) && (plVar13 != plVar5)) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar5 + 1);
      LOCK();
      bVar18 = uVar2 == *(uint *)(plVar5 + 1);
      if (bVar18) {
        *(uint *)(plVar5 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar18);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar5 + 0x20))();
    }
  }
  *(long **)(this + 0x58) = plVar13;
  hkVehicleFrictionDescriptionInitValues(local_d8);
  return;
}

