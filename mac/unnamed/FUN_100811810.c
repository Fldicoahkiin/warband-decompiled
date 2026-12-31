// FUN_100811810  macOS 0x100811810

void FUN_100811810(long param_1)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* WARNING: Could not recover jumptable at 0x000100811823. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x50))();
  return;
}

