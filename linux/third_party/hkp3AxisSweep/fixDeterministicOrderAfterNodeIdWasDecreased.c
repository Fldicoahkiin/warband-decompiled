// hkp3AxisSweep::_fixDeterministicOrderAfterNodeIdWasDecreased(int)  Linux 0x11e0750

/* hkp3AxisSweep::_fixDeterministicOrderAfterNodeIdWasDecreased(int) */

void __thiscall
hkp3AxisSweep::_fixDeterministicOrderAfterNodeIdWasDecreased(hkp3AxisSweep *this,int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  ushort uVar7;
  
  lVar3 = *(long *)(this + 0xb0);
  puVar1 = (ushort *)(lVar3 + (long)param_1 * 0x18);
  uVar7 = puVar1[4];
  psVar4 = (short *)(*(long *)(this + 0xc0) + (ulong)uVar7 * 4);
  if ((*psVar4 == psVar4[-2]) && (uVar2 = psVar4[-1], (uint)param_1 < (uint)uVar2)) {
    do {
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar4 = psVar4 + -2;
      *(ushort *)(lVar3 + 8 + (ulong)uVar2 * 0x18) = uVar7;
      uVar7 = uVar7 - 1;
      if (*psVar4 != psVar4[-2]) break;
      uVar2 = psVar4[-1];
    } while ((uint)param_1 < (uint)uVar2);
  }
  sVar6 = (short)param_1;
  psVar4[1] = sVar6;
  puVar1[4] = uVar7;
  uVar7 = puVar1[5];
  psVar4 = (short *)(*(long *)(this + 0xc0) + (ulong)uVar7 * 4);
  if ((*psVar4 == psVar4[-2]) && (uVar2 = psVar4[-1], (uint)param_1 < (uint)uVar2)) {
    do {
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar4 = psVar4 + -2;
      *(ushort *)(lVar3 + 10 + (ulong)uVar2 * 0x18) = uVar7;
      uVar7 = uVar7 - 1;
      if (*psVar4 != psVar4[-2]) break;
      uVar2 = psVar4[-1];
    } while ((uint)param_1 < (uint)uVar2);
  }
  psVar4[1] = sVar6;
  puVar1[5] = uVar7;
  uVar7 = *puVar1;
  psVar4 = (short *)(*(long *)(this + 0xd0) + (ulong)uVar7 * 4);
  if ((*psVar4 == psVar4[-2]) && (uVar2 = psVar4[-1], (uint)param_1 < (uint)uVar2)) {
    do {
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar4 = psVar4 + -2;
      *(ushort *)(lVar3 + (ulong)uVar2 * 0x18) = uVar7;
      uVar7 = uVar7 - 1;
      if (*psVar4 != psVar4[-2]) break;
      uVar2 = psVar4[-1];
    } while ((uint)param_1 < (uint)uVar2);
  }
  psVar4[1] = sVar6;
  *puVar1 = uVar7;
  uVar7 = puVar1[2];
  psVar4 = (short *)(*(long *)(this + 0xd0) + (ulong)uVar7 * 4);
  if ((*psVar4 == psVar4[-2]) && (uVar2 = psVar4[-1], (uint)param_1 < (uint)uVar2)) {
    do {
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar4 = psVar4 + -2;
      *(ushort *)(lVar3 + 4 + (ulong)uVar2 * 0x18) = uVar7;
      uVar7 = uVar7 - 1;
      if (*psVar4 != psVar4[-2]) break;
      uVar2 = psVar4[-1];
    } while ((uint)param_1 < (uint)uVar2);
  }
  psVar4[1] = sVar6;
  puVar1[2] = uVar7;
  uVar7 = puVar1[1];
  psVar4 = (short *)(*(long *)(this + 0xe0) + (ulong)uVar7 * 4);
  if ((*psVar4 == psVar4[-2]) && (uVar2 = psVar4[-1], (uint)param_1 < (uint)uVar2)) {
    do {
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar4 = psVar4 + -2;
      *(ushort *)(lVar3 + 2 + (ulong)uVar2 * 0x18) = uVar7;
      uVar7 = uVar7 - 1;
      if (*psVar4 != psVar4[-2]) break;
      uVar2 = psVar4[-1];
    } while ((uint)param_1 < (uint)uVar2);
  }
  psVar4[1] = sVar6;
  puVar1[1] = uVar7;
  uVar7 = puVar1[3];
  psVar4 = (short *)(*(long *)(this + 0xe0) + (ulong)uVar7 * 4);
  if ((*psVar4 == psVar4[-2]) && (uVar2 = psVar4[-1], (uint)param_1 < (uint)uVar2)) {
    while( true ) {
      psVar5 = psVar4;
      *(undefined4 *)psVar5 = *(undefined4 *)(psVar5 + -2);
      psVar4 = psVar5 + -2;
      *(ushort *)(lVar3 + 6 + (ulong)uVar2 * 0x18) = uVar7;
      uVar7 = uVar7 - 1;
      if (*psVar4 != psVar4[-2]) break;
      uVar2 = psVar4[-1];
      if ((uint)uVar2 <= (uint)param_1) {
        psVar5[-1] = sVar6;
        puVar1[3] = uVar7;
        return;
      }
    }
  }
  psVar4[1] = sVar6;
  puVar1[3] = uVar7;
  return;
}

