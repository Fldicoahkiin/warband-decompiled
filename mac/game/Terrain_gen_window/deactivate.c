// Terrain_gen_window::deactivate()  macOS 0x10096f452

void FUN_10096f452(long param_1)

{
  void *pvVar1;
  
  FUN_100a20e36(&DAT_10383a160);
  pvVar1 = *(void **)(param_1 + 0x2e8);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  FUN_10090817c(pvVar1);
  operator_delete(pvVar1);
  return;
}

