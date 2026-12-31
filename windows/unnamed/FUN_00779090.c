// FUN_00779090  Windows 0x779090

void FUN_00779090(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  LPVOID this;
  int iVar5;
  int iVar6;
  undefined1 local_61;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_20 [28];
  
  iVar5 = 0;
  if (0 < param_3[1]) {
    iVar6 = *param_1;
    piVar2 = (int *)*param_3;
    do {
      if (((*piVar2 == iVar6) && (piVar2[1] == param_1[1])) ||
         ((iVar6 = *param_1, piVar2[1] == iVar6 && (*piVar2 == param_1[1])))) {
        if (iVar5 != -1) {
          return;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + 8;
    } while (iVar5 < param_3[1]);
  }
  if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
    FUN_00645410(param_3,0x20);
  }
  iVar5 = param_3[1];
  param_3[1] = iVar5 + 1;
  piVar2 = (int *)(iVar5 * 0x20 + *param_3);
  *piVar2 = *param_1;
  piVar2[1] = param_1[1];
  piVar2[2] = param_1[2];
  piVar2[4] = param_1[4];
  piVar2[5] = param_1[5];
  piVar2[6] = param_1[6];
  piVar2[7] = param_1[7];
  local_5c = (undefined4 *)0x0;
  local_58 = 0;
  local_54 = -0x80000000;
  pcVar3 = (char *)FUN_00778b90(&local_61,(float *)(param_1 + 4),param_2,*param_1,param_1[1],
                                (float *)param_1[2],(int *)&local_5c);
  puVar1 = local_5c;
  if (*pcVar3 != '\0') {
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      FUN_00645410(param_4,0x10);
    }
    puVar4 = (undefined4 *)(param_4[1] * 0x10 + *param_4);
    param_4[1] = param_4[1] + 1;
    *puVar4 = *puVar1;
    puVar4[1] = puVar1[1];
    puVar4[2] = puVar1[2];
    iVar5 = 0;
    puVar4[3] = puVar1[3];
    local_60 = 0;
    if (0 < local_58) {
      do {
        local_50 = *(undefined4 *)((int)local_5c + iVar5 + 0x10);
        local_48 = (int)local_5c + iVar5;
        local_4c = *(undefined4 *)(local_48 + 0x18);
        FUN_007786b0(param_2,*(undefined4 *)(local_48 + 0x10),*(undefined4 *)(local_48 + 0x18),
                     *(undefined4 *)(local_48 + 0x14),local_40);
        FUN_00779090(&local_50,param_2,param_3,param_4);
        local_30 = *(undefined4 *)(iVar5 + 0x14 + (int)local_5c);
        local_28 = iVar5 + (int)local_5c;
        local_2c = *(undefined4 *)(local_28 + 0x18);
        FUN_007786b0(param_2,*(undefined4 *)(local_28 + 0x14),*(undefined4 *)(local_28 + 0x18),
                     *(undefined4 *)(local_28 + 0x10),local_20);
        FUN_00779090(&local_30,param_2,param_3,param_4);
        local_60 = local_60 + 1;
        iVar5 = iVar5 + 0x20;
      } while (local_60 < local_58);
    }
  }
  iVar5 = local_54;
  if (-1 < local_54) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,local_5c,iVar5 << 5,0x18);
  }
  return;
}

