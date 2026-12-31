// Party::update_behavior()  macOS 0x1009105a0

void FUN_1009105a0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  switch(*(undefined4 *)(param_1 + 0x300)) {
  case 1:
  case 4:
    if ((*(int *)(param_1 + 0x304) < 0) ||
       (iVar1 = FUN_10090e124(DAT_1018450c0 + 0x870), iVar1 == 0)) goto switchD_1009105cc_caseD_2;
    lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0x304));
    if ((*(byte *)(lVar2 + 0x259) & 4) == 0) {
      FUN_1009107ae(param_1,(undefined4 *)(param_1 + 0x304));
      goto switchD_1009105cc_caseD_2;
    }
    lVar3 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0x304));
    lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0x304));
    lVar2 = *(long *)(lVar2 + 0x5360);
    *(undefined4 *)(param_1 + 0x5388) = 1;
    *(undefined8 *)(param_1 + 0x538c) = *(undefined8 *)(lVar3 + 0x148);
    *(long *)(param_1 + 0x5398) = lVar2;
    if (*(int *)(param_1 + 0x5374) == *(int *)(lVar2 + 8)) goto switchD_1009105cc_caseD_2;
    break;
  default:
    goto switchD_1009105cc_caseD_2;
  case 6:
    FUN_100910750(param_1,param_1 + 0x30c);
    goto switchD_1009105cc_caseD_2;
  case 9:
    lVar2 = *(long *)(*(long *)(DAT_1018450c0 + 0x850) +
                     (ulong)(*(uint *)(param_1 + 0x304) >> 4) * 8);
    lVar4 = (ulong)(*(uint *)(param_1 + 0x304) & 0xf) * 0x130;
    lVar3 = *(long *)(lVar2 + 0xe0 + lVar4);
    *(undefined4 *)(param_1 + 0x5388) = 1;
    *(undefined8 *)(param_1 + 0x538c) = *(undefined8 *)(lVar2 + 0xb8 + lVar4);
    *(long *)(param_1 + 0x5398) = lVar3;
    if (*(int *)(param_1 + 0x5374) == *(int *)(lVar3 + 8)) goto switchD_1009105cc_caseD_2;
  }
  *(undefined4 *)(param_1 + 0x5370) = 0;
  *(undefined4 *)(param_1 + 0x5378) = 1;
switchD_1009105cc_caseD_2:
  *(undefined4 *)(param_1 + 0x31c) = 0;
  return;
}

