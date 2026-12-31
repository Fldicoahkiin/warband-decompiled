// hkMemoryRouter::alignedFree(hkMemoryAllocator&, void*)  Linux 0x10f9500

/* hkMemoryRouter::alignedFree(hkMemoryAllocator&, void*) */

void hkMemoryRouter::alignedFree(hkMemoryAllocator *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  *(undefined8 *)((long)param_2 + -0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x010f9521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x18))
            (param_1,(long)param_2 - (long)*(int *)((long)param_2 + -4),
             *(int *)((long)param_2 + -8) + 0x10);
  return;
}

