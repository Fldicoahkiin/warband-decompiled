// FUN_0058f4a0  Windows 0x58f4a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0058f4a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *this;
  undefined4 *puVar3;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_004146c0(local_40);
  local_54 = 1.5707964;
  FUN_00423c90(local_40,&local_54);
  local_54 = 3.1415927 - *(float *)(param_1 + 0x26c);
  FUN_00423dd0(&local_54);
  FUN_00423c90(local_40,(float *)(param_1 + 0x270));
  this = (char *)(param_1 + 0x144);
  local_50 = *(float *)(param_1 + 0x274) * local_20;
  local_4c = *(float *)(param_1 + 0x274) * local_1c;
  local_48 = *(float *)(param_1 + 0x274) * local_18;
  local_10 = local_50 + local_10;
  local_c = local_c + local_4c;
  local_8 = local_48 + local_8 + 1.625;
  puVar2 = local_40;
  puVar3 = (undefined4 *)(param_1 + 0x20c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00417b70(this);
  local_54 = (*(float *)(*(int *)(param_1 + 0x140) + 0x1b0) /
             *(float *)(*(int *)(param_1 + 0x140) + 0x1ac)) * _DAT_0087aa80;
  if (local_54 < 0.5) {
    local_54 = 0.5;
  }
  FUN_0058b3a0(this,0x3f1c61ab,local_54,0.1,0x43480000);
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x140) + 0x34c);
  for (iVar1 = 0x4a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)this;
    this = this + 4;
    puVar2 = puVar2 + 1;
  }
  return;
}

