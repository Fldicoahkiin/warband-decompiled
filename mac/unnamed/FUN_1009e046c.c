// FUN_1009e046c  macOS 0x1009e046c

void FUN_1009e046c(long param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 local_110 [224];
  
  FUN_1009e0a8c();
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x28);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0xc0);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x158);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x160);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x1f8);
  plVar2 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x290);
  (**(code **)(*plVar2 + 0xb0))(plVar2,param_1 + 0x294);
  plVar2 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x298);
  (**(code **)(*plVar2 + 0xb0))(plVar2,param_1 + 0x29c);
  (**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x2a0);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x2a8);
  (**(code **)(*param_2 + 0x88))(param_2,(int *)(param_1 + 900));
  if (0x10 < *(int *)(param_1 + 900)) {
    lVar6 = param_1 + 0x30;
    if (*(long *)(param_1 + 0x30) != 0) {
      lVar6 = *(long *)(param_1 + 0x30);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Number of passages for site %s exceeds %d.",lVar6,0x10);
  }
  pcVar3 = *(code **)(*param_2 + 0x88);
  if (0 < *(int *)(param_1 + 900)) {
    lVar6 = param_1 + 0x344;
    lVar4 = 0;
    do {
      (*pcVar3)(param_2,lVar6);
      lVar4 = lVar4 + 1;
      pcVar3 = *(code **)(*param_2 + 0x88);
      lVar6 = lVar6 + 4;
    } while (lVar4 < *(int *)(param_1 + 900));
  }
  (*pcVar3)(param_2,(int *)(param_1 + 0x3c8));
  iVar1 = *(int *)(param_1 + 0x3c8);
  if (0 < iVar1) {
    lVar6 = param_1 + 0x388;
    uVar5 = 0;
    do {
      if (uVar5 < 0x10) {
        (**(code **)(*param_2 + 0x88))(param_2,lVar6);
        iVar1 = *(int *)(param_1 + 0x3c8);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 4;
    } while ((long)uVar5 < (long)iVar1);
  }
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x5290);
  FUN_10090d9f6(local_110);
  FUN_1009b92ce(local_110,param_1 + 0x5130);
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_1009207da(local_110);
  return;
}

