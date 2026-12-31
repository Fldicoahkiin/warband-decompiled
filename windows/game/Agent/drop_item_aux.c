// Agent::drop_item_aux(int const&, float const&)  Windows 0x4d4370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d4370(int param_1,int *param_2,float *param_3)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float local_58;
  undefined1 local_54 [4];
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  
  puVar5 = (undefined4 *)(param_1 + 0x84);
  puVar6 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0042a180(&local_10,&local_58,local_54);
  pfVar2 = param_3;
  local_8 = local_58 + 0.1;
  if (0.0 < *param_3) {
    uVar4 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar4 * 0x343fd + 0x269ec3;
    local_58 = (float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    param_3 = (float *)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
    local_50 = (float)param_3 - 0.5;
    local_48 = 0.0;
    local_4c = local_58;
    FUN_0040f340();
    if (*pfVar2 != 1.0) {
      local_50 = *pfVar2 * local_50;
      local_4c = *pfVar2 * local_4c;
      local_48 = *pfVar2 * local_48;
    }
    local_10 = local_50 + local_10;
    local_c = local_c + local_4c;
    local_8 = local_48 + local_8;
  }
  piVar1 = param_2;
  param_3 = (float *)(float)_DAT_00a6f23c;
  iVar3 = param_1 + 0x7d4 + *param_2 * 8;
  local_58 = -NAN;
  param_2 = (int *)0x6;
  iVar3 = FUN_004ceaf0(&param_2,iVar3,iVar3 + 4,local_40,&local_58,&param_3);
  if (DAT_00dd8048 != 1) {
    DAT_00dd1080 = *(int *)(param_1 + 8);
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    _DAT_00dd1088 = *(int *)(param_1 + 0x7d4 + *piVar1 * 8);
    _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
    _DAT_00dd1094 = iVar3 >> 0x1f;
    _DAT_00dd1090 = iVar3;
    FUN_00488620(0xffffffca);
  }
  *(undefined4 *)(param_1 + 0x7d4 + *piVar1 * 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7d8 + *piVar1 * 8) = 0;
  *(undefined4 *)(param_1 + 0x844 + *piVar1 * 4) = 0;
  *(undefined1 *)(*piVar1 + 0x824 + param_1) = 0;
  FUN_00479b00();
  if (*(int *)(param_1 + 0x830) == *piVar1) {
    param_3 = (float *)0xffffffff;
    param_2 = (int *)0x0;
    FUN_004a5230(&param_2,&param_3);
  }
  if (*(int *)(param_1 + 0x834) == *piVar1) {
    param_3 = (float *)0xffffffff;
    param_2 = (int *)0x1;
    FUN_004a5230(&param_2,&param_3);
  }
  return;
}

