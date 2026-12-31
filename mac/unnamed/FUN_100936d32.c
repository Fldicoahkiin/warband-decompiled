// FUN_100936d32  macOS 0x100936d32

void FUN_100936d32(long param_1,long *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*(undefined8 *)((long)param_2 + 0x1ac) + (float)*(undefined8 *)(param_1 + 0x1a4);
  fVar2 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x1ac) >> 0x20) +
          (float)((ulong)*(undefined8 *)(param_1 + 0x1a4) >> 0x20);
  *(ulong *)((long)param_2 + 0x1a4) = CONCAT44(fVar2,fVar1);
  if (*(long **)(param_1 + 0x830) == param_2) {
    *(float *)((long)param_2 + 0x1a4) = fVar1 - *(float *)(param_1 + 0x838);
    *(float *)(param_2 + 0x35) = fVar2 - *(float *)(param_1 + 0x83c);
  }
                    /* WARNING: Could not recover jumptable at 0x000100936d8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0xe8))(param_2);
  return;
}

