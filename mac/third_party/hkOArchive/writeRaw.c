// hkOArchive::writeRaw(void const*, int)  macOS 0x10080a3e0

void FUN_10080a3e0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010080a3eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
  return;
}

