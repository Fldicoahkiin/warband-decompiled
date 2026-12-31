// hkpMoppDefaultAssembler::getSplitCode(hkVector4f const&)  Windows 0x72ae70

undefined4 FUN_0072ae70(float *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 <= 0.1) {
    if (param_1[1] <= 0.1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
      if (0.1 < param_1[2]) {
        return 3;
      }
      if (param_1[2] < -0.1) {
        return 4;
      }
    }
  }
  else {
    uVar1 = 0;
    if (param_1[2] <= 0.1) {
      if (-0.1 <= param_1[2]) {
        if (0.1 < param_1[1]) {
          return 7;
        }
        if (param_1[1] < -0.1) {
          return 8;
        }
      }
      else {
        uVar1 = 6;
        if (0.1 < param_1[1]) {
          return 10;
        }
        if (param_1[1] < -0.1) {
          return 0xc;
        }
      }
    }
    else {
      uVar1 = 5;
      if (0.1 < param_1[1]) {
        return 9;
      }
      if (param_1[1] < -0.1) {
        return 0xb;
      }
    }
  }
  return uVar1;
}

