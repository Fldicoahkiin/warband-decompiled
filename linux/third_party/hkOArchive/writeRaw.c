// hkOArchive::writeRaw(void const*, int)  Linux 0x10faf90

/* hkOArchive::writeRaw(void const*, int) */

void hkOArchive::writeRaw(void *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x010faf9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)param_1 + 0x10) + 0x30))();
  return;
}

