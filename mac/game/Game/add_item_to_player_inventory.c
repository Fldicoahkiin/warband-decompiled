// Game::add_item_to_player_inventory(int, int)  macOS 0x100ae5e68

void FUN_100ae5e68(long param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar5 = *(long *)(param_1 + 0x141a8);
  lVar8 = (long)*(int *)(param_1 + 0x74c) * 0x1070;
  lVar4 = lVar5 + lVar8;
  iVar2 = FUN_100947d74(lVar4);
  if (iVar2 < 0) {
    if ((*(byte *)(DAT_1028261e8 + 0xcb1 + (long)param_2 * 0xd28) & 0x10) != 0) {
      if ((*(byte *)(lVar5 + 0x268 + lVar8) & 0x10) == 0) {
        lVar3 = 0x5a;
      }
      else {
        uVar7 = *(ushort *)(lVar5 + 0x2a6 + lVar8) & 0xf;
        if ((int)DAT_103835dec < (int)uVar7) {
          uVar7 = DAT_103835dec;
        }
        if (uVar7 < 0xb) {
          lVar3 = (long)*(int *)(&DAT_100b4ebc0 + (long)(int)uVar7 * 4);
        }
        else {
          lVar3 = 0x60;
        }
      }
      lVar6 = 0;
      do {
        uVar7 = ~-(uint)((*(byte *)(DAT_1028261e8 + 0xcb1 +
                                   (long)*(int *)(lVar5 + 0x2f0 + lVar8 + lVar6 * 8) * 0xd28) & 0x10
                         ) == 0) | (uint)lVar6;
        lVar6 = lVar6 + 1;
        if (uVar7 != 0xffffffff) break;
      } while (lVar6 < lVar3);
      if (uVar7 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("All items in inventory are unique!",param_2);
      }
      uVar1 = *(undefined4 *)(lVar4 + 0x2f0 + lVar6 * 8);
      lVar4 = lVar4 + 0x2f0 + (long)(int)uVar7 * 8;
      FUN_1008db690(lVar4);
      FUN_1008db468(lVar4,0);
      FUN_100ae5e68(param_1,uVar1,param_3);
    }
  }
  else {
    lVar4 = lVar4 + 0x2f0 + (long)iVar2 * 8;
    FUN_1008db690(lVar4,param_2);
    FUN_1008db468(lVar4,param_3);
    if (*(int *)(param_1 + 0x141e0) != 0) {
      FUN_100ab16ee(local_2d0,"ui_got_item_value");
      lVar8 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar5 = DAT_1028261e8;
      lVar4 = *(long *)(lVar8 + 8);
      lVar3 = FUN_1009094bc(&DAT_1014652a0,DAT_1028261e8 + 0x130 + (long)param_2 * 0xd28);
      lVar8 = lVar8 + 8;
      if (lVar4 != 0) {
        lVar8 = lVar4;
      }
      lVar4 = lVar5 + 0x98 + (long)param_2 * 0xd28;
      if (lVar3 != 0) {
        lVar4 = lVar3;
      }
      lVar5 = lVar4 + 8;
      if (*(long *)(lVar4 + 8) != 0) {
        lVar5 = *(long *)(lVar4 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar8,lVar5);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      FUN_100ab16ee(local_2d0,local_238);
      FUN_100a20fd4(local_2d0,0xff80ff80);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

