// FUN_0048b950  Windows 0x48b950

undefined4
FUN_0048b950(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined1 local_95;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if (DAT_01d9a1b8 == '\0') {
    iVar2 = DAT_01d9a190 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
    if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0) {
      piVar4 = (int *)(iVar2 + 0x10);
      FUN_0046cb10(local_90);
      uVar1 = FUN_00452f30(piVar4);
      FUN_0049aec0(uVar1);
      FUN_00452ed0();
    }
    if (*param_1 != *(int *)(iVar2 + 0x10)) {
      return 0;
    }
    if (param_1[1] != *(int *)(iVar2 + 0x14)) {
      return 0;
    }
    iVar2 = DAT_01d9a190 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
    if (*(char *)(iVar2 + 0x308) == '\0') {
      local_95 = 0;
      local_94 = 0;
      FUN_00565d30(&local_94,&local_95);
    }
    if (*param_2 != *(int *)(iVar2 + 0x18)) {
      return 0;
    }
    if (param_2[1] != *(int *)(iVar2 + 0x1c)) {
      return 0;
    }
    if (*param_3 != DAT_01d9a194) {
      return 0;
    }
    if (*param_4 != DAT_01d9a1a0) {
      return 0;
    }
    if (*param_5 != DAT_00dd9db0) {
      return 0;
    }
    bVar3 = *param_6 == DAT_00dd9dc4;
  }
  else {
    iVar2 = DAT_01d9a1a4 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
    if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0) {
      piVar4 = (int *)(iVar2 + 0x10);
      FUN_0046cb10(local_90);
      uVar1 = FUN_00452f30(piVar4);
      FUN_0049aec0(uVar1);
      FUN_00452ed0();
    }
    if (*param_1 != *(int *)(iVar2 + 0x10)) {
      return 0;
    }
    if (param_1[1] != *(int *)(iVar2 + 0x14)) {
      return 0;
    }
    iVar2 = DAT_01d9a1a4 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
    if (*(char *)(iVar2 + 0x308) == '\0') {
      local_95 = 0;
      local_94 = 0;
      FUN_00565d30(&local_94,&local_95);
    }
    if (*param_2 != *(int *)(iVar2 + 0x18)) {
      return 0;
    }
    if (param_2[1] != *(int *)(iVar2 + 0x1c)) {
      return 0;
    }
    if (*param_3 != DAT_01d9a1a8) {
      return 0;
    }
    if (*param_4 != DAT_01d9a1ac) {
      return 0;
    }
    if (*param_5 != DAT_01d9a1b0) {
      return 0;
    }
    bVar3 = *param_6 == DAT_01d9a1b4;
  }
  if (bVar3) {
    return 1;
  }
  return 0;
}

