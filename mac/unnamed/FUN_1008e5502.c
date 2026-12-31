// FUN_1008e5502  macOS 0x1008e5502

void FUN_1008e5502(long *param_1,char *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = param_1[1];
  if (uVar3 == param_1[2] * 0x40) {
    if ((long)(uVar3 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar3 < 0x3fffffffffffffff) {
      uVar2 = param_1[2] << 7;
      uVar3 = uVar3 + 0x40 & 0xffffffffffffffc0;
      if (uVar3 <= uVar2) {
        uVar3 = uVar2;
      }
    }
    else {
      uVar3 = 0x7fffffffffffffff;
    }
    FUN_1008e5996(param_1,uVar3);
    uVar3 = param_1[1];
  }
  param_1[1] = uVar3 + 1;
  uVar2 = uVar3 >> 6;
  uVar3 = 1L << ((byte)uVar3 & 0x3f);
  lVar1 = *param_1;
  if (*param_2 == '\0') {
    uVar3 = ~uVar3 & *(ulong *)(lVar1 + uVar2 * 8);
  }
  else {
    uVar3 = uVar3 | *(ulong *)(lVar1 + uVar2 * 8);
  }
  *(ulong *)(lVar1 + uVar2 * 8) = uVar3;
  return;
}

