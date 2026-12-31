// FUN_1008ee7d8  macOS 0x1008ee7d8

void FUN_1008ee7d8(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  sbyte sVar3;
  sbyte sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_640;
  undefined8 local_638;
  undefined1 local_630 [1504];
  void *local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0;
  local_48 = local_630;
  local_638 = 0x2ee000000000;
  local_50 = (void *)0x0;
  local_38 = 0;
  local_40 = 0;
  uVar2 = FUN_1008ee140((long)DAT_102822078 * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208));
  local_640 = uVar2;
  FUN_1008da5c4();
  if ((local_40 & 0x700000000) == 0) {
    *(undefined8 *)(local_48 + ((int)local_40._4_4_ >> 3)) = uVar2;
    local_40 = CONCAT44(local_40._4_4_ + 0x40,(int)local_40);
  }
  else {
    uVar8 = 0x40;
    uVar7 = 0;
    uVar1 = local_40._4_4_;
    do {
      uVar5 = 8 - (uVar1 & 7);
      uVar6 = uVar8;
      if ((int)uVar5 < (int)uVar8) {
        uVar6 = uVar5;
      }
      uVar5 = 8 - (uVar7 & 7);
      if (uVar6 <= uVar5) {
        uVar5 = uVar6;
      }
      sVar3 = (sbyte)(uVar7 & 7);
      sVar4 = (sbyte)(uVar1 & 7);
      local_48[(int)uVar1 >> 3] =
           local_48[(int)uVar1 >> 3] & ~(byte)((&DAT_101464cac)[uVar5] << sVar4) |
           (byte)((((&DAT_101464cac)[uVar5] << sVar3 &
                   (uint)(byte)local_630[(long)((int)uVar7 >> 3) + -0x10]) >> sVar3) << sVar4);
      uVar8 = uVar8 - uVar5;
      uVar1 = local_40._4_4_ + uVar5;
      local_40 = CONCAT44(uVar1,(int)local_40);
      uVar7 = uVar7 + uVar5;
    } while (0 < (int)uVar8);
  }
  local_40._0_4_ = (int)local_40 + 0x40;
  uVar2 = FUN_1008ee1fa((long)DAT_102822078 * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208));
  local_640 = uVar2;
  FUN_1008da5c4();
  if ((local_40._4_4_ & 7) == 0) {
    *(undefined8 *)(local_48 + ((int)local_40._4_4_ >> 3)) = uVar2;
    local_40._4_4_ = local_40._4_4_ + 0x40;
  }
  else {
    uVar7 = 0x40;
    uVar1 = 0;
    do {
      uVar6 = 8 - (local_40._4_4_ & 7);
      uVar8 = uVar7;
      if ((int)uVar6 < (int)uVar7) {
        uVar8 = uVar6;
      }
      uVar6 = 8 - (uVar1 & 7);
      if (uVar8 <= uVar6) {
        uVar6 = uVar8;
      }
      sVar3 = (sbyte)(uVar1 & 7);
      sVar4 = (sbyte)(local_40._4_4_ & 7);
      local_48[(int)local_40._4_4_ >> 3] =
           local_48[(int)local_40._4_4_ >> 3] & ~(byte)((&DAT_101464cac)[uVar6] << sVar4) |
           (byte)((((&DAT_101464cac)[uVar6] << sVar3 &
                   (uint)(byte)local_630[(long)((int)uVar1 >> 3) + -0x10]) >> sVar3) << sVar4);
      uVar7 = uVar7 - uVar6;
      local_40._4_4_ = local_40._4_4_ + uVar6;
      uVar1 = uVar1 + uVar6;
    } while (0 < (int)uVar7);
  }
  local_40 = CONCAT44(local_40._4_4_,(int)local_40 + 0x40);
  local_640._0_4_ = 0x20;
  FUN_1008dac90(&local_638,&DAT_10282207c);
  local_640._0_4_ = 0x10;
  FUN_1008da49c(&local_638);
  local_640._0_4_ = DAT_101846ee4;
  FUN_1008dac90(&local_638,&local_640,&DAT_10145c128,&DAT_100b4d92c);
  local_640 = CONCAT44(local_640._4_4_,DAT_101846ef8);
  FUN_1008dac90(&local_638,&local_640,&DAT_10145c128,&DAT_100b4d92c);
  FUN_10091a282(param_1,&local_638);
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
    local_50 = (void *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

