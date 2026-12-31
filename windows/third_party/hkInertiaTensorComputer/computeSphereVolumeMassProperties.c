// hkInertiaTensorComputer::computeSphereVolumeMassProperties(float, float, hkMassProperties&)  Windows 0x7369e0

undefined4 FUN_007369e0(float param_1,float param_2,float *param_3)

{
  float fVar1;
  
  if ((NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) &&
     (NAN(param_1) || param_1 < 0.0 == (param_1 == 0.0))) {
    fVar1 = param_1 * param_2 * param_1 * 0.4;
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[0xc] = 0.0;
    param_3[0xd] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    param_3[8] = 1.0;
    param_3[0xd] = 1.0;
    param_3[0x12] = 1.0;
    param_3[8] = fVar1;
    param_3[0xd] = fVar1;
    param_3[0x12] = fVar1;
    param_3[7] = 0.0;
    param_3[6] = 0.0;
    param_3[5] = 0.0;
    param_3[4] = 0.0;
    *param_3 = param_1 * 4.1887903 * param_1 * param_1;
    param_3[1] = param_2;
    return 0;
  }
  return 1;
}

