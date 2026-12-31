// FUN_005b7a60  Windows 0x5b7a60

void __thiscall
FUN_005b7a60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int *param_6,undefined4 param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xb7f8) = param_2;
  *(undefined4 *)(param_1 + 0xc5b8) = param_5;
  *(undefined4 *)(param_1 + 0xb800) = param_4;
  puVar1 = (undefined4 *)(param_1 + 0xbc08);
  puVar2 = (undefined4 *)(param_1 + 0xbc0c);
  *(undefined4 *)(param_1 + 0xb7fc) = param_3;
  *(undefined4 *)(param_1 + 0xbc10) = param_7;
  *puVar1 = 0;
  *puVar2 = 0;
  iVar3 = *param_6;
  if (-1 < iVar3) {
    *puVar1 = 0;
    FUN_00548a20(iVar3,param_1 + 0xb808,puVar1);
  }
  iVar3 = param_6[1];
  if (-1 < iVar3) {
    *puVar2 = 0;
    FUN_00548a20(iVar3,param_1 + 0xba08,puVar2);
  }
  *(int *)(param_1 + 0xbc14) = param_8;
  FUN_00548a20(*(undefined4 *)(DAT_008b82a0 + 0x6cc),param_1 + param_8 * -0x200 + 0xba08,
               param_1 + (0x2f03 - param_8) * 4);
  FUN_005af450();
  return;
}

