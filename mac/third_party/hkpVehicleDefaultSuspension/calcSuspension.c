// hkpVehicleDefaultSuspension::calcSuspension(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, float*)  macOS 0x1000306d0

void FUN_1000306d0(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  
  fVar6 = (float)FUN_1007b9270(*(long *)(param_2 + 0x30) + 0x150);
  if ('\0' < *(char *)(*(long *)(param_2 + 0x38) + 0x20)) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      if (*(long *)(param_3 + 0x28 + lVar4 * 8) == 0) {
        *(undefined4 *)(param_4 + lVar5 * 4) = 0;
      }
      else {
        lVar3 = *(long *)(param_1 + 0x20);
        fVar2 = *(float *)(param_3 + 0x54 + lVar4 * 8);
        lVar1 = lVar3 + 8;
        if (fVar2 < 0.0) {
          lVar1 = lVar3 + 4;
        }
        *(float *)(param_4 + lVar5 * 4) =
             ((*(float *)(*(long *)(param_1 + 0x10) + 0x20 + lVar4 * 4) -
              *(float *)(param_3 + 0x50 + lVar4 * 8)) * *(float *)(lVar3 + lVar4) *
              *(float *)(param_3 + 0x58 + lVar4 * 8) - fVar2 * *(float *)(lVar1 + lVar4)) * fVar6;
      }
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0xc;
    } while ((int)lVar5 < (int)*(char *)(*(long *)(param_2 + 0x38) + 0x20));
  }
  return;
}

