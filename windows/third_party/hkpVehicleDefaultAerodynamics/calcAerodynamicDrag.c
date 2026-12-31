// hkpVehicleDefaultAerodynamics::calcAerodynamicDrag(float) const  Windows 0x755480

float10 __thiscall FUN_00755480(int param_1,float param_2)

{
  return (float10)(param_2 *
                  param_2 * *(float *)(param_1 + 8) * 0.5 * *(float *)(param_1 + 0x14) *
                            *(float *)(param_1 + 0xc));
}

