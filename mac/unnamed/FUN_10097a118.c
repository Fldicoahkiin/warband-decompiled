// FUN_10097a118  macOS 0x10097a118

void FUN_10097a118(long param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  
  FUN_100920fd0(param_2);
  param_2[0x226] = *(int *)(param_1 + 0xb60) + 1;
  param_2[0x227] = *(int *)(param_1 + 0xb64) + 1;
  *param_2 = 0xd;
  lVar2 = -0x738;
  do {
    lVar1 = (long)param_2 + lVar2 + 0x748;
    *(undefined4 *)(lVar1 + 0x98) = 0xffffffff;
    FUN_100ab186c(lVar1,"none");
    lVar2 = lVar2 + 0xa8;
  } while (lVar2 != 0);
  *(undefined8 *)(param_2 + 1) = 0xc0000000b;
  param_2[0x1f8] = 0xffffe18f;
  param_2[0x222] = 0xffffceeb;
  FUN_100ab186c(param_2 + 0x1d2,"ground_elevation");
  FUN_100ab186c(param_2 + (long)(int)param_2[2] * 0x2a + 4,"ground_leveling");
  *param_2 = 0;
  if ((0x1a4 < (int)param_2[0x226]) || (0x1a4 < (int)param_2[0x227])) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Illegal terrain size");
  }
  return;
}

