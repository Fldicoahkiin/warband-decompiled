// Server_network::process_order_hold_position_event(int const&, rglVec3 const&)  macOS 0x100a50b60

void FUN_100a50b60(uint *param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar13 = (float)DAT_1018450c8[0x1af2] + 15.0;
  fVar14 = (float)((ulong)DAT_1018450c8[0x1af2] >> 0x20) + 15.0;
  fVar15 = (float)DAT_1018450c8[0x1af3] + -15.0;
  fVar16 = (float)((ulong)DAT_1018450c8[0x1af3] >> 0x20) + -15.0;
  fVar17 = (float)*param_2;
  fVar18 = (float)((ulong)*param_2 >> 0x20);
  uVar9 = -(uint)(fVar15 <= fVar17);
  uVar11 = -(uint)(fVar16 <= fVar18);
  uVar10 = -(uint)(fVar17 < fVar13);
  uVar12 = -(uint)(fVar18 < fVar14);
  uVar2 = CONCAT44(~uVar11 & (uint)fVar18,~uVar9 & (uint)fVar17) |
          CONCAT44((uint)fVar16 & uVar11,(uint)fVar15 & uVar9);
  uVar9 = *(uint *)(param_2 + 1);
  uVar11 = *(uint *)(*(long *)(DAT_1018450c8[5] + (ulong)(*param_1 >> 4) * 8) + 0x984 +
                    (ulong)(*param_1 & 0xf) * 0x94a0);
  uVar5 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar5 = 7;
  }
  if (uVar11 < uVar5) {
    uVar5 = uVar11;
  }
  uVar6 = (ulong)uVar5;
  FUN_100a3928c(DAT_1018450c8,param_1);
  uVar3 = FUN_100a384f0(*DAT_1018450c8);
  lVar4 = DAT_1018450c8[uVar6 * 4 + 0x14de];
  lVar8 = DAT_1018450c8[uVar6 * 4 + 0x14df];
  if (lVar8 != lVar4) {
    plVar1 = DAT_1018450c8 + uVar6 * 4 + 0x14de;
    uVar6 = 0;
    lVar7 = 0x60;
    do {
      if (*(uint *)(lVar4 + -0x60 + lVar7) == *param_1) {
        *(ulong *)(lVar4 + 8 + lVar7) = (ulong)uVar9;
        *(ulong *)(lVar4 + lVar7) =
             CONCAT44(~uVar12 & (uint)(uVar2 >> 0x20),~uVar10 & (uint)uVar2) |
             CONCAT44((uint)fVar14 & uVar12,(uint)fVar13 & uVar10);
        *(undefined8 *)(lVar4 + 0x20 + lVar7) = uVar3;
        *(undefined8 *)(lVar4 + 0x10 + lVar7) = 0;
        *(undefined4 *)(lVar4 + 0x18 + lVar7) = 0;
        lVar8 = plVar1[1];
        lVar4 = *plVar1;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10c0;
    } while (uVar6 < (ulong)((lVar8 - lVar4 >> 6) * -0xf4898d5f85bb395));
  }
  return;
}

