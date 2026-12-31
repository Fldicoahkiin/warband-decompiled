// hkpVehicleSteeringAckerman::calcMainSteeringAngle(float, hkpVehicleInstance const*, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleSteering::SteeringAnglesOutput&)  Linux 0x1340150

/* hkpVehicleSteeringAckerman::calcMainSteeringAngle(float, hkpVehicleInstance const*,
   hkpVehicleDriverInput::FilteredDriverInputOutput const&,
   hkpVehicleSteering::SteeringAnglesOutput&) */

void __thiscall
hkpVehicleSteeringAckerman::calcMainSteeringAngle
          (hkpVehicleSteeringAckerman *this,float param_1,hkpVehicleInstance *param_2,
          FilteredDriverInputOutput *param_3,SteeringAnglesOutput *param_4)

{
  float fVar1;
  long lVar2;
  float fVar3;
  undefined1 in_XMM3 [16];
  undefined1 auVar4 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  
  fVar3 = *(float *)(this + 0xc);
  fVar1 = *(float *)(param_3 + 8);
  *(float *)param_4 = fVar3 * fVar1;
  *(float *)(param_4 + 4) = fVar3 * fVar1;
  hkVector4f::setRotatedDir
            ((hkVector4f *)&local_28,(hkMatrix3f *)(*(long *)(param_2 + 0x30) + 0x170),
             (hkVector4f *)(*(long *)(param_2 + 0x38) + 0x40));
  lVar2 = *(long *)(param_2 + 0x30);
  local_28 = *(float *)(lVar2 + 0x230) * local_28;
  fStack_24 = *(float *)(lVar2 + 0x234) * fStack_24;
  fStack_20 = *(float *)(lVar2 + 0x238) * fStack_20;
  fVar3 = fStack_20 + fStack_24 + local_28;
  if (*(float *)(this + 0x10) < fVar3) {
    auVar4._4_4_ = fStack_20 + fStack_24 + local_28;
    auVar4._0_4_ = fVar3;
    auVar4._8_4_ = fStack_20 + fStack_24 + local_28;
    auVar4._12_4_ = fStack_20 + fStack_24 + local_28;
    auVar4 = rcpps(in_XMM3,auVar4);
    fVar3 = ((float)0x40000000 - fVar3 * auVar4._0_4_) * auVar4._0_4_ * *(float *)(this + 0x10);
    *(float *)param_4 = fVar3 * fVar3 * *(float *)param_4;
  }
  return;
}

