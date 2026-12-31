// hkpWeldingUtility::calcEdgeAngleBitcode(float)  Windows 0x6811b0

int FUN_006811b0(float param_1)

{
  float fVar1;
  int local_4;
  
  local_4 = 0;
  while ((fVar1 = (float)local_4 * 0.20943952 - 3.1415927, fVar1 <= param_1 &&
         (1e-05 <= ABS(param_1 - fVar1)))) {
    local_4 = local_4 + 1;
    if (0x1e < local_4) {
      return local_4;
    }
  }
  if (0.0 < param_1) {
    if (ABS(param_1 - fVar1) < 1e-05) {
      return local_4;
    }
    return local_4 + -1;
  }
  return local_4;
}

