// Agent::start_up(bool)  Windows 0x4d8660

void __thiscall FUN_004d8660(int param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *(float *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x5fb0) = 0;
  local_c = *(undefined4 *)(param_1 + 0x44);
  local_8 = *(undefined4 *)(param_1 + 0x48);
  pfVar1 = (float *)(param_1 + 0x40);
  iVar5 = 0;
  local_4 = *(undefined4 *)(param_1 + 0x4c);
  piVar2 = (int *)(param_1 + 0x334);
  *piVar2 = 0;
  *(undefined4 *)(param_1 + 0x5fb8) = 0;
  *(undefined4 *)(param_1 + 0x5fbc) = 0;
  *(undefined4 *)(param_1 + 0x5fb4) = 0;
  if (*(char *)(param_1 + 0x5ff4) == '\0') {
    do {
      if (99 < iVar5) break;
      iVar5 = iVar5 + 1;
      if ((iVar5 == 0x1e) || (iVar5 == 0x3c)) {
        *pfVar1 = local_10;
        *(undefined4 *)(param_1 + 0x44) = local_c;
        *(undefined4 *)(param_1 + 0x48) = local_8;
        *(undefined4 *)(param_1 + 0x4c) = local_4;
      }
      FUN_0042a180(pfVar1,&local_18,piVar2);
      if (*piVar2 == 0) {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        *pfVar1 = *pfVar1 + ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) *
                            0.01;
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        local_14 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) + (local_14 - 0.5) * 0.01;
      }
    } while (*piVar2 == 0);
    if (*piVar2 == 0) {
      iVar5 = FUN_004b5750();
      local_18 = 10.0;
      *piVar2 = iVar5;
    }
    *(float *)(param_1 + 0x48) = local_18;
  }
  else {
    iVar5 = FUN_004b5750();
    local_14 = 1e+08;
    *piVar2 = iVar5;
    (**(code **)(**(int **)(param_1 + 0x868) + 0x18))(&local_14,1);
    puVar3 = (uint *)(*(int *)(param_1 + 0x868) + 0x13c);
    *puVar3 = *puVar3 | 0x10;
  }
  if (param_2._0_1_ != '\0') {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(float *)(param_1 + 0x5990) =
         ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(float *)(param_1 + 0x5994) =
         ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(float *)(param_1 + 0x5998) =
         ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 2.0;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    param_2 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    *(float *)(param_1 + 0x599c) = (param_2 - 0.5) * 2.0;
    *(undefined4 *)(param_1 + 0x8a4) = 0x40a00000;
    if (*(int *)(param_1 + 0x28) == 0) {
      *(undefined4 *)(param_1 + 0x120) = 1;
      if (*(int *)(param_1 + 0x2c) != 0) {
        *(undefined4 *)(param_1 + 0x120) = 0;
      }
      *(undefined4 *)(param_1 + 0x124) = 0x4a;
    }
  }
  *(float *)(param_1 + 0x5e80) = *pfVar1;
  *(undefined4 *)(param_1 + 0x5e84) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x5e88) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x5e8c) = *(undefined4 *)(param_1 + 0x4c);
  FUN_004ba650();
  param_2 = (float)param_1;
  if (*(int *)(param_1 + 0x61ac) == 0) {
    puVar4 = (undefined4 *)
             FUN_004d5210((void *)(DAT_008b829c + 0x56a50),(uint *)&local_10,(int *)&param_2,pfVar1)
    ;
    *(undefined4 *)(param_1 + 0x61a4) = *puVar4;
    *(undefined4 *)(param_1 + 25000) = puVar4[1];
    *(undefined4 *)(param_1 + 0x61ac) = puVar4[2];
  }
  else {
    FUN_004d5280(&param_2,pfVar1,param_1 + 0x61a4);
  }
  if (*(int *)(param_1 + 0x6b0) != 0) {
    FUN_00426940(*(int *)(param_1 + 0x6b0),*pfVar1,*(undefined4 *)(param_1 + 0x44),
                 *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),1);
  }
  return;
}

