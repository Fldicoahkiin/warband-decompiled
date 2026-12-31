// hkpVehicleSteeringAckerman::calcSteering(float, hkpVehicleInstance const*, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleSteering::SteeringAnglesOutput&)  Linux 0x1340510

/* hkpVehicleSteeringAckerman::calcSteering(float, hkpVehicleInstance const*,
   hkpVehicleDriverInput::FilteredDriverInputOutput const&,
   hkpVehicleSteering::SteeringAnglesOutput&) */

void __thiscall
hkpVehicleSteeringAckerman::calcSteering
          (hkpVehicleSteeringAckerman *this,float param_1,hkpVehicleInstance *param_2,
          FilteredDriverInputOutput *param_3,SteeringAnglesOutput *param_4)

{
  calcMainSteeringAngle
            (param_1,(hkpVehicleInstance *)this,(FilteredDriverInputOutput *)param_2,
             (SteeringAnglesOutput *)param_3);
  calcAckermanOuterAngles(this,param_2,param_4);
  return;
}

