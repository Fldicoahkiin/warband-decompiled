// hkpMotion::requestDeactivation()  macOS 0x1007b94e0

void FUN_1007b94e0(long param_1)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x10c) = 0x7f7fffee;
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x108);
  uVar1 = hkVector4UtilImpl<float>::packQuaternionIntoInt32((hkVector4f *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) & 0xff80 | 6;
  *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xff80 | 6;
  return;
}

