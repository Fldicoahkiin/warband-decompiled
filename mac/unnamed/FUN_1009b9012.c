// FUN_1009b9012  macOS 0x1009b9012

void FUN_1009b9012(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined1 local_48 [16];
  long local_38;
  
  lVar2 = param_1[1];
  if ((ulong)((param_1[2] - lVar2 >> 3) * 0x66fd0eb66fd0eb67) < param_2) {
    uVar4 = 0x5e293205e29320;
    lVar2 = (lVar2 - *param_1 >> 3) * 0x66fd0eb66fd0eb67;
    uVar1 = lVar2 + param_2;
    if (0x5e293205e29320 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar3 = param_1[2] - *param_1 >> 3;
    if (((ulong)(lVar3 * 0x66fd0eb66fd0eb67) < 0x2f149902f14990) &&
       (uVar4 = lVar3 * -0x3205e293205e2932, uVar4 < uVar1)) {
      uVar4 = uVar1;
    }
    FUN_1009b8d46(local_48,uVar4,lVar2,param_1 + 2);
    do {
      FUN_1009b912a(local_38);
      local_38 = local_38 + 0x2b8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    FUN_1009b8e04(param_1,local_48);
    FUN_1009b8f7e(local_48);
  }
  else {
    do {
      FUN_1009b912a(lVar2);
      lVar2 = param_1[1] + 0x2b8;
      param_1[1] = lVar2;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

