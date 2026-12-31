// Character_window::deactivate()  macOS 0x100995c20

void FUN_100995c20(long param_1)

{
  void *pvVar1;
  
  FUN_100a20e36(&DAT_10383a160);
  pvVar1 = *(void **)(param_1 + 0x608);
  if (pvVar1 != (void *)0x0) {
    FUN_10090817c(pvVar1);
    operator_delete(pvVar1);
    *(undefined8 *)(param_1 + 0x608) = 0;
  }
  return;
}

