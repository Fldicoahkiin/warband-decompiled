// FUN_01256790  Linux 0x1256790

void FUN_01256790(undefined8 *param_1)

{
  undefined8 *in_FS_OFFSET;
  
  if (-1 < (short)*(ushort *)((long)param_1 + 0x1a)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1[2],
               (*(ushort *)((long)param_1 + 0x1a) & 0x3fff) * 8);
  }
  if ((short)*(ushort *)((long)param_1 + 10) < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0125682c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*param_1,
             (*(ushort *)((long)param_1 + 10) & 0x3fff) * 8);
  return;
}

