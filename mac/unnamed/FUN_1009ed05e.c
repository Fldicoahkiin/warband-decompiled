// FUN_1009ed05e  macOS 0x1009ed05e

void FUN_1009ed05e(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar4 = param_2[1] - *param_2;
  if (uVar4 != 0) {
    if (0x1745d1745d1745d < (ulong)(((long)uVar4 >> 4) * 0x2e8ba2e8ba2e8ba3)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    puVar2 = operator_new(uVar4);
    param_1[1] = puVar2;
    *param_1 = puVar2;
    param_1[2] = puVar2 + ((long)uVar4 >> 4) * 4;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0xb0) {
      FUN_100ab1754(puVar2,lVar3);
      FUN_1009ecee4(puVar2 + 0x26,lVar3 + 0x98);
      puVar2 = (undefined4 *)(param_1[1] + 0xb0);
      param_1[1] = puVar2;
    }
  }
  return;
}

