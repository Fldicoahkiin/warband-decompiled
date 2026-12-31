// FUN_0064df50  Windows 0x64df50

void FUN_0064df50(void)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x50);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00645580(3,0x16);
  }
  else {
    *(int *)((int)pvVar1 + 0x54) = *(int *)((int)pvVar1 + 0x54) + -1;
    *(undefined4 *)((int)pvVar1 + 0x50) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    DAT_02dad290 = 0;
    return;
  }
  DAT_02dad290 = FUN_0064e0a0(1000,1);
  return;
}

