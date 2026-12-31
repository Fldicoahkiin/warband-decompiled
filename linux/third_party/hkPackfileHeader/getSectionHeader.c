// hkPackfileHeader::getSectionHeader(void const*, int) const  Linux 0x13664c0

/* hkPackfileHeader::getSectionHeader(void const*, int) const */

long __thiscall hkPackfileHeader::getSectionHeader(hkPackfileHeader *this,void *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  
  if (*(int *)((long)param_1 + 0x14) == 0) {
    return 0;
  }
  iVar1 = *(int *)((long)param_1 + 0xc);
  if (iVar1 < 10) {
    return (long)param_1 + (long)(param_2 * 0x30) + 0x40;
  }
  if (iVar1 < 0xc) {
    uVar3 = (ulong)*(ushort *)((long)param_1 + 0x3e);
    if (iVar1 == 10) {
      lVar2 = (long)(param_2 * 0x30);
      goto LAB_013664e4;
    }
  }
  else {
    uVar3 = 0;
  }
  lVar2 = 0;
  if (iVar1 == 0xb) {
    return (long)param_1 + (long)(param_2 << 6) + uVar3 + 0x40;
  }
LAB_013664e4:
  return (long)param_1 + lVar2 + uVar3 + 0x40;
}

