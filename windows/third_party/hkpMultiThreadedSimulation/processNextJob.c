// hkpMultiThreadedSimulation::processNextJob(hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6cab50

undefined4 FUN_006cab50(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  switch(*param_2) {
  case 0:
    uVar1 = FUN_006de620(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 1:
    uVar1 = FUN_006dd460(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  default:
    return 1;
  case 3:
    uVar1 = FUN_006dd2e0(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 4:
    uVar1 = FUN_006dd130(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 5:
    uVar1 = FUN_006dca10(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 6:
    uVar1 = FUN_006dce90(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 7:
    uVar1 = FUN_006dcb80(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 8:
    uVar1 = FUN_006dcc20(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 9:
    uVar1 = FUN_006dcd20(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 10:
    uVar1 = FUN_006dcde0(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xb:
    uVar1 = FUN_006dcaa0(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xc:
    uVar1 = FUN_006dc190(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xd:
  case 0xf:
    uVar1 = FUN_006db940(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xe:
    uVar1 = FUN_006db780(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  }
}

