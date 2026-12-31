// Mission::assign_player_to_agent(int const&, int const&)  macOS 0x100a44df0

void FUN_100a44df0(long param_1,int *param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong local_868;
  undefined2 local_860;
  undefined4 local_85c;
  undefined8 local_65c;
  undefined8 local_654;
  undefined4 local_64c;
  undefined8 local_648;
  ulong local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = *param_2;
  (&DAT_1018562ac)[(long)iVar2 * 0x40f2] = *param_3;
  (&DAT_1018562b0)[(long)iVar2 * 0x103c8] = 1;
  lVar4 = DAT_1018450c8;
  lVar9 = *(long *)(DAT_1018450c8 + 0x28);
  *(int *)(*(long *)(lVar9 + (ulong)(*param_3 >> 4) * 8) + 0x3c + (ulong)(*param_3 & 0xf) * 0x94a0)
       = *param_2;
  puVar1 = (undefined4 *)
           (*(long *)(lVar9 + (ulong)(*param_3 >> 4) * 8) + 0x2a8 + (ulong)(*param_3 & 0xf) * 0x94a0
           );
  if (*param_2 == DAT_101846ec0) {
    *puVar1 = 2;
    *(uint *)(param_1 + 0xd0) = *param_3;
    lVar9 = *(long *)(lVar9 + (ulong)(*param_3 >> 4) * 8);
    lVar8 = (ulong)(*param_3 & 0xf) * 0x94a0;
    uVar3 = *(undefined8 *)(lVar9 + 0x44 + lVar8);
    *(undefined8 *)(param_1 + 0xd7f4) = *(undefined8 *)(lVar9 + 0x4c + lVar8);
    *(undefined8 *)(param_1 + 0xd7ec) = uVar3;
    *(undefined4 *)(DAT_1018450c0 + 0x74c) =
         *(undefined4 *)
          (*(long *)(*(long *)(lVar4 + 0x28) + (ulong)(*param_3 >> 4) * 8) + 0x2d0 +
          (ulong)(*param_3 & 0xf) * 0x94a0);
    *(undefined8 *)(param_1 + 0x53bd0) = 0;
    *(undefined8 *)(param_1 + 0x59bd8) = 0;
    *(undefined1 *)(param_1 + 0x4c0) = 1;
    FUN_100946b5c(param_1);
  }
  else {
    *puVar1 = 0;
  }
  uVar5 = DAT_101464ca8;
  if (DAT_101464ca8 == 1) goto LAB_100a45112;
  if (DAT_101464ca8 == 0) {
    uVar6 = *param_3;
    lVar9 = *(long *)(DAT_1018450c8 + 0x28);
LAB_100a44f7e:
    lVar4 = *(long *)(lVar9 + (ulong)(uVar6 >> 4) * 8);
    lVar8 = (ulong)(uVar6 & 0xf) * 0x94a0;
    iVar2 = *(int *)(lVar4 + 0x3c + lVar8);
    if (-1 < iVar2) {
      *(int *)(lVar4 + 0x984 + lVar8) = iVar2;
      uVar6 = *param_3;
    }
    uVar6 = *(uint *)(*(long *)(lVar9 + (ulong)(uVar6 >> 4) * 8) + 0x984 +
                     (ulong)(uVar6 & 0xf) * 0x94a0);
    uVar7 = 0xfa;
    if (uVar5 == 0) {
      uVar7 = 7;
    }
    if (uVar6 < uVar7) {
      uVar7 = uVar6;
    }
    local_640 = local_640 & 0xffffffffffffff00;
    FUN_100a8306e(param_1 + 0xa6e8 + (ulong)uVar7 * 0x20,param_3);
  }
  else {
    uVar6 = *param_3;
    lVar9 = *(long *)(DAT_1018450c8 + 0x28);
    if (-1 < *(int *)(*(long *)(lVar9 + (ulong)(uVar6 >> 4) * 8) + 0x3c +
                     (ulong)(uVar6 & 0xf) * 0x94a0)) goto LAB_100a44f7e;
  }
  if ((DAT_101464ca8 | 1) == 3) {
    local_85c = 0;
    local_648 = 0xbff0000000000000;
    local_64c = 0;
    local_654 = 0;
    local_65c = 0;
    local_868 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_860 = 0x32;
    local_50 = local_638;
    local_640 = 0x2ee000000000;
    local_58 = (void *)0x0;
    local_40 = 0;
    local_48 = 0;
    FUN_1008e7a92(&local_640,param_2,&DAT_10145c120,&DAT_100b4d918);
    FUN_1008e7a92(&local_640,param_3,&DAT_100b4d964,&DAT_100b4d968);
    FUN_10091a282(&local_868,&local_640);
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
      local_58 = (void *)0x0;
    }
    lVar9 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar9,&local_868);
      lVar9 = lVar9 + 0x103c8;
    } while (lVar9 != 0xfdb2a8);
  }
LAB_100a45112:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

