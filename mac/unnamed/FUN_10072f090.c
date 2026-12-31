// FUN_10072f090  macOS 0x10072f090

/* WARNING: Removing unreachable block (ram,0x00010072f0dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_10072f090(long param_1)

{
  int iVar1;
  char cVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  int iVar8;
  int iVar10;
  int iVar11;
  ulong uVar12;
  undefined1 auVar9 [16];
  int iVar13;
  int iVar14;
  int iVar17;
  int iVar18;
  undefined1 auVar15 [16];
  ulong uVar19;
  undefined1 auVar16 [16];
  int iVar20;
  
  iVar1 = *(int *)(param_1 + 0x100);
  cVar2 = '\0';
  if (0 < iVar1) {
    uVar5 = (ulong)(iVar1 - 1) + 1;
    uVar6 = uVar5 & 0x1fffffff8;
    iVar8 = 0;
    iVar10 = 0;
    iVar11 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar20 = 0;
    uVar4 = 0;
    if (uVar6 != 0) {
      iVar8 = 0;
      iVar10 = 0;
      iVar11 = 0;
      iVar13 = 0;
      uVar4 = 0;
      iVar14 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar20 = 0;
      do {
        auVar15._8_4_ = (int)uVar4;
        auVar15._0_8_ = uVar4;
        auVar15._12_4_ = (int)(uVar4 >> 0x20);
        uVar19 = auVar15._8_8_ + 1;
        uVar12 = uVar4 + 5;
        auVar9._8_8_ = uVar12 & 0xffff0000ffff0000 | (ulong)*(byte *)(param_1 + 4 + (uVar4 + 2) * 8)
                       | (ulong)*(byte *)(param_1 + 4 + (uVar4 + 3) * 8) << 0x20;
        auVar9._0_8_ = uVar12 & 0xffff0000ffff0000 | (ulong)*(byte *)(param_1 + 4 + uVar4 * 8) |
                       (ulong)*(byte *)(param_1 + 4 + uVar19 * 8) << 0x20;
        auVar9 = auVar9 & _DAT_100b43940;
        auVar16._8_8_ =
             uVar19 & 0xffff0000ffff0000 | (ulong)*(byte *)(param_1 + 4 + (uVar4 + 6) * 8) |
             (ulong)*(byte *)(param_1 + 4 + (uVar4 + 7) * 8) << 0x20;
        auVar16._0_8_ =
             uVar19 & 0xffff0000ffff0000 | (ulong)*(byte *)(param_1 + 4 + (uVar4 + 4) * 8) |
             (ulong)*(byte *)(param_1 + 4 + uVar12 * 8) << 0x20;
        auVar16 = auVar16 & _DAT_100b43940;
        iVar8 = (auVar9._0_4_ >> 3 & 1) + iVar8;
        iVar10 = (auVar9._4_4_ >> 3 & 1) + iVar10;
        iVar11 = (auVar9._8_4_ >> 3 & 1) + iVar11;
        iVar13 = (auVar9._12_4_ >> 3 & 1) + iVar13;
        iVar14 = (auVar16._0_4_ >> 3 & 1) + iVar14;
        iVar17 = (auVar16._4_4_ >> 3 & 1) + iVar17;
        iVar18 = (auVar16._8_4_ >> 3 & 1) + iVar18;
        iVar20 = (auVar16._12_4_ >> 3 & 1) + iVar20;
        uVar4 = uVar4 + 8;
      } while (uVar6 != uVar4);
      uVar4 = uVar6;
    }
    auVar7._0_4_ = iVar11 + iVar18 + iVar8 + iVar14;
    auVar7._4_4_ = iVar13 + iVar20 + iVar10 + iVar17;
    auVar7._8_4_ = (iVar11 + iVar18) * 2;
    auVar7._12_4_ = (iVar13 + iVar20) * 2;
    auVar9 = phaddd(auVar7,auVar7);
    iVar8 = auVar9._0_4_;
    if (uVar5 != uVar4) {
      pbVar3 = (byte *)(param_1 + 4 + uVar4 * 8);
      iVar10 = iVar1 - (int)uVar4;
      do {
        iVar8 = iVar8 + (uint)(*pbVar3 >> 3 & 1);
        pbVar3 = pbVar3 + 8;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    cVar2 = '\0';
    if (iVar8 != 0) {
      cVar2 = (iVar8 != iVar1) + '\x01';
    }
  }
  return cVar2;
}

