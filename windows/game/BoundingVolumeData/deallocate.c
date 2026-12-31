// hkpCollidable::BoundingVolumeData::deallocate()  Windows 0x779630

void __fastcall FUN_00779630(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x22);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uVar2,(uint)uVar1 << 5,2);
  uVar1 = *(ushort *)(param_1 + 0x22);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uVar2,(uVar1 + 3 & 0xfffffffc) * 4,2);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  return;
}

