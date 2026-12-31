// hkPackfileHeader::getSectionHeader(void const*, int) const  macOS 0x100855cc0

long FUN_100855cc0(undefined8 param_1,long param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = 0;
  if (*(int *)(param_2 + 0x14) != 0) {
    uVar1 = *(uint *)(param_2 + 0xc);
    lVar2 = 0x40;
    if ((uVar1 & 0xfffffffe) == 10) {
      lVar2 = (ulong)*(ushort *)(param_2 + 0x3e) + 0x40;
    }
    iVar3 = 0x30;
    if (10 < (int)uVar1) {
      iVar3 = (uint)(uVar1 == 0xb) << 6;
    }
    lVar2 = (long)(iVar3 * param_3) + lVar2 + param_2;
  }
  return lVar2;
}

