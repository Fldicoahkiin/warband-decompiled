// FUN_1007a6ad0  macOS 0x1007a6ad0

void FUN_1007a6ad0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  ulong *puVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 local_88;
  undefined8 local_80;
  ulong local_78;
  undefined8 local_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  
  local_68 = -(*param_1 >> 0xd & 0x4000000000000) | *param_1 >> 0xe;
  uStack_60 = -(param_1[1] >> 0xd & 0x4000000000000) | param_1[1] >> 0xe;
  uVar1 = param_1[2];
  local_58 = -(uVar1 >> 0xd & 0x4000000000000) | uVar1 >> 0xe;
  local_78 = param_1[3];
  uStack_50 = -(local_78 >> 0xd & 0x4000000000000) | local_78 >> 0xe;
  uVar13 = (long)(uVar1 << 0x35) >> 0x3f;
  local_70 = uVar13 << 0xb | uVar1 & 0x7ff;
  puVar8 = &local_48;
  if (-1 < (long)local_68) {
    puVar8 = &local_68;
  }
  puVar12 = &local_48;
  if (-1 < (long)uStack_60) {
    puVar12 = &local_68;
  }
  local_48 = -local_68;
  lStack_40 = -uStack_60;
  local_38 = -local_58;
  lStack_30 = -uStack_50;
  uVar1 = *puVar8;
  uVar2 = *(ulong *)((ulong)puVar12 | 8);
  puVar8 = &local_68;
  if ((long)local_58 < 0) {
    puVar8 = &local_48;
  }
  uVar3 = puVar8[2];
  local_48 = -local_78;
  lStack_40 = ~local_70 + (ulong)(local_78 == 0);
  puVar8 = &local_78;
  if (((int)(uVar13 >> 0x15) >> 0x1f & 0xfU) == 0xf) {
    puVar8 = &local_48;
  }
  uVar13 = *puVar8;
  uVar4 = *(undefined8 *)((ulong)puVar8 | 8);
  uVar5 = (uint)(uVar1 >> 1) & 0x7fffffff | (uint)uVar1;
  uVar5 = uVar5 >> 2 | uVar5;
  uVar5 = uVar5 >> 4 | uVar5;
  uVar5 = uVar5 >> 8 | uVar5;
  uVar5 = uVar5 >> 0x10 | uVar5;
  uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
  iVar10 = 0x20;
  uVar14 = (uint)(uVar1 >> 0x20);
  uVar14 = uVar14 >> 1 | uVar14;
  uVar14 = uVar14 >> 2 | uVar14;
  uVar14 = uVar14 >> 4 | uVar14;
  uVar14 = uVar14 >> 8 | uVar14;
  uVar14 = uVar14 >> 0x10 | uVar14;
  uVar14 = uVar14 - (uVar14 >> 1 & 0x55555555);
  uVar14 = (uVar14 >> 2 & 0x33333333) + (uVar14 & 0x33333333);
  uVar14 = ((uVar14 >> 4) + uVar14 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  iVar11 = -uVar14;
  if (uVar14 == 0) {
    iVar11 = 0x20 - (((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18);
  }
  uVar5 = (uint)(uVar2 >> 1) & 0x7fffffff | (uint)uVar2;
  uVar5 = uVar5 >> 2 | uVar5;
  uVar5 = uVar5 >> 4 | uVar5;
  uVar5 = uVar5 >> 8 | uVar5;
  uVar5 = uVar5 >> 0x10 | uVar5;
  uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
  uVar14 = (uint)(uVar2 >> 0x20);
  uVar14 = uVar14 >> 1 | uVar14;
  uVar14 = uVar14 >> 2 | uVar14;
  uVar14 = uVar14 >> 4 | uVar14;
  uVar14 = uVar14 >> 8 | uVar14;
  uVar14 = uVar14 >> 0x10 | uVar14;
  uVar14 = uVar14 - (uVar14 >> 1 & 0x55555555);
  uVar14 = (uVar14 >> 2 & 0x33333333) + (uVar14 & 0x33333333);
  uVar14 = ((uVar14 >> 4) + uVar14 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  iVar6 = -uVar14;
  if (uVar14 == 0) {
    iVar6 = 0x20 - (((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18);
  }
  uVar5 = (uint)(uVar3 >> 1) & 0x7fffffff | (uint)uVar3;
  uVar5 = uVar5 >> 2 | uVar5;
  uVar5 = uVar5 >> 4 | uVar5;
  uVar5 = uVar5 >> 8 | uVar5;
  uVar5 = uVar5 >> 0x10 | uVar5;
  uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar14 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
  uVar5 = (uint)(uVar3 >> 0x20);
  uVar5 = uVar5 >> 1 | uVar5;
  uVar5 = uVar5 >> 2 | uVar5;
  uVar5 = uVar5 >> 4 | uVar5;
  uVar5 = uVar5 >> 8 | uVar5;
  uVar5 = uVar5 >> 0x10 | uVar5;
  uVar5 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
  uVar5 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  iVar15 = -uVar5;
  if (uVar5 == 0) {
    iVar15 = 0x20 - (((uVar14 >> 4) + uVar14 & 0xf0f0f0f) * 0x1010101 >> 0x18);
  }
  iVar7 = iVar6 + 0x20;
  if (iVar11 + 0x20 <= iVar6 + 0x20) {
    iVar7 = iVar11 + 0x20;
  }
  if (iVar15 + 0x20 < iVar7) {
    iVar7 = iVar15 + 0x20;
  }
  local_80._4_4_ = (uint)((ulong)uVar4 >> 0x20);
  local_80._4_4_ = local_80._4_4_ >> 1 | local_80._4_4_;
  local_80._4_4_ = local_80._4_4_ >> 2 | local_80._4_4_;
  local_80._4_4_ = local_80._4_4_ >> 4 | local_80._4_4_;
  local_80._4_4_ = local_80._4_4_ >> 8 | local_80._4_4_;
  local_80._4_4_ = local_80._4_4_ >> 0x10 | local_80._4_4_;
  local_80._4_4_ = local_80._4_4_ - (local_80._4_4_ >> 1 & 0x55555555);
  uVar5 = (local_80._4_4_ >> 2 & 0x33333333) + (local_80._4_4_ & 0x33333333);
  uVar5 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar5 == 0) {
    local_80._0_4_ = (uint)uVar4;
    local_80._0_4_ = (uint)local_80 >> 1 | (uint)local_80;
    local_80._0_4_ = (uint)local_80 >> 2 | (uint)local_80;
    local_80._0_4_ = (uint)local_80 >> 4 | (uint)local_80;
    local_80._0_4_ = (uint)local_80 >> 8 | (uint)local_80;
    local_80._0_4_ = (uint)local_80 >> 0x10 | (uint)local_80;
    local_80._0_4_ = (uint)local_80 - ((uint)local_80 >> 1 & 0x55555555);
    uVar5 = ((uint)local_80 >> 2 & 0x33333333) + ((uint)local_80 & 0x33333333);
    uVar5 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 == 0) {
      local_88._4_4_ = (uint)(uVar13 >> 0x20);
      local_88._4_4_ = local_88._4_4_ >> 1 | local_88._4_4_;
      local_88._4_4_ = local_88._4_4_ >> 2 | local_88._4_4_;
      local_88._4_4_ = local_88._4_4_ >> 4 | local_88._4_4_;
      local_88._4_4_ = local_88._4_4_ >> 8 | local_88._4_4_;
      local_88._4_4_ = local_88._4_4_ >> 0x10 | local_88._4_4_;
      local_88._4_4_ = local_88._4_4_ - (local_88._4_4_ >> 1 & 0x55555555);
      uVar5 = (local_88._4_4_ >> 2 & 0x33333333) + (local_88._4_4_ & 0x33333333);
      uVar5 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar5 == 0) {
        local_88._0_4_ = (uint)uVar13;
        local_88._0_4_ = (uint)local_88 >> 1 | (uint)local_88;
        local_88._0_4_ = (uint)local_88 >> 2 | (uint)local_88;
        local_88._0_4_ = (uint)local_88 >> 4 | (uint)local_88;
        local_88._0_4_ = (uint)local_88 >> 8 | (uint)local_88;
        local_88._0_4_ = (uint)local_88 >> 0x10 | (uint)local_88;
        local_88._0_4_ = (uint)local_88 - ((uint)local_88 >> 1 & 0x55555555);
        uVar5 = ((uint)local_88 >> 2 & 0x33333333) + ((uint)local_88 & 0x33333333);
        uVar5 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
        iVar10 = 0x80;
      }
      else {
        iVar10 = 0x60;
      }
    }
    else {
      iVar10 = 0x40;
    }
  }
  iVar11 = (iVar10 - uVar5) + -0x36;
  if (iVar7 + -0xf <= iVar11) {
    iVar11 = iVar7 + -0xf;
  }
  bVar9 = (byte)iVar11;
  local_88 = uVar13;
  local_80 = uVar4;
  FUN_1007a7120(&local_88,&local_88,iVar11);
  dVar16 = (double)(long)((ulong)((uint)(local_88 >> 0x3c) | (uint)local_80 << 4) << 0x27 |
                         local_88 >> 0x15 & 0x7fffffffff) * 3.725290298461914e-09;
  if ((local_70._4_4_ >> 0x1c & 8) != 0) {
    dVar16 = -dVar16;
  }
  dVar17 = (double)(long)((uVar1 << (bVar9 & 0x3f)) << 4) * 1.1102230246251565e-16;
  if ((long)local_68 < 0) {
    dVar17 = -dVar17;
  }
  dVar18 = (double)(long)((uVar2 << (bVar9 & 0x3f)) << 4) * 1.1102230246251565e-16;
  if ((long)uStack_60 < 0) {
    dVar18 = -dVar18;
  }
  dVar19 = (double)(long)((uVar3 << (bVar9 & 0x3f)) << 4) * 1.1102230246251565e-16;
  if ((long)local_58 < 0) {
    dVar19 = -dVar19;
  }
  param_1[4] = (ulong)dVar17;
  param_1[5] = (ulong)dVar18;
  param_1[6] = (ulong)dVar19;
  param_1[7] = (ulong)dVar16;
  return;
}

