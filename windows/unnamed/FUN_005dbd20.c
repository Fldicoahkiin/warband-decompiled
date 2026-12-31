// FUN_005dbd20  Windows 0x5dbd20

void __fastcall FUN_005dbd20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  FUN_004146c0(local_40);
  local_50 = *(float *)(param_1 + 0x2a8);
  local_4c = *(float *)(param_1 + 0x2ac);
  local_48 = *(float *)(param_1 + 0x2b0);
  local_54 = 1.5707964;
  local_4 = local_44;
  local_10 = local_50;
  local_c = local_4c;
  local_8 = local_48;
  FUN_00423c90(local_40,&local_54);
  local_54 = -*(float *)(param_1 + 0x2b8);
  FUN_00423dd0(&local_54);
  local_54 = -*(float *)(param_1 + 700);
  FUN_00423c90(local_40,&local_54);
  local_50 = *(float *)(param_1 + 0x2c0) * local_20;
  local_4c = *(float *)(param_1 + 0x2c0) * local_1c;
  local_48 = *(float *)(param_1 + 0x2c0) * local_18;
  local_10 = local_50 + local_10;
  local_c = local_c + local_4c;
  local_8 = local_8 + local_48;
  puVar2 = local_40;
  puVar4 = (undefined4 *)(param_1 + 0x248);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00417b70((char *)(param_1 + 0x180));
  pcVar3 = (char *)(param_1 + 0x180);
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x17c) + 0x34c);
  for (iVar1 = 0x4a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar2 = puVar2 + 1;
  }
  FUN_005d48d0(local_40);
  return;
}

