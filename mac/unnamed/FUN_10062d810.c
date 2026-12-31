// FUN_10062d810  macOS 0x10062d810

undefined8 FUN_10062d810(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  
  param_2 = param_2 & 0xffffffff;
  uVar1 = 0;
  switch((&DAT_100b37ea0)[param_2 * 4]) {
  case 1:
    uVar1 = *(undefined8 *)(param_1 + 0x18 + (ulong)(byte)(&DAT_100b37ea1)[param_2 * 4] * 8);
  default:
    return uVar1;
  case 4:
    uVar1 = FUN_100851ad0(param_1,*(undefined8 *)
                                   (param_1 + 0x18 + (ulong)(byte)(&DAT_100b37ea1)[param_2 * 4] * 8)
                          ,(uint)(byte)(&DAT_100b37ea2)[param_2 * 4]);
    return uVar1;
  case 5:
    if (param_3 != 0) {
      uVar1 = FUN_10080e230(param_3);
      uVar1 = FUN_100851b00(param_1,uVar1);
      goto LAB_10062d894;
    }
switchD_10062d83b_caseD_7:
    uVar1 = *(undefined8 *)(param_1 + 0x10);
LAB_10062d894:
    uVar1 = FUN_100851a80(param_1,uVar1);
    return uVar1;
  case 6:
    uVar1 = FUN_10080e230(param_3);
    uVar1 = FUN_100851b00(param_1,uVar1);
    return uVar1;
  case 7:
    goto switchD_10062d83b_caseD_7;
  }
}

