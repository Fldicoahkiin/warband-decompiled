// hkpVehiclePerWheelSimulation::postSimulationCallback(hkpWorld*)  Linux 0x133ede0

/* hkpVehiclePerWheelSimulation::postSimulationCallback(hkpWorld*) */

void __thiscall
hkpVehiclePerWheelSimulation::postSimulationCallback
          (hkpVehiclePerWheelSimulation *this,hkpWorld *param_1)

{
  hkpWheelFrictionConstraintData *this_00;
  float fVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_80;
  int local_74;
  long local_70;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  lVar4 = *(long *)(this + 0x18);
  fVar1 = *(float *)(param_1 + 0x2a8);
  lVar2 = *(long *)(lVar4 + 0x30);
  if (*(int *)(this + 0x48) < 1) {
    return;
  }
  lVar7 = 0;
  local_74 = 0;
  local_70 = 0;
  local_80 = 0;
  do {
    lVar5 = *(long *)(lVar4 + 0x98) + lVar7;
    fVar8 = *(float *)(lVar5 + 200);
    pfVar6 = (float *)(local_80 + *(long *)(this + 0x40));
    lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 0x90);
    if (3141.5928 < fVar8) {
      *(float *)(lVar5 + 200) = fVar8 - 3141.5928;
LAB_0133ee62:
      if (*(long *)(pfVar6 + 0x48) == 0) goto LAB_0133f14f;
LAB_0133ee70:
      pfVar3 = (float *)(lVar4 + local_70);
      this_00 = (hkpWheelFrictionConstraintData *)(pfVar6 + 0xc);
      fStack_4c = (float)hkpWheelFrictionConstraintData::getForwardSlipImpulse(this_00);
      local_58 = fStack_4c * pfVar6[0x4c];
      fStack_54 = fStack_4c * pfVar6[0x4d];
      fStack_50 = fStack_4c * pfVar6[0x4e];
      fStack_4c = fStack_4c * pfVar6[0x4f];
      fVar8 = (float)hkpWheelFrictionConstraintData::getSideSlipImpulse(this_00);
      local_58 = fVar8 * pfVar6[0x50] + local_58;
      fStack_54 = fVar8 * pfVar6[0x51] + fStack_54;
      fStack_50 = fVar8 * pfVar6[0x52] + fStack_50;
      fStack_4c = fVar8 * pfVar6[0x53] + fStack_4c;
      computeAngularChassisAcceleration
                (this,(hkVector4f *)&local_58,(hkVector4f *)(pfVar6 + 0x54),(hkVector4f *)&local_48)
      ;
      fVar8 = *(float *)(lVar2 + 0x22c);
      fVar10 = (pfVar6[0x56] * fStack_44 - fStack_40 * pfVar6[0x55]) + fVar8 * local_58;
      fVar11 = (pfVar6[0x54] * fStack_40 - local_48 * pfVar6[0x56]) + fVar8 * fStack_54;
      fVar8 = (pfVar6[0x55] * local_48 - fStack_44 * pfVar6[0x54]) + fVar8 * fStack_50;
      if (*(char *)(pfVar6 + 9) == '\0') {
        *pfVar6 = *pfVar6 - fVar1 * *(float *)(this + 0x28) *
                            ((pfVar6[0x4e] * fVar8 + pfVar6[0x4d] * fVar11 + pfVar6[0x4c] * fVar10)
                            / *pfVar3);
      }
      fVar9 = (float)hkpWheelFrictionConstraintData::getSideFrictionImpulse(this_00);
      *(float *)(lVar5 + 0xd0) = fVar9 * (1.0 / fVar1);
      *(float *)(lVar5 + 0xd8) =
           pfVar6[0x52] * fVar8 + pfVar6[0x51] * fVar11 + pfVar6[0x50] * fVar10;
      fVar9 = (float)hkpMotion::getMass((hkpMotion *)(lVar2 + 0x150));
      *(float *)(lVar5 + 0xcc) =
           (fVar8 * fVar8 + fVar11 * fVar11 + fVar10 * fVar10) * fVar9 * 0.0005;
      hkpWheelFrictionConstraintData::resetSolverData(this_00);
      fVar8 = (((*(float *)(lVar2 + 0x244) * pfVar6[0x54] - pfVar6[0x55] * *(float *)(lVar2 + 0x240)
                ) + *(float *)(lVar2 + 0x238)) * pfVar6[0x4e] +
              ((*(float *)(lVar2 + 0x240) * pfVar6[0x56] - pfVar6[0x54] * *(float *)(lVar2 + 0x248))
              + *(float *)(lVar2 + 0x234)) * pfVar6[0x4d] +
              ((*(float *)(lVar2 + 0x248) * pfVar6[0x55] - pfVar6[0x56] * *(float *)(lVar2 + 0x244))
              + *(float *)(lVar2 + 0x230)) * pfVar6[0x4c]) / *pfVar3;
      *(float *)(lVar5 + 0xc4) = fVar8;
      *(float *)(lVar5 + 0xd4) = (*pfVar6 - fVar8) * *pfVar3;
    }
    else {
      if (-3141.5928 <= fVar8) goto LAB_0133ee62;
      *(float *)(lVar5 + 200) = fVar8 + 3141.5928;
      if (*(long *)(pfVar6 + 0x48) != 0) goto LAB_0133ee70;
LAB_0133f14f:
      *(undefined4 *)(lVar5 + 0xcc) = 0;
      *(undefined4 *)(lVar5 + 0xd0) = 0;
      *(undefined4 *)(lVar5 + 0xd4) = 0;
      *(undefined4 *)(lVar5 + 0xd8) = 0;
      *(undefined4 *)(lVar5 + 0xc4) = *(undefined4 *)(lVar5 + 0xc0);
    }
    lVar7 = lVar7 + 0xe0;
    local_74 = local_74 + 1;
    *(float *)(lVar5 + 0xc0) = *pfVar6;
    local_80 = local_80 + 0x160;
    local_70 = local_70 + 0x28;
    *(float *)(lVar5 + 200) = fVar1 * *pfVar6 + *(float *)(lVar5 + 200);
    if (*(int *)(this + 0x48) <= local_74) {
      return;
    }
    lVar4 = *(long *)(this + 0x18);
  } while( true );
}

