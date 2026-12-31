// FUN_100a5b6e6  macOS 0x100a5b6e6

void FUN_100a5b6e6(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (param_3[0xb] != param_3[10]) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      uVar4 = FUN_1008e15d6(param_4,param_3[0xd] + lVar2);
      lVar1 = param_3[10];
      *(undefined8 *)(lVar1 + lVar2) = uVar4;
      *(undefined8 *)(lVar1 + 8 + lVar2) = param_2;
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (uVar3 < (ulong)(param_3[0xb] - param_3[10] >> 4));
  }
                    /* WARNING: Could not recover jumptable at 0x000100a5b748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_3 + 0x78))(param_3);
  return;
}

