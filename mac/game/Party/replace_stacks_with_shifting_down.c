// Party::replace_stacks_with_shifting_down(int, int)  macOS 0x100912afe

void FUN_100912afe(long param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  lVar1 = param_1 + 0x870;
  lVar5 = FUN_100909698(lVar1);
  if (0 < *(int *)(lVar5 + 0x278)) {
    lVar5 = 0;
    lVar8 = 0;
    do {
      lVar6 = FUN_100909698(lVar1,param_2);
      uVar2 = *(undefined4 *)(*(long *)(lVar6 + 0x260) + 4 + lVar5);
      lVar6 = FUN_100909698(lVar1,param_2);
      uVar3 = *(undefined4 *)(*(long *)(lVar6 + 0x260) + lVar5);
      lVar6 = FUN_100909698(lVar1,param_2);
      uVar4 = *(undefined4 *)(*(long *)(lVar6 + 0x260) + 8 + lVar5);
      lVar6 = FUN_100909698(lVar1,param_2);
      FUN_100912c4a(param_3,uVar2,uVar3,uVar4,
                    *(undefined4 *)(*(long *)(lVar6 + 0x260) + 0x10 + lVar5),0);
      lVar8 = lVar8 + 1;
      lVar6 = FUN_100909698(lVar1,param_2);
      lVar5 = lVar5 + 0x20;
    } while (lVar8 < *(int *)(lVar6 + 0x278));
  }
  lVar5 = FUN_100909698(lVar1,param_2);
  if (*(long *)(lVar5 + 0x298) != *(long *)(lVar5 + 0x290)) {
    uVar7 = 0;
    do {
      lVar5 = FUN_100909698(lVar1,param_2);
      FUN_100912afe(param_1,*(undefined4 *)(*(long *)(lVar5 + 0x290) + uVar7 * 4),param_3);
      uVar7 = uVar7 + 1;
      lVar5 = FUN_100909698(lVar1,param_2);
    } while (uVar7 < (ulong)(*(long *)(lVar5 + 0x298) - *(long *)(lVar5 + 0x290) >> 2));
  }
  return;
}

