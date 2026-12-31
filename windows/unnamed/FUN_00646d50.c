// FUN_00646d50  Windows 0x646d50

undefined4 FUN_00646d50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x10,0x1b);
  *(undefined2 *)(iVar1 + 4) = 0x10;
  uVar2 = (*(code *)PTR_FUN_00865094)(param_1,&local_c);
  uVar2 = FUN_00652e30(uVar2);
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x1c,0x1b);
  *(undefined2 *)(iVar1 + 4) = 0x1c;
  uVar2 = FUN_00652c10(uVar2,0x1000);
  FUN_00644830();
  if (-1 < (int)local_4) {
    uVar3 = local_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar3,0x18);
  }
  return uVar2;
}

