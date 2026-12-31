// hkpVehicleDefaultAerodynamics::calcAerodynamicLift(float) const  Linux 0x1336160

/* hkpVehicleDefaultAerodynamics::calcAerodynamicLift(float) const */

float __thiscall
hkpVehicleDefaultAerodynamics::calcAerodynamicLift
          (hkpVehicleDefaultAerodynamics *this,float param_1)

{
  return *(float *)(this + 0xc) * *(float *)(this + 0x18) * 0.5 * *(float *)(this + 0x10) * param_1
         * param_1;
}

