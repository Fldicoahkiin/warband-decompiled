// Game::add_map_event_to_scene(int)  macOS 0x10091953a

void FUN_10091953a(long param_1,uint param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar7 = *(long *)(*(long *)(param_1 + 0x850) + (ulong)(param_2 >> 4) * 8);
  lVar8 = FUN_100a45afc(DAT_101464b60,9);
  lVar14 = (ulong)(param_2 & 0xf) * 0x130;
  *(long *)(lVar7 + 0xe8 + lVar14) = lVar8;
  pvVar9 = operator_new(0x78);
  local_d0[0] = 0x3e99999a;
  FUN_100919a94(0,0,pvVar9);
  *(void **)(lVar8 + 0xa8) = pvVar9;
  *(undefined8 *)(lVar8 + 0x68) = 0x3f800000;
  *(undefined4 *)(lVar8 + 0x70) = 0;
  *(undefined8 *)(lVar8 + 0x78) = 0x3f80000000000000;
  *(undefined4 *)(lVar8 + 0x80) = 0;
  *(undefined8 *)(lVar8 + 0x88) = 0;
  *(undefined4 *)(lVar8 + 0x90) = 0x3f800000;
  *(undefined8 *)(lVar8 + 0x98) = 0;
  *(undefined4 *)(lVar8 + 0xa0) = 0;
  pfVar1 = (float *)(lVar7 + 0xb0 + lVar14);
  lVar10 = FUN_10090dd52(DAT_1018450c0,pfVar1,0);
  *(long *)(pfVar1 + 10) = lVar10;
  pfVar1[6] = *(float *)(lVar10 + 0x58) -
              ((pfVar1[1] - *(float *)(lVar10 + 0x54)) * *(float *)(lVar10 + 0xd4) +
              (*pfVar1 - *(float *)(lVar10 + 0x50)) * *(float *)(lVar10 + 0xd0)) /
              *(float *)(lVar10 + 0xd8);
  *(undefined8 *)(pfVar1 + 0x14) = (&DAT_101843d90)[(int)pfVar1[0x12]];
  pfVar1[0x16] = 0.1;
  pfVar1[0x17] = 0.0;
  pfVar1[8] = -10000.0;
  pfVar1[0x1e] = -NAN;
  fVar3 = pfVar1[-0x27];
  if (fVar3 == 2.8026e-45) {
    uVar4 = *(uint *)(*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                     (long)*(int *)(lVar10 + 8) * 0x90);
    if ((uVar4 != 7) && ((uVar4 & 7) != 0)) {
      FUN_100a66fbe("Ship position not in water");
      lVar10 = *(long *)(lVar7 + 0xd8 + lVar14);
    }
    lVar11 = lVar7 + 0xb8 + lVar14;
    lVar10 = FUN_10090dd52(DAT_1018450c0,lVar11,lVar10);
    *(long *)(lVar11 + 0x28) = lVar10;
    iVar5 = *(int *)(*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                    (long)*(int *)(lVar10 + 8) * 0x90);
    if (((0x83U >> ((byte)iVar5 & 7) & 1) != 0) && (iVar5 != 7)) {
      FUN_100a66fbe("Ship land position not on land");
    }
    fVar3 = pfVar1[-0x27];
  }
  if (fVar3 == 1.4013e-45) {
    lVar10 = param_1 + 0x870;
    lVar11 = FUN_100909698(lVar10,*(undefined4 *)(lVar7 + 0xf0 + lVar14));
    *(undefined4 *)(lVar11 + 0x300) = 7;
    lVar11 = FUN_100909698(lVar10,*(undefined4 *)(lVar7 + 0xf4 + lVar14));
    *(undefined4 *)(lVar11 + 0x300) = 7;
    lVar11 = FUN_100909698(lVar10,*(undefined4 *)(lVar7 + 0xf0 + lVar14));
    *(uint *)(lVar11 + 0x230) = param_2;
    lVar11 = FUN_100909698(lVar10,*(undefined4 *)(lVar7 + 0xf4 + lVar14));
    *(uint *)(lVar11 + 0x230) = param_2;
    if (pfVar1[-0x27] == 1.4013e-45) {
      FUN_100ab16ee(local_d0,"battle_icon");
      uVar12 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
      uVar12 = FUN_1008d7db0(uVar12);
      FUN_1009018aa(lVar8,uVar12);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      lVar11 = **(long **)(lVar8 + 0x120);
      fVar15 = (float)*(undefined8 *)(lVar11 + 0x278);
      fVar16 = (float)((ulong)*(undefined8 *)(lVar11 + 0x278) >> 0x20);
      fVar3 = *(float *)(lVar11 + 0x280);
      fVar17 = (float)*(undefined8 *)(lVar11 + 0x288);
      fVar18 = (float)((ulong)*(undefined8 *)(lVar11 + 0x288) >> 0x20);
      *(ulong *)(lVar11 + 0x278) =
           CONCAT44(fVar16 * -4.371139e-08 + fVar18,fVar15 * -4.371139e-08 + fVar17);
      *(ulong *)(lVar11 + 0x280) = (ulong)(uint)(fVar3 * -4.371139e-08 + *(float *)(lVar11 + 0x290))
      ;
      *(ulong *)(lVar11 + 0x288) =
           CONCAT44(fVar18 * -4.371139e-08 - fVar16,fVar17 * -4.371139e-08 - fVar15);
      *(ulong *)(lVar11 + 0x290) = (ulong)(uint)(*(float *)(lVar11 + 0x290) * -4.371139e-08 - fVar3)
      ;
      uVar12 = FUN_100919b1c(param_1,lVar8);
      lVar10 = FUN_100909698(lVar10,*(undefined4 *)(lVar7 + 0xf4 + lVar14));
      if ((*(byte *)(lVar10 + 0x259) & 4) == 0) {
        FUN_100ab16ee(local_d0,"ui_battle");
        uVar13 = FUN_100919c3a(&DAT_1014652a0,local_d0);
        FUN_100913292(param_1,uVar12,uVar13,1,1);
      }
      else {
        FUN_100ab16ee(local_d0,"ui_siege");
        uVar13 = FUN_100919c3a(&DAT_1014652a0,local_d0);
        FUN_100913292(param_1,uVar12,uVar13,1,1);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      puVar2 = (undefined4 *)(lVar7 + 0xb4 + lVar14);
      fVar3 = (float)puVar2[5];
      uVar6 = *puVar2;
      *(undefined4 *)(lVar8 + 0x98) = puVar2[-1];
      *(undefined4 *)(lVar8 + 0x9c) = uVar6;
      *(float *)(lVar8 + 0xa0) = fVar3 + 0.4;
    }
  }
  *(uint *)(lVar8 + 0x14) = param_2;
  *(undefined4 *)(lVar8 + 0x1b0) = 3;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

