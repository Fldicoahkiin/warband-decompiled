// hkpCollidable::BoundingVolumeData::allocate(int)  Windows 0x7796a0

void __thiscall FUN_007796a0(int param_1,ushort param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  
  *(ushort *)(param_1 + 0x20) = param_2;
  *(ushort *)(param_1 + 0x22) = param_2;
  TlsGetValue(DAT_02dad240);
  uVar2 = FUN_00645ab0((uint)param_2 << 5,2);
  uVar1 = *(ushort *)(param_1 + 0x22);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  TlsGetValue(DAT_02dad240);
  uVar2 = FUN_00645ab0((uVar1 + 3 & 0xfffffffc) * 4,2);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return;
}

