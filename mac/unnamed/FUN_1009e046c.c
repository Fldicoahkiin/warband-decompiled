// FUN_1009e046c  macOS 0x1009e046c

void FUN_1009e046c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 in_stack_fffffffffffffee8;
  undefined1 local_110 [224];
  
  FUN_1009e0a8c();
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 0x28);
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 0xc0);
  (**(code **)(*param_10 + 0x88))(param_10,param_9 + 0x158);
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 0x160);
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 0x1f8);
  plVar2 = (long *)(**(code **)(*param_10 + 0xb0))(param_10,param_9 + 0x290);
  (**(code **)(*plVar2 + 0xb0))(plVar2,param_9 + 0x294);
  plVar2 = (long *)(**(code **)(*param_10 + 0xb0))(param_10,param_9 + 0x298);
  lVar6 = *plVar2;
  (**(code **)(lVar6 + 0xb0))(plVar2,param_9 + 0x29c);
  (**(code **)(*param_10 + 0xb0))(param_10,param_9 + 0x2a0);
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 0x2a8);
  uVar7 = (**(code **)(*param_10 + 0x88))(param_10,(int *)(param_9 + 900));
  if (0x10 < *(int *)(param_9 + 900)) {
    lVar4 = param_9 + 0x30;
    if (*(long *)(param_9 + 0x30) != 0) {
      lVar4 = *(long *)(param_9 + 0x30);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Number of passages for site %s exceeds %d.",lVar4,0x10,lVar6,param_13,param_14,
                  in_stack_fffffffffffffee8);
  }
  pcVar3 = *(code **)(*param_10 + 0x88);
  if (0 < *(int *)(param_9 + 900)) {
    lVar6 = param_9 + 0x344;
    lVar4 = 0;
    do {
      (*pcVar3)(param_10,lVar6);
      lVar4 = lVar4 + 1;
      pcVar3 = *(code **)(*param_10 + 0x88);
      lVar6 = lVar6 + 4;
    } while (lVar4 < *(int *)(param_9 + 900));
  }
  (*pcVar3)(param_10,(int *)(param_9 + 0x3c8));
  iVar1 = *(int *)(param_9 + 0x3c8);
  if (0 < iVar1) {
    lVar6 = param_9 + 0x388;
    uVar5 = 0;
    do {
      if (uVar5 < 0x10) {
        (**(code **)(*param_10 + 0x88))(param_10,lVar6);
        iVar1 = *(int *)(param_9 + 0x3c8);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 4;
    } while ((long)uVar5 < (long)iVar1);
  }
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 0x5290);
  FUN_10090d9f6(local_110);
  FUN_1009b92ce(local_110,param_9 + 0x5130);
  *(undefined8 *)(param_9 + 0x18) = 0;
  FUN_1009207da(local_110);
  return;
}

