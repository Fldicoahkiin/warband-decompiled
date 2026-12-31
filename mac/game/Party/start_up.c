// Party::start_up()  macOS 0x10090fa4a

void FUN_10090fa4a(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  puVar1 = (undefined8 *)(param_1 + 0x148);
  lVar3 = FUN_10090dd52(DAT_1018450c0,puVar1,*(undefined8 *)(param_1 + 0x5360));
  *(long *)(param_1 + 0x5360) = lVar3;
  if (lVar3 == 0) {
    lVar3 = param_1 + 0x18;
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar3 = *(long *)(param_1 + 0x18);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3((double)*(float *)(param_1 + 0x148),(double)*(float *)(param_1 + 0x14c),
                  "Unable to position party %s at (%2.2f, %2.2f).",lVar3);
  }
  *(float *)(param_1 + 0x150) =
       *(float *)(lVar3 + 0x58) -
       ((*(float *)(param_1 + 0x14c) - *(float *)(lVar3 + 0x54)) * *(float *)(lVar3 + 0xd4) +
       (*(float *)(param_1 + 0x148) - *(float *)(lVar3 + 0x50)) * *(float *)(lVar3 + 0xd0)) /
       *(float *)(lVar3 + 0xd8);
  *(undefined4 *)(param_1 + 0x5368) =
       *(undefined4 *)
        (*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
        (long)*(int *)(lVar3 + 8) * 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x350) = uVar2;
  *(undefined8 *)(param_1 + 0x348) = uVar2;
  *(undefined4 *)(param_1 + 0x5374) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x536c) = 0x40a00000;
  *(undefined8 *)(param_1 + 0x53cc) = *(undefined8 *)(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x53c4) = *puVar1;
  *(undefined8 *)(param_1 + 0x538c) = uVar2;
  *(undefined1 *)(param_1 + 0x2d8) = 0;
  lVar3 = *(long *)(param_1 + 0x53b8);
  if (lVar3 != 0) {
    uVar2 = *puVar1;
    *(undefined8 *)(lVar3 + 0xa0) = *(undefined8 *)(param_1 + 0x150);
    *(undefined8 *)(lVar3 + 0x98) = uVar2;
    FUN_10090fbae(*(undefined8 *)(param_1 + 0x53b8));
  }
  return;
}

