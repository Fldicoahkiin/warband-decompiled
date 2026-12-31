// Network_manager::get_create_new_player_event(MPL_event&, int const&, rglString const&, unsigned int const&, int const&, unsigned long long const*, int const&, int const&, unsigned long long const&)  macOS 0x1008eba74

void FUN_1008eba74(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  sbyte sVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  int local_644;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  int local_48;
  uint uStack_44;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 3;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  uStack_44 = 0;
  FUN_1008e7a92(&local_640,param_2,&DAT_10145c120,&DAT_100b4d918);
  FUN_1008e772c(&local_640,param_3,0x32);
  local_644 = 1;
  FUN_1008dac90(&local_640,param_4);
  FUN_1008e7a92(&local_640,param_5,&DAT_100b4d910,&DAT_100b4d914);
  uVar8 = 0;
  do {
    local_644 = local_48 + 0x40;
    FUN_1008da5c4(&local_640,&local_644);
    puVar1 = (undefined8 *)(param_6 + uVar8 * 8);
    if ((uStack_44 & 7) == 0) {
      *(undefined8 *)(local_50 + ((int)uStack_44 >> 3)) = *puVar1;
      uStack_44 = uStack_44 + 0x40;
    }
    else {
      uVar7 = 0x40;
      uVar6 = 0;
      do {
        uVar4 = 8 - (uStack_44 & 7);
        uVar5 = uVar7;
        if ((int)uVar4 < (int)uVar7) {
          uVar5 = uVar4;
        }
        uVar4 = 8 - (uVar6 & 7);
        if (uVar5 <= uVar4) {
          uVar4 = uVar5;
        }
        sVar2 = (sbyte)(uVar6 & 7);
        sVar3 = (sbyte)(uStack_44 & 7);
        local_50[(int)uStack_44 >> 3] =
             local_50[(int)uStack_44 >> 3] & ~(byte)((&DAT_101464cac)[uVar4] << sVar3) |
             (byte)((((&DAT_101464cac)[uVar4] << sVar2 &
                     (uint)*(byte *)((long)puVar1 + (long)((int)uVar6 >> 3))) >> sVar2) << sVar3);
        uVar7 = uVar7 - uVar4;
        uStack_44 = uStack_44 + uVar4;
        uVar6 = uVar6 + uVar4;
      } while (0 < (int)uVar7);
    }
    local_48 = local_48 + 0x40;
    bVar9 = uVar8 < 3;
    uVar8 = uVar8 + 1;
  } while (bVar9);
  FUN_1008e7a92(&local_640,param_7,&DAT_10145c124,&DAT_100b4d928);
  FUN_1008e7a92(&local_640,param_8,&DAT_10145c12c,&DAT_100b4d950);
  FUN_10091a282(param_1,&local_640);
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
    local_58 = (void *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

