// hkpConstraintProjectorInternal::compareMass(hkpConstraintProjectorInternal::ConstraintData const&, hkpConstraintProjectorInternal::ConstraintData const&)  Linux 0x12b7560

/* hkpConstraintProjectorInternal::compareMass(hkpConstraintProjectorInternal::ConstraintData
   const&, hkpConstraintProjectorInternal::ConstraintData const&) */

undefined8
hkpConstraintProjectorInternal::compareMass(ConstraintData *param_1,ConstraintData *param_2)

{
  return CONCAT71((int7)((ulong)*(long *)(param_2 + 0x10) >> 8),
                  *(float *)(*(long *)(param_1 + 0x18) + 0x70) +
                  *(float *)(*(long *)(param_1 + 0x10) + 0x70) <
                  *(float *)(*(long *)(param_2 + 0x18) + 0x70) +
                  *(float *)(*(long *)(param_2 + 0x10) + 0x70));
}

