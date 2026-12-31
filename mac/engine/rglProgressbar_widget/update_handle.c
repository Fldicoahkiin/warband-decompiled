// rglProgressbar_widget::update_handle()  macOS 0x1009ba9ca

void FUN_1009ba9ca(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_20;
  undefined8 local_18;
  
  if (*(long **)(param_1 + 0x1e8) != (long *)0x0) {
    if (*(char *)(param_1 + 0x328) == '\0') {
      return;
    }
    (**(code **)(**(long **)(param_1 + 0x1e8) + 8))();
  }
  if (*(long *)(param_1 + 800) != 0) {
    uVar2 = FUN_1008d7db0();
    *(undefined8 *)(param_1 + 0x1e8) = uVar2;
    local_18 = *(undefined8 *)(param_1 + 0x334);
    local_20 = *(undefined8 *)(param_1 + 0x32c);
    *(float *)((long)&local_20 + (ulong)*(uint *)(param_1 + 0x314) * 4) =
         *(float *)((long)&local_20 + (ulong)*(uint *)(param_1 + 0x314) * 4) *
         *(float *)(param_1 + 0x304);
    FUN_100901314(uVar2,&local_20,1);
    lVar1 = *(long *)(param_1 + 0x1e8);
    if (*(int *)(lVar1 + 0x2c4) != 1) {
      *(undefined4 *)(lVar1 + 0x2c4) = 1;
      *(undefined1 *)(lVar1 + 0x3c9) = 0;
    }
    *(undefined1 *)(param_1 + 0x328) = 0;
  }
  return;
}

