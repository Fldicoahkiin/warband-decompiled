// FUN_00517a20  Windows 0x517a20

void __thiscall FUN_00517a20(int param_1,undefined4 *param_2,char *param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint local_8;
  
  puVar1 = &DAT_00f92c74 + param_1;
  FUN_00505f10(puVar1,param_3);
  puVar2 = &DAT_00f92454 + param_1;
  FUN_00505f10(puVar2,param_3);
  puVar3 = &DAT_00f92044 + param_1;
  FUN_00505f10(puVar3,param_3);
  *param_2 = 0;
  FUN_0056ba20(param_2,param_4);
  FUN_005164d0(puVar3);
  FUN_005164d0(puVar2);
  FUN_005164d0(puVar1);
  FUN_00511df0();
  if ((DAT_008b8270 == 0) || (DAT_0086196c == 0)) {
    FUN_00505ec0(puVar3,param_4);
    FUN_00505ec0(puVar2,param_4);
    FUN_00505ec0(puVar1,param_4);
  }
  uVar4 = DAT_0085f3f8 - 1;
  local_8 = (uint)(longlong)ROUND(*(float *)(param_1 + 0x9f0));
  if (uVar4 < local_8) {
    local_8 = uVar4;
  }
  *(uint *)(param_1 + 0xc) = ~uVar4 & *(uint *)(param_1 + 0xc) | local_8;
  uVar4 = DAT_0085f3f8 - 1;
  local_8 = (uint)(longlong)ROUND(*(float *)(param_1 + 0x9f4));
  if (uVar4 < local_8) {
    local_8 = uVar4;
  }
  *(uint *)(param_1 + 0xc) = ~(uVar4 * 0x400) & *(uint *)(param_1 + 0xc) | local_8 << 10;
  if (*param_3 != '\0') {
    FUN_00504050();
  }
  return;
}

