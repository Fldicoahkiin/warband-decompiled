// FUN_1008edcfa  macOS 0x1008edcfa

void FUN_1008edcfa(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  sbyte sVar3;
  sbyte sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_650;
  int local_644;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined2 *)(param_1 + 8) = 0;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  local_650 = CONCAT44(local_650._4_4_,0x10);
  local_644 = 0;
  FUN_1008da49c(&local_640);
  uVar2 = FUN_1008ee140((long)*param_2 * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208));
  local_644 = (int)local_48 + 0x40;
  local_650 = uVar2;
  FUN_1008da5c4();
  if ((local_48 & 0x700000000) == 0) {
    *(undefined8 *)(local_50 + ((int)local_48._4_4_ >> 3)) = uVar2;
    local_48 = CONCAT44(local_48._4_4_ + 0x40,(int)local_48);
  }
  else {
    uVar8 = 0x40;
    uVar7 = 0;
    uVar1 = local_48._4_4_;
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
      local_50[(int)uVar1 >> 3] =
           local_50[(int)uVar1 >> 3] & ~(byte)((&DAT_101464cac)[uVar5] << sVar4) |
           (byte)((((&DAT_101464cac)[uVar5] << sVar3 &
                   (uint)(byte)local_638[(long)((int)uVar7 >> 3) + -0x18]) >> sVar3) << sVar4);
      uVar8 = uVar8 - uVar5;
      uVar1 = local_48._4_4_ + uVar5;
      local_48 = CONCAT44(uVar1,(int)local_48);
      uVar7 = uVar7 + uVar5;
    } while (0 < (int)uVar8);
  }
  local_48._0_4_ = (int)local_48 + 0x40;
  uVar2 = FUN_1008ee1fa((long)*param_2 * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208));
  local_644 = (int)local_48 + 0x40;
  local_650 = uVar2;
  FUN_1008da5c4();
  if ((local_48._4_4_ & 7) == 0) {
    *(undefined8 *)(local_50 + ((int)local_48._4_4_ >> 3)) = uVar2;
    local_48._4_4_ = local_48._4_4_ + 0x40;
  }
  else {
    uVar7 = 0x40;
    uVar1 = 0;
    do {
      uVar6 = 8 - (local_48._4_4_ & 7);
      uVar8 = uVar7;
      if ((int)uVar6 < (int)uVar7) {
        uVar8 = uVar6;
      }
      uVar6 = 8 - (uVar1 & 7);
      if (uVar8 <= uVar6) {
        uVar6 = uVar8;
      }
      sVar3 = (sbyte)(uVar1 & 7);
      sVar4 = (sbyte)(local_48._4_4_ & 7);
      local_50[(int)local_48._4_4_ >> 3] =
           local_50[(int)local_48._4_4_ >> 3] & ~(byte)((&DAT_101464cac)[uVar6] << sVar4) |
           (byte)((((&DAT_101464cac)[uVar6] << sVar3 &
                   (uint)(byte)local_638[(long)((int)uVar1 >> 3) + -0x18]) >> sVar3) << sVar4);
      uVar7 = uVar7 - uVar6;
      local_48._4_4_ = local_48._4_4_ + uVar6;
      uVar1 = uVar1 + uVar6;
    } while (0 < (int)uVar7);
  }
  local_48 = CONCAT44(local_48._4_4_,(int)local_48 + 0x40);
  local_650._0_4_ = 0x20;
  local_644 = 0;
  FUN_1008dac90(&local_640,param_3);
  local_650._0_4_ = 0x10;
  local_644 = 0;
  FUN_1008da49c(&local_640);
  local_650._0_4_ = *param_5;
  FUN_1008dac90(&local_640,&local_650,&DAT_10145c128,&DAT_100b4d92c);
  local_650 = CONCAT44(local_650._4_4_,*param_6);
  FUN_1008dac90(&local_640,&local_650,&DAT_10145c128,&DAT_100b4d92c);
  FUN_1008e772c(&local_640,*(long *)(DAT_1018450c0 + 0x14208) + 0x28 + (long)*param_2 * 0x5328,0x32)
  ;
  FUN_1008e772c(&local_640,&DAT_101846e28,400);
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

