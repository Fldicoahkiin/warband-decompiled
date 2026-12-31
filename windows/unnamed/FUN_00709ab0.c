// FUN_00709ab0  Windows 0x709ab0

void FUN_00709ab0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_95;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60 [4];
  float local_50;
  
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = "TtGJK Ray Cast";
    uVar1 = rdtsc();
    local_94 = (undefined4)uVar1;
    puVar4[1] = local_94;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  puVar4 = local_60;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_4;
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  local_80 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_64 = 0;
  local_90 = 0x3f800000;
  local_7c = 0x3f800000;
  local_68 = 0x3f800000;
  FUN_00707ce0(&local_95,param_2,0,&local_90,param_3,local_60);
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    local_94 = (undefined4)uVar1;
    puVar4[1] = local_94;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  if ((local_95 == '\0') || (local_50 == 0.0)) {
    *param_1 = 0;
    return;
  }
  FUN_0070b680(local_60);
  *param_1 = 1;
  return;
}

