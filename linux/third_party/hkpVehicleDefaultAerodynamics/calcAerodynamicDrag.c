// hkpVehicleDefaultAerodynamics::calcAerodynamicDrag(float) const  Linux 0x1336190

/* hkpVehicleDefaultAerodynamics::calcAerodynamicDrag(float) const */

float __thiscall
hkpVehicleDefaultAerodynamics::calcAerodynamicDrag
          (hkpVehicleDefaultAerodynamics *this,float param_1)

{
  return *(float *)(this + 0xc) * *(float *)(this + 0x14) * -0.5 * *(float *)(this + 0x10) * param_1
         * ABS(param_1);
}

