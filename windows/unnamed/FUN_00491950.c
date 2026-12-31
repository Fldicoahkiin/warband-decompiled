// FUN_00491950  Windows 0x491950

undefined4 * __fastcall FUN_00491950(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *local_4;
  
  if ((param_1[2] - param_1[1] & 0xfffffffc) != 0) {
    iVar2 = (int)(param_1[2] - param_1[1]) >> 2;
    puVar3 = *(undefined4 **)(param_1[1] + -4 + iVar2 * 4);
    local_4 = puVar3;
    FUN_00438ce0(iVar2 + -1);
    iVar2 = param_1[5];
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = param_1[7] - iVar2 >> 2;
    }
    puVar1 = (undefined4 *)param_1[6];
    if ((uint)((int)puVar1 - iVar2 >> 2) < uVar4) {
      *puVar1 = puVar3;
      param_1[6] = puVar1 + 1;
      return puVar3;
    }
    FUN_00438900(puVar1,1,&local_4);
    return puVar3;
  }
  local_4 = param_1;
  puVar3 = (undefined4 *)FUN_00624936(0xc400);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[4] = 0;
    *(undefined8 *)(puVar3 + 2) = 0;
    puVar3[5] = 0;
    *puVar3 = 0;
  }
  iVar2 = param_1[5];
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_1[7] - iVar2 >> 2;
  }
  puVar1 = (undefined4 *)param_1[6];
  if ((uint)((int)puVar1 - iVar2 >> 2) < uVar4) {
    *puVar1 = puVar3;
    param_1[6] = puVar1 + 1;
    return puVar3;
  }
  local_4 = puVar3;
  FUN_00438900(puVar1,1,&local_4);
  return puVar3;
}

