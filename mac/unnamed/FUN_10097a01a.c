// FUN_10097a01a  macOS 0x10097a01a

void FUN_10097a01a(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  
  FUN_100920fd0(param_2);
  param_2[0x226] = *(int *)(param_1 + 0xb60) + 1;
  param_2[0x227] = *(int *)(param_1 + 0xb64) + 1;
  *param_2 = 0xd;
  puVar3 = &DAT_1037defc0;
  lVar2 = 0;
  puVar1 = param_2;
  do {
    puVar1[0x2a] = (int)lVar2;
    FUN_100ab1816(puVar1 + 4,puVar3);
    lVar2 = lVar2 + 1;
    puVar3 = puVar3 + 0x30;
    puVar1 = puVar1 + 0x2a;
  } while (lVar2 != 0xb);
  *(undefined8 *)(param_2 + 1) = 0xc0000000b;
  param_2[0x1f8] = 0xffffe18f;
  param_2[0x222] = 0xffffceeb;
  FUN_100ab186c(param_2 + 0x1d2,"ground_elevation");
  FUN_100ab186c(param_2 + (long)(int)param_2[2] * 0x2a + 4,"ground_leveling");
  if ((0x1a4 < (int)param_2[0x226]) || (0x1a4 < (int)param_2[0x227])) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Illegal terrain size");
  }
  return;
}

