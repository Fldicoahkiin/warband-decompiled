// FUN_004c3170  Windows 0x4c3170

void FUN_004c3170(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_94;
  undefined4 local_90 [36];
  
  FUN_00452e40(local_90);
  FUN_004c3070();
  if ((*param_2 != 2) && (*param_2 != 9)) {
    cVar1 = FUN_004dcb40(param_2);
    if (cVar1 == '\0') {
      iVar3 = *param_2;
      if (iVar3 == 4) {
        FUN_00452fb0(local_90,(undefined4 *)(*param_3 * 0xa8 + DAT_008b8574));
        *(undefined4 *)(param_1 + 0x244) = *param_4;
      }
      else if ((iVar3 == 0) || (iVar3 == 10)) {
        FUN_00452fb0(local_90,(undefined4 *)(*param_3 * 0xf0 + DAT_008b8560));
      }
      else {
        local_94 = 0;
        uVar2 = FUN_004166b0(param_4,&local_94,&DAT_0080eddc);
        *(undefined4 *)(param_1 + 0x244) = uVar2;
      }
      goto LAB_004c3270;
    }
  }
  FUN_00452fb0(local_90,(undefined4 *)(*param_3 * 0xc38 + 0x120 + DAT_008b8554));
  *(undefined4 *)(param_1 + 0x244) = *param_4;
LAB_004c3270:
  puVar4 = param_5;
  puVar5 = (undefined4 *)(param_1 + 0x18);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x98);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_5;
    param_5 = param_5 + 1;
    puVar4 = puVar4 + 1;
  }
  *(int *)(param_1 + 0x1ac) = *param_2;
  *(int *)(param_1 + 0x1b0) = *param_3;
  FUN_00452fb0((void *)(param_1 + 0x1b4),local_90);
  FUN_00452ed0();
  return;
}

