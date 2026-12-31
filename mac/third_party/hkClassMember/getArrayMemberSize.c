// hkClassMember::getArrayMemberSize() const  macOS 0x1007fcd80

ulong FUN_1007fcd80(long param_1)

{
  byte bVar1;
  ulong uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x19);
  uVar2 = 0xffffffff;
  if (bVar1 != 0x18) {
    if (bVar1 == 0x19) {
      uVar2 = FUN_10080e760(*(undefined8 *)(param_1 + 8));
      return uVar2;
    }
    if (bVar1 != 0x1f) {
      uVar2 = (ulong)(uint)(int)*(short *)(&DAT_1012be100 + (ulong)bVar1 * 0x18);
    }
  }
  return uVar2;
}

