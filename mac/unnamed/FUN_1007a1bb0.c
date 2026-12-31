// FUN_1007a1bb0  macOS 0x1007a1bb0

void FUN_1007a1bb0(ulong *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  bool bVar20;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  long lStack_40;
  
  local_68 = -*param_2;
  uStack_60 = ~param_2[1] + (ulong)(*param_2 == 0);
  puVar4 = param_2;
  if ((*(int *)((long)param_2 + 0xc) >> 0x1f & 0xfU) == 0xf) {
    puVar4 = &local_68;
  }
  local_68 = -*param_3;
  uStack_60 = ~param_3[1] + (ulong)(*param_3 == 0);
  puVar2 = param_3;
  if ((*(int *)((long)param_3 + 0xc) >> 0x1f & 0xfU) == 0xf) {
    puVar2 = &local_68;
  }
  uVar7 = *puVar4 >> 0x20;
  uVar18 = *puVar4 & 0xffffffff;
  uVar3 = *puVar2 >> 0x20;
  uVar8 = *puVar2 & 0xffffffff;
  uVar12 = uVar8 * uVar7 << 0x20;
  uVar10 = uVar3 * uVar18 << 0x20;
  uVar13 = uVar12 + uVar8 * uVar18;
  local_78 = uVar13 + uVar10;
  uVar13 = (uVar3 * uVar18 >> 0x20) + uVar3 * uVar7 + (uVar8 * uVar7 >> 0x20) +
           (ulong)CARRY8(uVar12,uVar8 * uVar18) + (ulong)CARRY8(uVar13,uVar10);
  uVar12 = puVar2[1] >> 0x20;
  uVar19 = puVar2[1] & 0xffffffff;
  uVar15 = uVar7 * uVar19 << 0x20;
  uVar10 = uVar18 * uVar12 << 0x20;
  uVar16 = uVar15 + uVar19 * uVar18;
  uVar17 = uVar16 + uVar10;
  uVar14 = (uVar18 * uVar12 >> 0x20) + uVar12 * uVar7 + (uVar7 * uVar19 >> 0x20) +
           (ulong)CARRY8(uVar15,uVar19 * uVar18) + (ulong)CARRY8(uVar16,uVar10);
  uVar11 = puVar4[1] & 0xffffffff;
  uVar15 = puVar4[1] >> 0x20;
  uVar10 = uVar8 * uVar15 << 0x20;
  uVar7 = uVar3 * uVar11 << 0x20;
  uVar18 = uVar10 + uVar8 * uVar11;
  uVar16 = uVar18 + uVar7;
  uVar7 = (uVar3 * uVar11 >> 0x20) + uVar3 * uVar15 + (uVar8 * uVar15 >> 0x20) +
          (ulong)CARRY8(uVar10,uVar8 * uVar11) + (ulong)CARRY8(uVar18,uVar7);
  uVar3 = uVar17 + uVar16;
  local_70 = uVar3 + uVar13;
  uVar17 = (-(ulong)CARRY8(uVar3,uVar13) & 1) + (ulong)CARRY8(uVar16,uVar17);
  uVar13 = uVar15 * uVar19 << 0x20;
  uVar16 = uVar12 * uVar11 << 0x20;
  uVar8 = uVar13 + uVar19 * uVar11;
  uVar18 = uVar8 + uVar16;
  uVar3 = uVar7 + uVar14;
  uVar10 = uVar3 + uVar18;
  local_88 = uVar10 + uVar17;
  uStack_80 = (uVar12 * uVar11 >> 0x20) + uVar12 * uVar15 + (uVar15 * uVar19 >> 0x20) +
              (ulong)CARRY8(uVar13,uVar19 * uVar11) + (ulong)CARRY8(uVar8,uVar16) +
              (ulong)CARRY8(uVar7,uVar14) + (ulong)CARRY8(uVar3,uVar18) +
              (ulong)CARRY8(uVar10,uVar17);
  uVar5 = *(int *)((long)param_2 + 0xc) >> 0x1f & 0xf;
  uVar9 = *(int *)((long)param_3 + 0xc) >> 0x1f & 0xf;
  uVar1 = 0xf;
  if (param_2[1] != 0 || *param_2 != 0) {
    uVar1 = 0;
  }
  uVar6 = 0xf;
  if (param_3[1] != 0 || *param_3 != 0) {
    uVar6 = 0;
  }
  local_68 = local_88 ^ 0xffffffffffffffff;
  uStack_60 = uStack_80 ^ 0xffffffffffffffff;
  local_58 = ~local_78;
  uStack_50 = ~local_70;
  local_48 = local_68 + 1;
  lStack_40 = uStack_60 + (local_68 + 1 == 0);
  puVar4 = &local_68;
  if (local_78 == 0) {
    puVar4 = &local_68;
    if (local_70 == 0) {
      puVar4 = &local_48;
    }
  }
  local_68 = *puVar4;
  uStack_60 = puVar4[1];
  local_58 = -local_78;
  uStack_50 = (ulong)(local_78 == 0) + ~local_70;
  bVar20 = (~(uVar1 | uVar5) & uVar9 | ~(uVar6 | uVar9) & uVar5) == 0xf;
  puVar4 = &local_88;
  if (bVar20) {
    puVar4 = &local_68;
  }
  uVar3 = puVar4[1];
  *param_1 = *puVar4;
  param_1[1] = uVar3;
  puVar4 = &local_78;
  if (bVar20) {
    puVar4 = &local_58;
  }
  uVar3 = puVar4[1];
  param_1[2] = *puVar4;
  param_1[3] = uVar3;
  return;
}

