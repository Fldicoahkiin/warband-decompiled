// FUN_00452a60  Windows 0x452a60

void __fastcall FUN_00452a60(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_00452780();
  if ((*param_1 != 0) && (iVar2 = param_1[1], iVar2 != 0)) {
    iVar3 = *(int *)(iVar2 + -4);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      FUN_00452710();
    }
    FUN_00625b52(iVar2 + -4);
  }
  iVar2 = param_1[0x14];
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -4) + -1;
    if (-1 < iVar3) {
      iVar4 = *(int *)(iVar2 + -4) * 200 + iVar2 + 0x58;
      do {
        puVar1 = (undefined4 *)(iVar4 + -200);
        iVar4 = iVar4 + -200;
        FUN_00625b52(*puVar1);
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
    FUN_00625b52(iVar2 + -4);
    FUN_00625b52(param_1[0x16]);
  }
  if (param_1[0x11] != 0) {
    FUN_00624159(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
    FUN_00624159(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}

