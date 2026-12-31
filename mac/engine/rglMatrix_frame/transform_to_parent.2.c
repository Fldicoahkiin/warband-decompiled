// rglMatrix_frame::transform_to_parent(rglVec3 const&) const  macOS 0x1008e15d6

undefined8 FUN_1008e15d6(undefined8 *param_1,float *param_2)

{
  return CONCAT44((float)((ulong)param_1[6] >> 0x20) +
                  param_2[2] * (float)((ulong)param_1[4] >> 0x20) +
                  param_2[1] * (float)((ulong)param_1[2] >> 0x20) +
                  *param_2 * (float)((ulong)*param_1 >> 0x20),
                  (float)param_1[6] +
                  param_2[2] * (float)param_1[4] +
                  param_2[1] * (float)param_1[2] + *param_2 * (float)*param_1);
}

