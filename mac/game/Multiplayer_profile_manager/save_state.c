// Multiplayer_profile_manager::save_state() const  macOS 0x100931160

void FUN_100931160(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int local_2a0;
  int local_29c;
  undefined1 local_298 [264];
  undefined **local_190;
  undefined4 local_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined1 local_170 [128];
  undefined4 local_f0;
  undefined1 local_ec;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined4 local_e0 [2];
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [136];
  undefined2 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_180 = local_170;
  local_178 = 0x80;
  local_170[0] = 0;
  local_188 = 0;
  local_d8 = local_c8;
  local_d0 = 0x80;
  local_c8[0] = 0;
  local_e0[0] = 0;
  local_ec = 0;
  local_e8 = 0;
  local_40 = 1;
  local_f0 = 0;
  local_e4 = 1;
  local_190 = &PTR_FUN_1012c2b40;
  FUN_1008ee48e(local_298,0x104,"profiles.dat");
  FUN_100ab494a(local_298);
  FUN_100931604(&local_190,local_298);
  iVar5 = local_d0._4_4_;
  iVar3 = local_d0._4_4_ + 4;
  FUN_100ab15ea(local_e0,iVar3);
  *(undefined4 *)(local_d8 + local_d0._4_4_) = 10;
  local_d8[iVar3] = 0;
  iVar4 = iVar5 + 8;
  local_d0._4_4_ = iVar3;
  FUN_100ab15ea(local_e0,iVar4);
  *(undefined4 *)(local_d8 + local_d0._4_4_) = DAT_101846dd0;
  local_d8[iVar4] = 0;
  iVar3 = (int)(DAT_101846de0 - DAT_101846dd8 >> 3) * -0x75075075;
  iVar5 = iVar5 + 0xc;
  local_d0._4_4_ = iVar4;
  FUN_100ab15ea(local_e0,iVar5);
  *(int *)(local_d8 + local_d0._4_4_) = iVar3;
  local_d0 = CONCAT44(iVar5,(undefined4)local_d0);
  local_d8[iVar5] = 0;
  if (0 < iVar3) {
    lVar2 = 0;
    do {
      lVar1 = DAT_101846dd8;
      lVar7 = lVar2 * 0x118;
      (*(code *)local_190[3])(&local_190,DAT_101846dd8 + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0x98 + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0x9c + lVar7);
      lVar6 = 0;
      do {
        (*(code *)local_190[10])(&local_190,lVar1 + 0xa0 + lVar7 + lVar6);
        lVar6 = lVar6 + 8;
      } while (lVar6 != 0x20);
      local_29c = (int)((ulong)(*(long *)(lVar1 + 200 + lVar7) - *(long *)(lVar1 + 0xc0 + lVar7)) >>
                       3) * -0x27027027;
      (*(code *)local_190[6])(&local_190,&local_29c);
      if (0 < local_29c) {
        lVar6 = 0;
        lVar8 = 0;
        do {
          FUN_1009316ac(*(long *)(lVar1 + 0xc0 + lVar7) + lVar6,&local_190);
          lVar8 = lVar8 + 1;
          lVar6 = lVar6 + 0x348;
        } while (lVar8 < local_29c);
      }
      (*(code *)local_190[6])(&local_190,lVar1 + 0xf0 + lVar7);
      local_2a0 = (int)((ulong)(*(long *)(lVar1 + 0xe0 + lVar7) - *(long *)(lVar1 + 0xd8 + lVar7))
                       >> 3) * -0x27027027;
      (*(code *)local_190[6])(&local_190,&local_2a0);
      if (0 < local_2a0) {
        lVar8 = 0;
        lVar6 = 0;
        do {
          FUN_1009316ac(*(long *)(lVar1 + 0xd8 + lVar7) + lVar8,&local_190);
          lVar6 = lVar6 + 1;
          lVar8 = lVar8 + 0x348;
        } while (lVar6 < local_2a0);
      }
      (*(code *)local_190[6])(&local_190,lVar1 + 0xf4 + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0xf8 + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0xfc + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0x100 + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0x104 + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0x108 + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0x10c + lVar7);
      (*(code *)local_190[6])(&local_190,lVar1 + 0x110 + lVar7);
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar3);
  }
  FUN_100931666(&local_190);
  local_190 = &PTR_FUN_1012c2740;
  if (local_d8 != local_c8) {
    _free(local_d8);
  }
  if (local_180 != local_170) {
    _free(local_180);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

