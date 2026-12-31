// FUN_004fd890  Windows 0x4fd890

bool __thiscall
FUN_004fd890(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = FUN_004fd5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11);
  if (-1 < iVar3) {
    puVar1 = (undefined4 *)(param_1 + 0xf68 + param_3 * 8);
    if (-1 < *(int *)(param_1 + 0xf68 + param_3 * 8)) {
      cVar2 = FUN_004fd830(puVar1);
      if (cVar2 != '\0') {
        *puVar1 = 0xffffffff;
      }
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x2d0 + iVar3 * 8);
    puVar1[1] = *(undefined4 *)(param_1 + 0x2d4 + iVar3 * 8);
    *(undefined4 *)(param_1 + 0x2d0 + iVar3 * 8) = 0xffffffff;
  }
  return -1 < iVar3;
}

