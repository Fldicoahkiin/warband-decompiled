// FUN_100a5b6e6  macOS 0x100a5b6e6

void FUN_100a5b6e6(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  two_doubles tVar4;
  
  if (param_1[0xb] != param_1[10]) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      tVar4 = FUN_1008e15d6(param_2,(float *)(param_1[0xd] + lVar2));
      lVar1 = param_1[10];
      *(double *)(lVar1 + lVar2) = tVar4.low;
      *(double *)(lVar1 + 8 + lVar2) = tVar4.high;
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (uVar3 < (ulong)(param_1[0xb] - param_1[10] >> 4));
  }
                    /* WARNING: Could not recover jumptable at 0x000100a5b748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

