// hkMatrix3f::isApproximatelyEqual(hkMatrix3f const&, float) const  macOS 0x100800430

bool FUN_100800430(float param_1,float *param_2,float *param_3)

{
  if ((byte)((ABS(param_2[2] - param_3[2]) <= param_1) << 2 |
            (ABS(param_2[1] - param_3[1]) <= param_1) * '\x02' | ABS(*param_2 - *param_3) <= param_1
            ) != 7) {
    return false;
  }
  if ((byte)((ABS(param_2[6] - param_3[6]) <= param_1) << 2 |
            (ABS(param_2[5] - param_3[5]) <= param_1) * '\x02' |
            ABS(param_2[4] - param_3[4]) <= param_1) == 7) {
    return (byte)((ABS(param_2[10] - param_3[10]) <= param_1) << 2 |
                 (ABS(param_2[9] - param_3[9]) <= param_1) * '\x02' |
                 ABS(param_2[8] - param_3[8]) <= param_1) == 7;
  }
  return false;
}

