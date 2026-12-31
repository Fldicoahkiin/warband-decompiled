// FUN_004d36d0  Windows 0x4d36d0

uint __fastcall FUN_004d36d0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004ce890();
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + (uVar1 >> 4) * 4) + (uVar1 & 0xf) * 0x30
                       ) + 4))();
  return uVar1;
}

