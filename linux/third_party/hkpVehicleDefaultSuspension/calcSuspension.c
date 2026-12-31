// hkpVehicleDefaultSuspension::calcSuspension(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, float*)  Linux 0x1338da0

/* hkpVehicleDefaultSuspension::calcSuspension(float, hkpVehicleInstance const*,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, float*) */

void __thiscall
hkpVehicleDefaultSuspension::calcSuspension
          (hkpVehicleDefaultSuspension *this,float param_1,hkpVehicleInstance *param_2,
          CollisionDetectionWheelOutput *param_3,float *param_4)

{
  long lVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = (float)hkpMotion::getMass((hkpMotion *)(*(long *)(param_2 + 0x30) + 0x150));
  if ('\0' < *(char *)(*(long *)(param_2 + 0x38) + 0x20)) {
    lVar1 = 0;
    iVar2 = 0;
    do {
      if (*(long *)(param_3 + 0x28) == 0) {
        *param_4 = 0.0;
      }
      else {
        pfVar3 = (float *)(*(long *)(this + 0x20) + lVar1);
        if (0.0 <= *(float *)(param_3 + 0x54)) {
          fVar5 = pfVar3[2];
        }
        else {
          fVar5 = pfVar3[1];
        }
        *param_4 = (*(float *)(param_3 + 0x58) * *pfVar3 *
                    (*(float *)(*(long *)(this + 0x10) + 0x20 + lVar1 * 4) -
                    *(float *)(param_3 + 0x50)) - *(float *)(param_3 + 0x54) * fVar5) * fVar4;
      }
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 0x60;
      param_4 = param_4 + 1;
      lVar1 = lVar1 + 0xc;
    } while (iVar2 < *(char *)(*(long *)(param_2 + 0x38) + 0x20));
  }
  return;
}

