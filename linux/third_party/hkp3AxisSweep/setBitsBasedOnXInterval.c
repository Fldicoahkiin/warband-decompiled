// hkp3AxisSweep::setBitsBasedOnXInterval(int, int, hkp3AxisSweep::hkpBpNode const&, unsigned short, unsigned int*) const  Linux 0x11e43b0

/* hkp3AxisSweep::setBitsBasedOnXInterval(int, int, hkp3AxisSweep::hkpBpNode const&, unsigned short,
   unsigned int*) const */

void __thiscall
hkp3AxisSweep::setBitsBasedOnXInterval
          (hkp3AxisSweep *this,int param_1,int param_2,hkpBpNode *param_3,ushort param_4,
          uint *param_5)

{
  ushort *puVar1;
  long lVar2;
  byte *pbVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  ushort *puVar10;
  byte *pbVar11;
  long lVar12;
  
  iVar9 = param_1 >> 7;
  uVar4 = *(ushort *)(param_3 + 8);
  uVar5 = *(ushort *)(param_3 + 10);
  puVar7 = param_5;
  if (-1 < iVar9) {
    do {
      iVar9 = iVar9 + -1;
      puVar7[0] = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7 = puVar7 + 4;
    } while (iVar9 != -1);
  }
  lVar12 = *(long *)(this + 0xc0);
  pbVar11 = (byte *)(lVar12 + 4);
  if ((*(int *)(this + 0xf0) != 0) &&
     (iVar9 = param_2 >> (0x10U - (char)*(undefined4 *)(this + 0xf4) & 0x1f), 0 < iVar9)) {
    puVar1 = (ushort *)(*(long *)(this + 0xf8) + ((long)iVar9 * 3 + -3) * 8);
    puVar7 = (uint *)((long)param_5 + (ulong)(*puVar1 >> 3 & 0x1ffc));
    *puVar7 = *puVar7 ^ 1 << ((byte)*puVar1 & 0x1f);
    puVar10 = *(ushort **)(puVar1 + 4);
    iVar9 = *(int *)(puVar1 + 8) + -1;
    if (-1 < iVar9) {
      do {
        uVar6 = *puVar10;
        if (uVar6 != param_4) {
          puVar7 = (uint *)((long)param_5 + (ulong)(uVar6 >> 3 & 0x1ffc));
          *puVar7 = *puVar7 ^ 1 << ((byte)uVar6 & 0x1f);
        }
        iVar9 = iVar9 + -1;
        puVar10 = puVar10 + 1;
      } while (iVar9 != -1);
    }
    lVar12 = *(long *)(this + 0xc0);
    lVar2 = *(long *)(this + 0xb0) + (ulong)*puVar1 * 0x18;
    pbVar11 = (byte *)(lVar12 + 4 + (ulong)*(ushort *)(lVar2 + 8) * 4);
    pbVar3 = (byte *)(lVar12 + (ulong)*(ushort *)(lVar2 + 10) * 4);
    if (pbVar11 < pbVar3) {
      do {
        if ((*pbVar11 & 1) == 0) {
          puVar7 = (uint *)((long)param_5 + (ulong)(*(ushort *)(pbVar11 + 2) >> 3 & 0x1ffc));
          *puVar7 = *puVar7 & ~(1 << ((byte)*(ushort *)(pbVar11 + 2) & 0x1f));
        }
        pbVar11 = pbVar11 + 4;
      } while (pbVar11 < pbVar3);
      lVar12 = *(long *)(this + 0xc0);
      pbVar11 = (byte *)(lVar12 + 4 + (ulong)*(ushort *)(lVar2 + 8) * 4);
    }
  }
  pbVar3 = (byte *)(lVar12 + (ulong)uVar4 * 4);
  if (pbVar11 < pbVar3) {
    pbVar8 = pbVar11;
    do {
      puVar1 = (ushort *)(pbVar8 + 2);
      pbVar8 = pbVar8 + 4;
      puVar7 = (uint *)((long)param_5 + (ulong)(*puVar1 >> 3 & 0x1ffc));
      *puVar7 = *puVar7 ^ 1 << ((byte)*puVar1 & 0x1f);
    } while (pbVar8 < pbVar3);
    lVar12 = *(long *)(this + 0xc0);
    pbVar11 = pbVar11 + ((ulong)(pbVar3 + ~(ulong)pbVar11) & 0xfffffffffffffffc) + 4;
  }
  while (pbVar3 = pbVar11, pbVar11 = pbVar3 + 4, pbVar11 < (byte *)(lVar12 + (ulong)uVar5 * 4)) {
    if ((*pbVar11 & 1) == 0) {
      uVar4 = *(ushort *)(pbVar3 + 6);
      puVar7 = (uint *)((long)param_5 + (ulong)(uVar4 >> 3 & 0x1ffc));
      *puVar7 = *puVar7 ^ 1 << ((byte)uVar4 & 0x1f);
    }
  }
  return;
}

