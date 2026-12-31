// hkpRigidBody::getStoredDynamicMotion()  macOS 0x1007ab7b0

undefined8 FUN_1007ab7b0(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((*(byte *)(param_1 + 0x15c) & 0xfe) == 4) {
    uVar1 = *(undefined8 *)(param_1 + 0x278);
  }
  return uVar1;
}

