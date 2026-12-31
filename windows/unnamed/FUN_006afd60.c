// FUN_006afd60  Windows 0x6afd60

void __thiscall FUN_006afd60(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 auStack_c [4];
  int iStack_8;
  undefined4 *puStack_4;
  
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x90) == 0)) {
    FUN_006a39a0();
                    /* WARNING: Could not recover jumptable at 0x006afe01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0xe0) + 0x50))();
    return;
  }
  auStack_c[0] = 0x1c;
  iStack_8 = param_1;
  TlsGetValue(DAT_02dad240);
  puStack_4 = (undefined4 *)FUN_00645ab0(0x20,4);
  *puStack_4 = *param_3;
  puStack_4[1] = param_3[1];
  puStack_4[2] = param_3[2];
  puStack_4[3] = param_3[3];
  puStack_4[4] = *param_2;
  puStack_4[5] = param_2[1];
  puStack_4[6] = param_2[2];
  puStack_4[7] = param_2[3];
  FUN_006a4f30(auStack_c);
  return;
}

