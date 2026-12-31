// hkOArchive::isOk() const  macOS 0x10080a3f0

undefined1 FUN_10080a3f0(long param_1)

{
  undefined1 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010080a3f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  return uVar1;
}

