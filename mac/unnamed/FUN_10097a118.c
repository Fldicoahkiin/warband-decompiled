// FUN_10097a118  macOS 0x10097a118

void FUN_10097a118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  long lVar1;
  undefined8 in_RAX;
  undefined8 extraout_RDX;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  
  FUN_100920fd0(param_10);
  param_10[0x226] = *(int *)(param_9 + 0xb60) + 1;
  param_10[0x227] = *(int *)(param_9 + 0xb64) + 1;
  *param_10 = 0xd;
  lVar2 = -0x738;
  do {
    lVar1 = (long)param_10 + lVar2 + 0x748;
    *(undefined4 *)(lVar1 + 0x98) = 0xffffffff;
    FUN_100ab186c(lVar1,"none");
    uVar5 = (undefined1)in_RAX;
    lVar2 = lVar2 + 0xa8;
  } while (lVar2 != 0);
  *(undefined8 *)(param_10 + 1) = 0xc0000000b;
  param_10[0x1f8] = 0xffffe18f;
  param_10[0x222] = 0xffffceeb;
  FUN_100ab186c(param_10 + 0x1d2,"ground_elevation");
  pcVar3 = "ground_leveling";
  uVar4 = FUN_100ab186c(param_10 + (long)(int)param_10[2] * 0x2a + 4);
  *param_10 = 0;
  if ((0x1a4 < (int)param_10[0x226]) || (0x1a4 < (int)param_10[0x227])) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Illegal terrain size",pcVar3,extraout_RDX,param_12,param_13,param_14,uVar5);
  }
  return;
}

