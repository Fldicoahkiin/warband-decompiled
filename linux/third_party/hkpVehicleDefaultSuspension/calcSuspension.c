// hkpVehicleDefaultSuspension::calcSuspension(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, float*)  Linux 0x1338da0

/* hkpVehicleDefaultSuspension::calcSuspension(float, hkpVehicleInstance const*,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, float*) */

void hkpVehicleDefaultSuspension::calcSuspension
               (float param_1,hkpVehicleInstance *param_2,CollisionDetectionWheelOutput *param_3,
               float *param_4)

{
  long lVar1;
  float *in_RCX;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = (float)hkpMotion::getMass((hkpMotion *)(*(long *)(param_3 + 0x30) + 0x150));
  if ('\0' < *(char *)(*(long *)(param_3 + 0x38) + 0x20)) {
    lVar1 = 0;
    iVar2 = 0;
    do {
      if (*(long *)(param_4 + 10) == 0) {
        *in_RCX = 0.0;
      }
      else {
        pfVar3 = (float *)(*(long *)(param_2 + 0x20) + lVar1);
        if (0.0 <= param_4[0x15]) {
          fVar5 = pfVar3[2];
        }
        else {
          fVar5 = pfVar3[1];
        }
        *in_RCX = (param_4[0x16] * *pfVar3 *
                   (*(float *)(*(long *)(param_2 + 0x10) + 0x20 + lVar1 * 4) - param_4[0x14]) -
                  param_4[0x15] * fVar5) * fVar4;
      }
      iVar2 = iVar2 + 1;
      param_4 = param_4 + 0x18;
      in_RCX = in_RCX + 1;
      lVar1 = lVar1 + 0xc;
    } while (iVar2 < *(char *)(*(long *)(param_3 + 0x38) + 0x20));
  }
  return;
}

