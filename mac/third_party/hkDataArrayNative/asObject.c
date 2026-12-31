// hkDataArrayNative::asObject(int) const  macOS 0x10085c290

undefined8 FUN_10085c290(long param_1,int param_2)

{
  undefined8 uVar1;
  undefined1 local_18 [16];
  
  local_18 = FUN_1007f5a10(*(undefined4 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                           *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18),
                           *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10),
                           (long)(param_2 * *(int *)(param_1 + 0x24)) + *(long *)(param_1 + 0x18));
  uVar1 = 0;
  if ((local_18._0_8_ != 0) && (local_18._8_8_ != 0)) {
    uVar1 = FUN_10085b7f0(local_18,*(undefined8 *)(param_1 + 0x10),0);
  }
  return uVar1;
}

