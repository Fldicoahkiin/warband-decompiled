// FUN_1007a1eb0  macOS 0x1007a1eb0

void FUN_1007a1eb0(long *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar1 = (uint)(uVar6 >> 0x3d) & 4 | (uint)(uVar5 >> 0x3e) & 2 | (uint)(uVar4 >> 0x3f);
  uVar7 = *param_3;
  uVar8 = param_3[1];
  uVar11 = param_3[2];
  uVar2 = (uint)(uVar11 >> 0x3d) & 4 | (uint)(uVar8 >> 0x3e) & 2 | (uint)(uVar7 >> 0x3f);
  puVar12 = param_3;
  if ((long)uVar11 < 0) {
    puVar12 = &local_58;
  }
  puVar15 = param_3;
  if ((long)uVar8 < 0) {
    puVar15 = &local_58;
  }
  puVar19 = param_3;
  if ((long)uVar7 < 0) {
    puVar19 = &local_58;
  }
  puVar21 = param_2;
  if ((long)uVar6 < 0) {
    puVar21 = &local_58;
  }
  puVar20 = param_2;
  if ((long)uVar5 < 0) {
    puVar20 = &local_58;
  }
  puVar10 = &local_58;
  if (-1 < (long)uVar4) {
    puVar10 = param_2;
  }
  uVar1 = ~((uint)(uVar6 == 0) << 2 | (uint)(uVar4 == 0) | (uint)(uVar5 == 0) * 2 | uVar1) & uVar2 |
          ~((uint)(uVar11 == 0) << 2 | (uint)(uVar8 == 0) * 2 | (uint)(uVar7 == 0) | uVar2) & uVar1;
  local_58 = -*param_2;
  lStack_50 = -param_2[1];
  local_48 = -param_2[2];
  lStack_40 = -param_2[3];
  local_58 = -*param_3;
  lStack_50 = -param_3[1];
  local_48 = -param_3[2];
  lStack_40 = -param_3[3];
  uVar4 = puVar20[1] >> 0x20;
  uVar7 = puVar20[1] & 0xffffffff;
  uVar8 = puVar15[1] & 0xffffffff;
  uVar6 = puVar15[1] >> 0x20;
  uVar5 = uVar4 * uVar8;
  uVar8 = uVar8 * uVar7;
  uVar7 = uVar6 * uVar7;
  uVar16 = uVar5 << 0x20;
  uVar11 = uVar7 << 0x20;
  uVar17 = uVar16 + uVar8;
  lVar18 = uVar17 + uVar11;
  uVar11 = (uVar7 >> 0x20) + uVar6 * uVar4 + (uVar5 >> 0x20) + (ulong)CARRY8(uVar16,uVar8) +
           (ulong)CARRY8(uVar17,uVar11);
  uVar7 = *puVar10 >> 0x20;
  uVar4 = *puVar10 & 0xffffffff;
  uVar16 = *puVar19 & 0xffffffff;
  uVar17 = *puVar19 >> 0x20;
  uVar8 = uVar7 * uVar16;
  uVar16 = uVar16 * uVar4;
  uVar4 = uVar17 * uVar4;
  uVar5 = uVar8 << 0x20;
  uVar13 = uVar4 << 0x20;
  uVar6 = uVar5 + uVar16;
  lVar3 = uVar6 + uVar13;
  uVar16 = (uVar4 >> 0x20) + uVar17 * uVar7 + (uVar8 >> 0x20) + (ulong)CARRY8(uVar5,uVar16) +
           (ulong)CARRY8(uVar6,uVar13);
  uVar4 = puVar21[2] >> 0x20;
  uVar17 = puVar21[2] & 0xffffffff;
  uVar8 = puVar12[2] & 0xffffffff;
  uVar14 = puVar12[2] >> 0x20;
  uVar5 = uVar4 * uVar8;
  uVar8 = uVar8 * uVar17;
  uVar17 = uVar14 * uVar17;
  uVar6 = uVar5 << 0x20;
  uVar13 = uVar17 << 0x20;
  uVar7 = uVar6 + uVar8;
  lVar9 = uVar7 + uVar13;
  uVar4 = (uVar17 >> 0x20) + uVar14 * uVar4 + (uVar5 >> 0x20) + (ulong)CARRY8(uVar6,uVar8) +
          (ulong)CARRY8(uVar7,uVar13);
  param_1[1] = uVar16;
  *param_1 = lVar3;
  param_1[5] = uVar4;
  param_1[4] = lVar9;
  param_1[3] = uVar11;
  param_1[2] = lVar18;
  if ((uVar1 & 1) != 0) {
    *param_1 = -lVar3;
    param_1[1] = ~uVar16 + (ulong)(lVar3 == 0);
  }
  if ((uVar1 & 2) != 0) {
    param_1[2] = -lVar18;
    param_1[3] = ~uVar11 + (ulong)(lVar18 == 0);
  }
  if ((uVar1 & 4) != 0) {
    param_1[4] = -lVar9;
    param_1[5] = ~uVar4 + (ulong)(lVar9 == 0);
  }
  return;
}

