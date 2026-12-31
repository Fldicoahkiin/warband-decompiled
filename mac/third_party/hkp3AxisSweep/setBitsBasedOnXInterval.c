// hkp3AxisSweep::setBitsBasedOnXInterval(int, int, hkp3AxisSweep::hkpBpNode const&, unsigned short, unsigned int*) const  macOS 0x100870d40

void FUN_100870d40(long param_1,int param_2,int param_3,long param_4,ushort param_5,
                  undefined4 *param_6)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  long lVar8;
  ushort *puVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  int iVar14;
  ulong uVar15;
  byte *pbVar16;
  long lVar17;
  
  puVar6 = PTR____stack_chk_guard_100c10798;
  lVar5 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = *(ushort *)(param_4 + 8);
  uVar3 = *(ushort *)(param_4 + 10);
  if (-1 < param_2 >> 7) {
    iVar14 = (param_2 >> 7) + 1;
    puVar7 = param_6;
    do {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7 = puVar7 + 4;
      iVar14 = iVar14 + -1;
    } while (0 < iVar14);
  }
  lVar17 = *(long *)(param_1 + 0xc0);
  pbVar11 = (byte *)(lVar17 + 4);
  if (*(int *)(param_1 + 0xf0) != 0) {
    param_3 = param_3 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xf4) & 0x1f);
    if (0 < param_3) {
      lVar8 = (long)(param_3 + -1);
      lVar17 = *(long *)(param_1 + 0xf8);
      uVar4 = *(ushort *)(lVar17 + lVar8 * 0x18);
      puVar1 = (uint *)((long)param_6 + ((ulong)(uVar4 >> 3) & 0x1ffc));
      *puVar1 = *puVar1 ^ 1 << ((byte)uVar4 & 0x1f);
      iVar14 = *(int *)(lVar17 + 0x10 + lVar8 * 0x18);
      if (0 < iVar14) {
        puVar9 = *(ushort **)(lVar17 + 8 + lVar8 * 0x18);
        do {
          iVar14 = iVar14 + -1;
          uVar4 = *puVar9;
          if (uVar4 != param_5) {
            param_6[uVar4 >> 5] = param_6[uVar4 >> 5] ^ 1 << ((byte)uVar4 & 0x1f);
          }
          puVar9 = puVar9 + 1;
        } while (0 < iVar14);
      }
      uVar10 = (ulong)*(ushort *)(lVar17 + lVar8 * 0x18);
      lVar8 = *(long *)(param_1 + 0xb0);
      lVar17 = *(long *)(param_1 + 0xc0);
      uVar15 = (ulong)*(ushort *)(lVar8 + 8 + uVar10 * 0x18);
      uVar12 = (ulong)*(ushort *)(lVar8 + 10 + uVar10 * 0x18);
      if (uVar15 + 1 < uVar12) {
        pbVar11 = (byte *)(lVar17 + (uVar15 + 1) * 4);
        do {
          if ((*pbVar11 & 1) == 0) {
            puVar1 = (uint *)((long)param_6 + ((ulong)(*(ushort *)(pbVar11 + 2) >> 3) & 0x1ffc));
            *puVar1 = *puVar1 & ~(1 << ((byte)*(ushort *)(pbVar11 + 2) & 0x1f));
          }
          pbVar11 = pbVar11 + 4;
        } while (pbVar11 < (byte *)(lVar17 + uVar12 * 4));
        uVar15 = (ulong)*(ushort *)(lVar8 + 8 + uVar10 * 0x18);
        lVar17 = *(long *)(param_1 + 0xc0);
      }
      pbVar11 = (byte *)(lVar17 + 4 + uVar15 * 4);
    }
  }
  pbVar13 = (byte *)(lVar17 + (ulong)uVar2 * 4);
  if (pbVar11 < pbVar13) {
    pbVar16 = pbVar11;
    do {
      puVar1 = (uint *)((long)param_6 + ((ulong)(*(ushort *)(pbVar16 + 2) >> 3) & 0x1ffc));
      *puVar1 = *puVar1 ^ 1 << ((byte)*(ushort *)(pbVar16 + 2) & 0x1f);
      pbVar16 = pbVar16 + 4;
    } while (pbVar16 < pbVar13);
    pbVar11 = pbVar11 + (((ulong)(pbVar13 + ~(ulong)pbVar11) >> 2) + 1) * 4;
    lVar17 = *(long *)(param_1 + 0xc0);
  }
  while (pbVar13 = pbVar11, pbVar11 = pbVar13 + 4, pbVar11 < (byte *)(lVar17 + (ulong)uVar3 * 4)) {
    if ((*pbVar11 & 1) == 0) {
      uVar2 = *(ushort *)(pbVar13 + 6);
      puVar1 = (uint *)((long)param_6 + ((ulong)(uVar2 >> 3) & 0x1ffc));
      *puVar1 = *puVar1 ^ 1 << ((byte)uVar2 & 0x1f);
    }
  }
  if (*(long *)puVar6 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

