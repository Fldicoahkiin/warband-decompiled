// hkIstream::read(void*, int)  Linux 0x1382410

/* hkIstream::read(void*, int) */

void hkIstream::read(void *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0138241b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)param_1 + 0x10) + 0x30))();
  return;
}

