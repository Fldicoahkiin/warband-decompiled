// Network_manager::get_send_scene_event(MPL_event&, int const&, unsigned char const*, int const&)  macOS 0x1008ee544

void FUN_1008ee544(long param_1,undefined8 param_2,void *param_3,int *param_4)

{
  uint uVar1;
  sbyte sVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0x3e;
  *(undefined4 *)(param_1 + 0x21c) = 4;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  FUN_1008dab68(&local_640);
  if (param_3 == (void *)0x0) {
    FUN_1008da49c(&local_640);
  }
  else {
    FUN_1008da49c(&local_640);
    uVar8 = *param_4 * 8;
    FUN_1008da5c4();
    if ((local_48 & 0x700000000) == 0) {
      _memcpy(local_50 + ((int)local_48._4_4_ >> 3),param_3,(long)((int)uVar8 >> 3));
      local_48 = CONCAT44(local_48._4_4_ + uVar8,(int)local_48);
    }
    else if (0 < (int)uVar8) {
      uVar5 = 0;
      uVar4 = local_48._4_4_;
      uVar7 = uVar8;
      do {
        uVar1 = 8 - (uVar4 & 7);
        uVar6 = uVar7;
        if ((int)uVar1 < (int)uVar7) {
          uVar6 = uVar1;
        }
        uVar1 = 8 - (uVar5 & 7);
        if (uVar6 <= uVar1) {
          uVar1 = uVar6;
        }
        sVar2 = (sbyte)(uVar5 & 7);
        sVar3 = (sbyte)(uVar4 & 7);
        local_50[(int)uVar4 >> 3] =
             local_50[(int)uVar4 >> 3] & ~(byte)((&DAT_101464cac)[uVar1] << sVar3) |
             (byte)((((&DAT_101464cac)[uVar1] << sVar2 &
                     (uint)*(byte *)((long)param_3 + (long)((int)uVar5 >> 3))) >> sVar2) << sVar3);
        uVar7 = uVar7 - uVar1;
        uVar4 = local_48._4_4_ + uVar1;
        local_48 = CONCAT44(uVar4,(int)local_48);
        uVar5 = uVar5 + uVar1;
      } while (0 < (int)uVar7);
    }
    local_48 = CONCAT44(local_48._4_4_,(int)local_48 + uVar8);
  }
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

