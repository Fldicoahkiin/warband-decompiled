// FUN_1007a21c0  macOS 0x1007a21c0

void FUN_1007a21c0(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  long lStack_40;
  
  uVar1 = *param_2;
  local_68 = -uVar1;
  uStack_60 = ~param_2[1] + (ulong)(uVar1 == 0);
  uVar12 = *(int *)((long)param_2 + 0xc) >> 0x1f & 0xf;
  puVar7 = param_2;
  if (uVar12 == 0xf) {
    puVar7 = &local_68;
  }
  uVar11 = -param_3;
  if (0 < (long)param_3) {
    uVar11 = param_3;
  }
  uVar3 = *puVar7 >> 0x20;
  uVar9 = *puVar7 & 0xffffffff;
  uVar6 = uVar11 >> 0x20;
  uVar11 = uVar11 & 0xffffffff;
  uVar15 = uVar9 * uVar11;
  uVar4 = uVar3 * uVar11;
  uVar13 = uVar4 << 0x20;
  uVar9 = uVar9 * uVar6;
  uVar10 = uVar9 << 0x20;
  uVar14 = uVar13 + uVar15;
  local_78 = uVar14 + uVar10;
  uVar9 = (uVar9 >> 0x20) + uVar3 * uVar6 + (uVar4 >> 0x20) + (ulong)CARRY8(uVar13,uVar15) +
          (ulong)CARRY8(uVar14,uVar10);
  uVar10 = puVar7[1] >> 0x20;
  uVar4 = puVar7[1] & 0xffffffff;
  uVar13 = uVar4 * uVar11;
  uVar11 = uVar10 * uVar11;
  uVar14 = uVar11 << 0x20;
  uVar4 = uVar6 * uVar4;
  uVar3 = uVar4 << 0x20;
  uVar15 = uVar14 + uVar13;
  uVar16 = uVar15 + uVar3;
  uVar3 = (uVar4 >> 0x20) + uVar10 * uVar6 + (uVar11 >> 0x20) + (ulong)CARRY8(uVar14,uVar13) +
          (ulong)CARRY8(uVar15,uVar3);
  local_70 = uVar16 + uVar9;
  uVar11 = -(ulong)CARRY8(uVar16,uVar9) & 1;
  local_88 = uVar11 + uVar3;
  uStack_80 = -(ulong)CARRY8(uVar11,uVar3) & 1;
  uVar2 = (uint)((long)param_3 >> 0x3f) & 0xf;
  uVar8 = 0xf;
  if (param_3 != 0) {
    uVar8 = 0;
  }
  uVar5 = 0xf;
  if (param_2[1] != 0 || uVar1 != 0) {
    uVar5 = 0;
  }
  local_68 = local_88 ^ 0xffffffffffffffff;
  uStack_60 = CONCAT44(0xffffffff,(uint)uStack_80 ^ 0xffffffff);
  local_58 = ~local_78;
  uStack_50 = ~local_70;
  local_48 = local_68 + 1;
  lStack_40 = uStack_60 + (local_68 + 1 == 0);
  puVar7 = &local_68;
  if (local_78 == 0) {
    puVar7 = &local_68;
    if (local_70 == 0) {
      puVar7 = &local_48;
    }
  }
  local_68 = *puVar7;
  uStack_60 = puVar7[1];
  local_58 = -local_78;
  uStack_50 = (ulong)(local_78 == 0) + ~local_70;
  bVar17 = (~(uVar5 | uVar12) & uVar2 | ~(uVar8 | uVar2) & uVar12) == 0xf;
  puVar7 = &local_88;
  if (bVar17) {
    puVar7 = &local_68;
  }
  uVar1 = puVar7[1];
  *param_1 = *puVar7;
  param_1[1] = uVar1;
  puVar7 = &local_78;
  if (bVar17) {
    puVar7 = &local_58;
  }
  uVar1 = puVar7[1];
  param_1[2] = *puVar7;
  param_1[3] = uVar1;
  return;
}

