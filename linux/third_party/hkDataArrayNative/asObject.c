// hkDataArrayNative::asObject(int) const  Linux 0x135b000

/* hkDataArrayNative::asObject(int) const */

undefined8 __thiscall hkDataArrayNative::asObject(hkDataArrayNative *this,int param_1)

{
  undefined8 uVar1;
  undefined1 local_18 [16];
  
  local_18 = hkVariantDataUtil::getObject
                       (*(undefined4 *)(this + 0x28),*(undefined8 *)(this + 0x30),
                        *(undefined8 *)(*(long *)(this + 0x10) + 0x18),
                        *(undefined8 *)(*(long *)(this + 0x10) + 0x10),
                        (long)(param_1 * *(int *)(this + 0x24)) + *(long *)(this + 0x18));
  if ((local_18._0_8_ == 0) || (local_18._8_8_ == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_01358b40(local_18,*(undefined8 *)(this + 0x10),0);
  }
  return uVar1;
}

