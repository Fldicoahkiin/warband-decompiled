// Game::update_track_mesh()  macOS 0x1009fc1c4

void FUN_1009fc1c4(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_100;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008d7392(*(undefined8 *)(param_1 + 0x140));
  if (DAT_10384bff0 == 0) {
    FUN_100ab16ee(local_d0,"track");
    DAT_10384bff0 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  lVar2 = DAT_10384bff0;
  lVar5 = FUN_1009fc53a(&DAT_10384ba20);
  uVar6 = FUN_100909698(param_1 + 0x870,*(undefined4 *)(param_1 + 0x738));
  iVar3 = FUN_10090fe2c(uVar6,0x10);
  uVar14 = *(ulong *)(param_1 + 0x14238);
  if (uVar14 < *(ulong *)(param_1 + 0x14240)) {
    do {
      if ((*(char *)(param_1 + 0x755) != '\0') || ((*(uint *)(uVar14 + 0x18) & 0x20000000) != 0)) {
        lVar1 = *(long *)(param_1 + 0x140);
        local_100 = (int)(*(long *)(lVar1 + 0x1c0) - *(long *)(lVar1 + 0x1b8) >> 3) * 0x38e38e39;
        lVar8 = lVar5;
        if ((*(uint *)(uVar14 + 0x18) & 0x10000000) == 0) {
          lVar8 = lVar2;
        }
        FUN_10092c536(lVar1,lVar8,uVar14 + 0x1c,0xffffffff,0xffffffff,0);
        fVar18 = *(float *)(uVar14 + 0x14) / ((float)iVar3 + 8.0);
        if (1.0 <= fVar18) {
          fVar18 = 1.0;
        }
        fVar18 = fVar18 * 3.0;
        if (1.0 <= fVar18) {
          fVar15 = 1.0;
          if (fVar18 + -1.0 <= 1.0) {
            fVar15 = fVar18 + -1.0;
          }
          fVar18 = 1.0 - fVar15;
          fVar17 = fVar18 * 0.9 + fVar15 * 0.0;
          fVar16 = fVar18 * 0.8 + fVar15 * 0.6;
          fVar15 = fVar18 * 0.0 + fVar15 * 0.8;
        }
        else {
          fVar17 = (1.0 - fVar18) * 1.2 + fVar18 * 0.9;
          fVar15 = (1.0 - fVar18) * 0.0;
          fVar16 = fVar18 * 0.8 + fVar15;
          fVar15 = fVar15 + fVar18 * 0.0;
        }
        uVar12 = (uint)(long)(fVar17 * 256.0);
        if (0xfe < uVar12) {
          uVar12 = 0xff;
        }
        uVar13 = (uint)(long)(fVar16 * 256.0);
        if (0xfe < uVar13) {
          uVar13 = 0xff;
        }
        uVar11 = (uint)(long)(fVar15 * 256.0);
        if (0xfe < uVar11) {
          uVar11 = 0xff;
        }
        uVar6 = FUN_100909698(param_1 + 0x870,*(undefined4 *)(param_1 + 0x738));
        iVar4 = FUN_10090fe2c(uVar6,0x10);
        uVar12 = uVar11 | uVar13 << 8 | uVar12 << 0x10 | 0xff000000;
        if (iVar4 < 2) {
          uVar12 = 0xffa8a8a8;
        }
        uVar9 = (ulong)local_100;
        lVar1 = *(long *)(*(long *)(param_1 + 0x140) + 0x1b8);
        uVar7 = (*(long *)(*(long *)(param_1 + 0x140) + 0x1c0) - lVar1 >> 3) * -0x71c71c71c71c71c7;
        lVar8 = uVar7 - uVar9;
        if (uVar9 <= uVar7 && lVar8 != 0) {
          puVar10 = (uint *)(lVar1 + 0x3c + uVar9 * 0x48);
          do {
            *puVar10 = uVar12;
            puVar10 = puVar10 + 0x12;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
      }
      uVar14 = uVar14 + 0x5c;
    } while (uVar14 < *(ulong *)(param_1 + 0x14240));
  }
  local_d0[0] = 0x49742400;
  (**(code **)(**(long **)(param_1 + 0x148) + 0x38))(*(long **)(param_1 + 0x148),local_d0,1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

