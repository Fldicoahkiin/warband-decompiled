// hkFixedSizeAllocator::bufFree(void*, int)  Linux 0x1122870

/* hkFixedSizeAllocator::bufFree(void*, int) */

void hkFixedSizeAllocator::bufFree(void *param_1,int param_2)

{
  undefined4 in_register_00000034;
  
  *(long *)((long)param_1 + 0x70) = *(long *)((long)param_1 + 0x70) + 1;
  *(undefined8 *)CONCAT44(in_register_00000034,param_2) = *(undefined8 *)((long)param_1 + 8);
  *(ulong *)((long)param_1 + 8) = CONCAT44(in_register_00000034,param_2);
  return;
}

