// Party::start_up()  macOS 0x10090fa4a

void FUN_10090fa4a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined1 in_stack_ffffffffffffffd8;
  
  uVar5 = (undefined4)((ulong)param_3 >> 0x20);
  uVar4 = (undefined4)param_3;
  puVar1 = (undefined8 *)(param_9 + 0x148);
  auVar6 = FUN_10090dd52(DAT_1018450c0,puVar1,*(undefined8 *)(param_9 + 0x5360));
  lVar3 = auVar6._0_8_;
  *(long *)(param_9 + 0x5360) = lVar3;
  if (lVar3 == 0) {
    lVar3 = param_9 + 0x18;
    if (*(long *)(param_9 + 0x18) != 0) {
      lVar3 = *(long *)(param_9 + 0x18);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3((double)*(float *)(param_9 + 0x148),(double)*(float *)(param_9 + 0x14c),
                  CONCAT44(uVar5,uVar4),param_4,param_5,param_6,param_7,param_8,
                  "Unable to position party %s at (%2.2f, %2.2f).",lVar3,auVar6._8_8_,param_12,
                  param_13,param_14,in_stack_ffffffffffffffd8);
  }
  *(float *)(param_9 + 0x150) =
       *(float *)(lVar3 + 0x58) -
       ((*(float *)(param_9 + 0x14c) - *(float *)(lVar3 + 0x54)) * *(float *)(lVar3 + 0xd4) +
       (*(float *)(param_9 + 0x148) - *(float *)(lVar3 + 0x50)) * *(float *)(lVar3 + 0xd0)) /
       *(float *)(lVar3 + 0xd8);
  *(undefined4 *)(param_9 + 0x5368) =
       *(undefined4 *)
        (*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
        (long)*(int *)(lVar3 + 8) * 0x90);
  uVar2 = *(undefined8 *)(param_9 + 0x148);
  *(undefined8 *)(param_9 + 0x350) = uVar2;
  *(undefined8 *)(param_9 + 0x348) = uVar2;
  *(undefined4 *)(param_9 + 0x5374) = 0xffffffff;
  *(undefined8 *)(param_9 + 0x536c) = 0x40a00000;
  *(undefined8 *)(param_9 + 0x53cc) = *(undefined8 *)(param_9 + 0x150);
  *(undefined8 *)(param_9 + 0x53c4) = *puVar1;
  *(undefined8 *)(param_9 + 0x538c) = uVar2;
  *(undefined1 *)(param_9 + 0x2d8) = 0;
  lVar3 = *(long *)(param_9 + 0x53b8);
  if (lVar3 != 0) {
    uVar2 = *puVar1;
    *(undefined8 *)(lVar3 + 0xa0) = *(undefined8 *)(param_9 + 0x150);
    *(undefined8 *)(lVar3 + 0x98) = uVar2;
    FUN_10090fbae(*(undefined8 *)(param_9 + 0x53b8));
  }
  return;
}

