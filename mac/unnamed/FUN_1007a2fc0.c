// FUN_1007a2fc0  macOS 0x1007a2fc0

void FUN_1007a2fc0(ulong *param_1,ulong *param_2,int param_3)

{
  ulong uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  ulong *puVar6;
  int *piVar7;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  ulong local_68;
  ulong uStack_60;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  ulong local_48;
  ulong local_40;
  
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_78 = param_3;
  iStack_74 = param_3;
  iStack_70 = param_3;
  iStack_6c = param_3;
  bVar2 = 0x3f < param_3;
  local_48 = param_2[1];
  local_40 = 0;
  piVar3 = &local_78;
  if (0x3f < param_3) {
    piVar3 = &local_58;
  }
  puVar6 = &local_68;
  if ((byte)(bVar2 << 3 | bVar2 * '\x04' | bVar2 * '\x02' | bVar2) == 0xf) {
    puVar6 = &local_48;
  }
  local_68 = *puVar6;
  uStack_60 = *(ulong *)((ulong)puVar6 | 8);
  local_58 = param_3 + -0x40;
  iStack_54 = param_3 + -0x40;
  iStack_50 = param_3 + -0x40;
  iStack_4c = param_3 + -0x40;
  local_78 = *piVar3;
  iStack_74 = *(int *)((ulong)piVar3 | 4);
  iStack_70 = *(int *)((ulong)piVar3 | 8);
  iStack_6c = *(int *)((ulong)piVar3 | 0xc);
  piVar3 = &local_78;
  if (0x1f < iStack_6c) {
    piVar3 = &local_58;
  }
  piVar5 = &local_78;
  if (0x1f < iStack_70) {
    piVar5 = &local_58;
  }
  piVar4 = &local_78;
  if (0x1f < iStack_74) {
    piVar4 = &local_58;
  }
  piVar7 = &local_78;
  if (0x1f < local_78) {
    piVar7 = &local_58;
  }
  local_48 = *puVar6 >> 0x20 | uStack_60 << 0x20;
  local_40 = uStack_60 >> 0x20;
  puVar6 = &local_68;
  if ((byte)((0x1f < iStack_6c) << 3 |
            (0x1f < iStack_70) << 2 | 0x1f < local_78 | (0x1f < iStack_74) * '\x02') == 0xf) {
    puVar6 = &local_48;
  }
  local_68 = *puVar6;
  uStack_60 = *(ulong *)((ulong)puVar6 | 8);
  local_58 = local_78 + -0x20;
  iStack_54 = iStack_74 + -0x20;
  iStack_50 = iStack_70 + -0x20;
  iStack_4c = iStack_6c + -0x20;
  local_78 = *piVar7;
  iStack_74 = *(int *)((ulong)piVar4 | 4);
  iStack_70 = *(int *)((ulong)piVar5 | 8);
  iStack_6c = *(int *)((ulong)piVar3 | 0xc);
  piVar3 = &local_78;
  if (0xf < iStack_6c) {
    piVar3 = &local_58;
  }
  piVar5 = &local_78;
  if (0xf < iStack_70) {
    piVar5 = &local_58;
  }
  piVar4 = &local_78;
  if (0xf < iStack_74) {
    piVar4 = &local_58;
  }
  piVar7 = &local_78;
  if (0xf < local_78) {
    piVar7 = &local_58;
  }
  local_48 = *puVar6 >> 0x10 | uStack_60 << 0x30;
  local_40 = uStack_60 >> 0x10;
  puVar6 = &local_68;
  if ((byte)((0xf < iStack_6c) << 3 |
            (0xf < iStack_70) << 2 | 0xf < local_78 | (0xf < iStack_74) * '\x02') == 0xf) {
    puVar6 = &local_48;
  }
  local_68 = *puVar6;
  uStack_60 = *(ulong *)((ulong)puVar6 | 8);
  local_58 = local_78 + -0x10;
  iStack_54 = iStack_74 + -0x10;
  iStack_50 = iStack_70 + -0x10;
  iStack_4c = iStack_6c + -0x10;
  local_78 = *piVar7;
  iStack_74 = *(int *)((ulong)piVar4 | 4);
  iStack_70 = *(int *)((ulong)piVar5 | 8);
  iStack_6c = *(int *)((ulong)piVar3 | 0xc);
  piVar3 = &local_78;
  if (7 < iStack_6c) {
    piVar3 = &local_58;
  }
  piVar5 = &local_78;
  if (7 < iStack_70) {
    piVar5 = &local_58;
  }
  piVar4 = &local_78;
  if (7 < iStack_74) {
    piVar4 = &local_58;
  }
  piVar7 = &local_78;
  if (7 < local_78) {
    piVar7 = &local_58;
  }
  local_48 = *puVar6 >> 8 | uStack_60 << 0x38;
  local_40 = uStack_60 >> 8;
  puVar6 = &local_68;
  if ((byte)((7 < iStack_6c) << 3 | (7 < iStack_70) << 2 | 7 < local_78 | (7 < iStack_74) * '\x02')
      == 0xf) {
    puVar6 = &local_48;
  }
  local_68 = *puVar6;
  uStack_60 = *(ulong *)((ulong)puVar6 | 8);
  local_58 = local_78 + -8;
  iStack_54 = iStack_74 + -8;
  iStack_50 = iStack_70 + -8;
  iStack_4c = iStack_6c + -8;
  local_78 = *piVar7;
  iStack_74 = *(int *)((ulong)piVar4 | 4);
  iStack_70 = *(int *)((ulong)piVar5 | 8);
  iStack_6c = *(int *)((ulong)piVar3 | 0xc);
  piVar3 = &local_78;
  if (3 < iStack_6c) {
    piVar3 = &local_58;
  }
  piVar5 = &local_78;
  if (3 < iStack_70) {
    piVar5 = &local_58;
  }
  piVar4 = &local_78;
  if (3 < iStack_74) {
    piVar4 = &local_58;
  }
  piVar7 = &local_78;
  if (3 < local_78) {
    piVar7 = &local_58;
  }
  local_48 = *puVar6 >> 4 | uStack_60 << 0x3c;
  local_40 = uStack_60 >> 4;
  puVar6 = &local_68;
  if ((byte)((3 < iStack_6c) << 3 | (3 < iStack_70) << 2 | 3 < local_78 | (3 < iStack_74) * '\x02')
      == 0xf) {
    puVar6 = &local_48;
  }
  local_68 = *puVar6;
  uStack_60 = *(ulong *)((ulong)puVar6 | 8);
  local_58 = local_78 + -4;
  iStack_54 = iStack_74 + -4;
  iStack_50 = iStack_70 + -4;
  iStack_4c = iStack_6c + -4;
  local_78 = *piVar7;
  iStack_74 = *(int *)((ulong)piVar4 | 4);
  iStack_70 = *(int *)((ulong)piVar5 | 8);
  iStack_6c = *(int *)((ulong)piVar3 | 0xc);
  piVar3 = &local_78;
  if (1 < iStack_6c) {
    piVar3 = &local_58;
  }
  piVar5 = &local_78;
  if (1 < iStack_70) {
    piVar5 = &local_58;
  }
  piVar4 = &local_78;
  if (1 < iStack_74) {
    piVar4 = &local_58;
  }
  piVar7 = &local_78;
  if (1 < local_78) {
    piVar7 = &local_58;
  }
  local_48 = *puVar6 >> 2 | uStack_60 << 0x3e;
  local_40 = uStack_60 >> 2;
  puVar6 = &local_68;
  if ((byte)((1 < iStack_6c) << 3 | (1 < iStack_70) << 2 | 1 < local_78 | (1 < iStack_74) * '\x02')
      == 0xf) {
    puVar6 = &local_48;
  }
  local_68 = *puVar6;
  uStack_60 = *(ulong *)((ulong)puVar6 | 8);
  local_58 = local_78 + -2;
  iStack_54 = iStack_74 + -2;
  iStack_50 = iStack_70 + -2;
  iStack_4c = iStack_6c + -2;
  local_78 = *piVar7;
  iStack_74 = *(int *)((ulong)piVar4 | 4);
  iStack_70 = *(int *)((ulong)piVar5 | 8);
  iStack_6c = *(int *)((ulong)piVar3 | 0xc);
  piVar3 = &local_78;
  if (0 < iStack_6c) {
    piVar3 = &local_58;
  }
  piVar5 = &local_78;
  if (0 < iStack_70) {
    piVar5 = &local_58;
  }
  piVar4 = &local_78;
  if (0 < iStack_74) {
    piVar4 = &local_58;
  }
  piVar7 = &local_78;
  if (0 < local_78) {
    piVar7 = &local_58;
  }
  local_48 = *puVar6 >> 1 | uStack_60 << 0x3f;
  local_40 = uStack_60 >> 1;
  puVar6 = &local_68;
  if ((byte)((0 < iStack_6c) << 3 | (0 < iStack_70) << 2 | 0 < local_78 | (0 < iStack_74) * '\x02')
      == 0xf) {
    puVar6 = &local_48;
  }
  local_68 = *puVar6;
  uStack_60 = *(ulong *)((ulong)puVar6 | 8);
  local_58 = local_78 + -1;
  iStack_54 = iStack_74 + -1;
  iStack_50 = iStack_70 + -1;
  iStack_4c = iStack_6c + -1;
  local_78 = *piVar7;
  iStack_74 = *(int *)((ulong)piVar4 | 4);
  iStack_70 = *(int *)((ulong)piVar5 | 8);
  iStack_6c = *(int *)((ulong)piVar3 | 0xc);
  local_48 = *puVar6 >> 1 | uStack_60 << 0x3f;
  local_40 = uStack_60 >> 1;
  puVar6 = &local_68;
  if ((byte)((0 < *(int *)((ulong)piVar3 | 0xc)) << 3 |
            (0 < *(int *)((ulong)piVar5 | 8)) << 2 |
            (0 < *(int *)((ulong)piVar4 | 4)) * '\x02' | 0 < *piVar7) == 0xf) {
    puVar6 = &local_48;
  }
  uVar1 = *(ulong *)((ulong)puVar6 | 8);
  *param_1 = *puVar6;
  param_1[1] = uVar1;
  return;
}

