// FUN_00506190  Windows 0x506190

void FUN_00506190(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_30 [8];
  undefined4 local_28 [10];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x7d4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7dc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7e4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7ec) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7f4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7fc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x804) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x80c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x814) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x81c) = 0xffffffff;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x5fec);
  if (0 < iVar2) {
    puVar3 = (undefined4 *)(param_1 + 0x5fc4);
    puVar1 = local_28;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  iVar4 = 0;
  iVar2 = param_1 + 0x824;
  puVar3 = (undefined4 *)(param_1 + 0x7d4);
  do {
    puVar1 = (undefined4 *)
             FUN_00506060(local_30,*(undefined4 *)(param_1 + 0x298),iVar4,
                          *(undefined4 *)(param_1 + 0x5fc0),*(undefined4 *)(param_1 + 0x5fec),
                          local_28,1,iVar2);
    *puVar3 = *puVar1;
    puVar3[1] = puVar1[1];
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar4 < 10);
  return;
}

