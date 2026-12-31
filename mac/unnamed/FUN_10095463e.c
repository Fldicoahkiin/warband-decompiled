// FUN_10095463e  macOS 0x10095463e

void FUN_10095463e(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 local_48 [16];
  long local_38;
  
  uVar3 = 0x4e04e04e04e04e;
  lVar2 = (param_1[1] - *param_1 >> 3) * -0x7027027027027027;
  uVar1 = lVar2 + 1;
  if (0x4e04e04e04e04e < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  if (((ulong)(lVar4 * -0x7027027027027027) < 0x27027027027027) &&
     (uVar3 = lVar4 * 0x1fb1fb1fb1fb1fb2, uVar3 < uVar1)) {
    uVar3 = uVar1;
  }
  FUN_1008eb01e(local_48,uVar3,lVar2,param_1 + 2);
  FUN_1008eb24a(local_38,param_2);
  local_38 = local_38 + 0x348;
  FUN_1008eb0dc(param_1);
  FUN_1008eb174(local_48);
  return;
}

