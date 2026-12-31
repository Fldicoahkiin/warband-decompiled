// FUN_10097a01a  macOS 0x10097a01a

void FUN_10097a01a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  undefined4 *puVar1;
  undefined8 extraout_RDX;
  undefined8 unaff_RBX;
  long lVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  
  FUN_100920fd0(param_10);
  param_10[0x226] = *(int *)(param_9 + 0xb60) + 1;
  param_10[0x227] = *(int *)(param_9 + 0xb64) + 1;
  *param_10 = 0xd;
  puVar4 = &DAT_1037defc0;
  lVar2 = 0;
  puVar1 = param_10;
  do {
    puVar1[0x2a] = (int)lVar2;
    FUN_100ab1816(puVar1 + 4,puVar4);
    uVar6 = (undefined1)unaff_RBX;
    lVar2 = lVar2 + 1;
    puVar4 = puVar4 + 0x30;
    puVar1 = puVar1 + 0x2a;
  } while (lVar2 != 0xb);
  *(undefined8 *)(param_10 + 1) = 0xc0000000b;
  param_10[0x1f8] = 0xffffe18f;
  param_10[0x222] = 0xffffceeb;
  FUN_100ab186c(param_10 + 0x1d2,"ground_elevation");
  pcVar3 = "ground_leveling";
  uVar5 = FUN_100ab186c(param_10 + (long)(int)param_10[2] * 0x2a + 4);
  if ((0x1a4 < (int)param_10[0x226]) || (0x1a4 < (int)param_10[0x227])) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Illegal terrain size",pcVar3,extraout_RDX,param_12,param_13,param_14,uVar6);
  }
  return;
}

