// Server_network::process_start_stop_using_item_event(int const&, int const&, int const&)  macOS 0x100a4fcd0

void FUN_100a4fcd0(uint *param_1,uint *param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  float *pfVar13;
  long lVar14;
  float fVar15;
  ulong local_868;
  undefined2 local_860;
  undefined4 local_85c;
  undefined8 local_65c;
  undefined8 local_654;
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar12 = *param_2;
  if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(DAT_1018450c8 + 0xd994))) {
    lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar12 >> 4) * 8);
    lVar9 = (ulong)(uVar12 & 0xf) * 0x2b8;
    if ((*(int *)(lVar4 + 8 + lVar9) != 0) &&
       ((uVar2 = *param_1, -1 < (int)uVar2 && ((int)uVar2 < *(int *)(DAT_1018450c8 + 0xc))))) {
      lVar5 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar2 >> 4) * 8);
      lVar10 = (ulong)(uVar2 & 0xf) * 0x94a0;
      if (*(int *)(lVar5 + 8 + lVar10) != 0) {
        lVar11 = (long)*(int *)(lVar4 + 0x1b8 + lVar9) * 0x118;
        lVar14 = (long)*(int *)(DAT_1028261f8 + 0x100 + lVar11);
        if (0 < lVar14) {
          pfVar13 = *(float **)(DAT_1028261f8 + 0x108 + lVar11);
          lVar11 = 0;
          do {
            fVar1 = *pfVar13;
            fVar15 = (float)_floorf();
            if ((int)fVar15 + (uint)(0.5 < fVar1 - fVar15) == -0x2c) {
              if ((*(int *)(lVar5 + 0x34 + lVar10) == 1) && (*(int *)(lVar5 + 0x2c + lVar10) == 0))
              {
                lVar11 = lVar5 + lVar10;
                if (param_3 == 0) {
                  if ((0.0 <= (float)((&DAT_101843d90)[*(int *)(lVar4 + 0x1a0 + lVar9)] -
                                     *(long *)(lVar4 + 0x1a8 + lVar9)) / 100000.0) &&
                     (cVar7 = FUN_100a8719a(lVar11,uVar12), cVar7 != '\0')) {
                    iVar3 = *(int *)(DAT_1018450c8 + 8);
                    if (iVar3 < 1) {
                      uVar12 = 0;
                      goto LAB_100a4ff39;
                    }
                    uVar12 = 0;
                    goto LAB_100a4ff13;
                  }
                }
                else {
                  *(undefined8 *)(lVar5 + 0x1c8 + lVar10) =
                       (&DAT_101843d90)[*(int *)(lVar5 + 0x1c0 + lVar10)];
                  local_640 = CONCAT44(local_640._4_4_,0xffffffff);
                  FUN_100a9dfd0(lVar11);
                }
              }
              break;
            }
            lVar11 = lVar11 + 1;
            pfVar13 = pfVar13 + 0x30;
          } while (lVar11 < lVar14);
        }
      }
    }
  }
  goto LAB_100a5019a;
  while (uVar12 = uVar12 + 1, (int)uVar12 < iVar3) {
LAB_100a4ff13:
    if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) + 8 +
                (ulong)(uVar12 & 0xf) * 0x94a0) != 0) break;
  }
LAB_100a4ff39:
  uVar2 = *param_2;
  if ((int)uVar12 < iVar3) {
    bVar8 = false;
    do {
      bVar6 = true;
      if (*(uint *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) + 0x28 +
                   (ulong)(uVar12 & 0xf) * 0x94a0) != uVar2) {
        bVar6 = bVar8;
      }
      do {
        bVar8 = bVar6;
        uVar12 = uVar12 + 1;
        if (iVar3 <= (int)uVar12) break;
        bVar6 = bVar8;
      } while (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) + 8 +
                       (ulong)(uVar12 & 0xf) * 0x94a0) == 0);
    } while ((int)uVar12 < iVar3);
    if (bVar8) goto LAB_100a5019a;
  }
  *(long *)(lVar5 + 0x1c8 + lVar10) =
       (&DAT_101843d90)[*(int *)(lVar5 + 0x1c0 + lVar10)] -
       (long)(int)(((float)((uint)(*(ulong *)(DAT_1028261f8 + 0x98 +
                                             (long)*(int *)(*(long *)(*(long *)(DAT_1018450c8 +
                                                                               0xd9b0) +
                                                                     (ulong)(uVar2 >> 4) * 8) +
                                                            0x1b8 + (ulong)(uVar2 & 0xf) * 0x2b8) *
                                             0x118) >> 0x1c) & 0xff) /
                   *(float *)(lVar5 + 0x91dc + lVar10)) * -100000.0);
  FUN_100a9dfd0(lVar11);
  if (*(uint *)(DAT_1018450c8 + 0xd0) == *param_1) {
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
      FUN_100a50eca(param_2);
      return;
    }
    goto LAB_100a501bc;
  }
  if (DAT_101464ca8 != 0) {
    local_85c = 0;
    local_648 = 0xbff0000000000000;
    local_64c = 0;
    local_654 = 0;
    local_65c = 0;
    local_868 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_860 = 0x2a;
    local_50 = local_638;
    local_640 = 0x2ee000000000;
    local_58 = (void *)0x0;
    local_40 = 0;
    local_48 = 0;
    FUN_1008e7a92(&local_640,param_2,&DAT_100b4d994,&DAT_100b4d998);
    FUN_10091a282(&local_868,&local_640);
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
      local_58 = (void *)0x0;
    }
    FUN_10090a00e(&DAT_101846f28 +
                  (long)*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                          (ulong)(*param_1 >> 4) * 8) + 0x3c +
                                (ulong)(*param_1 & 0xf) * 0x94a0) * 0x40f2,&local_868);
  }
LAB_100a5019a:
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_100a501bc:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

