// FUN_012e9800  Linux 0x12e9800

void FUN_012e9800(undefined8 *param_1)

{
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR___cxa_pure_virtual_019c0030;
                    /* WARNING: Could not recover jumptable at 0x012e9839. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,0x40);
  return;
}

