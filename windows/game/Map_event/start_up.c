// Map_event::start_up()  Windows 0x55aa70

void __fastcall FUN_0055aa70(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_00545dc0((float *)(param_1 + 0xa4),0);
  *(int *)(param_1 + 200) = iVar2;
  *(float *)(param_1 + 0xbc) =
       *(float *)(iVar2 + 0x4c) -
       ((*(float *)(param_1 + 0xa4) - *(float *)(iVar2 + 0x44)) * *(float *)(iVar2 + 0xc4) +
       (*(float *)(param_1 + 0xa8) - *(float *)(iVar2 + 0x48)) * *(float *)(iVar2 + 200)) /
       *(float *)(iVar2 + 0xcc);
  *(undefined4 *)(param_1 + 0xe8) = (&DAT_008b84c8)[*(int *)(param_1 + 0xe0) * 2];
  *(undefined4 *)(param_1 + 0xec) = (&DAT_008b84cc)[*(int *)(param_1 + 0xe0) * 2];
  *(undefined4 *)(param_1 + 0xf0) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0xc4) = 0xc61c4000;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  if (*(int *)(param_1 + 0x10) == 2) {
    uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 200) + 4) * 0x88 + 0x24 +
                     *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14));
    if (((uVar1 & 7) != 0) && (uVar1 != 7)) {
      FUN_00455e60("Ship position not in water");
    }
    iVar2 = FUN_00545dc0(param_1 + 0xac,*(undefined4 *)(param_1 + 200));
    *(int *)(param_1 + 0xcc) = iVar2;
    uVar1 = *(uint *)(*(int *)(iVar2 + 4) * 0x88 + 0x24 +
                     *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14));
    uVar3 = uVar1 & 7;
    if (((uVar3 < 2) || (6 < uVar3)) && (uVar1 != 7)) {
      FUN_00455e60("Ship land position not on land");
    }
  }
  return;
}

