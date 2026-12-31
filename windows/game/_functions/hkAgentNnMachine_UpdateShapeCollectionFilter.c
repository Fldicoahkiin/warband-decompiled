// _hkAgentNnMachine_UpdateShapeCollectionFilter  Windows 0x719a80

void FUN_00719a80(byte *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_615;
  byte *local_614;
  undefined1 local_610 [64];
  undefined1 local_5d0 [64];
  undefined1 local_590 [704];
  undefined1 local_2d0 [716];
  
  uVar5 = (uint)*param_1;
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = uVar5 - 2;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  if (0xc < uVar2) {
switchD_00719aba_caseD_3:
    return;
  }
LAB_00719ab3:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&switchD_00719aba::switchdataD_00719b70)[uVar2]) {
  case 2:
  case 6:
    local_614 = param_1 + 0x20;
    break;
  default:
    goto switchD_00719aba_caseD_3;
  case 4:
    local_614 = param_1 + 0x30;
    break;
  case 10:
  case 0xc:
  case 0xe:
    goto switchD_00719aba_caseD_a;
  }
  pcVar1 = *(code **)((uint)param_1[1] * 0x50 + 0x16c8 + *param_2);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)(param_1,local_614,uVar3,uVar4,param_2,*(undefined4 *)(param_1 + 8),param_3);
  return;
switchD_00719aba_caseD_a:
  uVar3 = FUN_00719070(uVar3,local_610,local_590,4,&local_615);
  uVar4 = FUN_00719070(uVar4,local_5d0,local_2d0,4,&local_615);
  uVar5 = uVar5 & 0xf7;
  uVar2 = uVar5 - 2;
  if (0xc < uVar2) {
    return;
  }
  goto LAB_00719ab3;
}

