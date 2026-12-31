// FUN_00754bd0  Windows 0x754bd0

void __fastcall FUN_00754bd0(int param_1)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x14,0xb);
  *puVar1 = hkpVehicleDriverInputAnalogStatus::vftable;
  *(undefined2 *)(puVar1 + 1) = 0x14;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)(param_1 + 6);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)puVar1 + 0x11) = *(undefined1 *)(param_1 + 0x11);
  return;
}

