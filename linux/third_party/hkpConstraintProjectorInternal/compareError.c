// hkpConstraintProjectorInternal::compareError(hkpConstraintProjectorInternal::ConstraintData const&, hkpConstraintProjectorInternal::ConstraintData const&)  Linux 0x12b7590

/* hkpConstraintProjectorInternal::compareError(hkpConstraintProjectorInternal::ConstraintData
   const&, hkpConstraintProjectorInternal::ConstraintData const&) */

bool hkpConstraintProjectorInternal::compareError(ConstraintData *param_1,ConstraintData *param_2)

{
  return *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8) +
         *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xd4) +
         *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xd0) +
         *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xe8) +
         *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xe4) +
         *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xe0) <
         *(float *)(param_2 + 0xd8) * *(float *)(param_2 + 0xd8) +
         *(float *)(param_2 + 0xd4) * *(float *)(param_2 + 0xd4) +
         *(float *)(param_2 + 0xd0) * *(float *)(param_2 + 0xd0) +
         *(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
         *(float *)(param_2 + 0xe4) * *(float *)(param_2 + 0xe4) +
         *(float *)(param_2 + 0xe0) * *(float *)(param_2 + 0xe0);
}

