// Agent::fade_out_entity()  Windows 0x4d4830

void __fastcall FUN_004d4830(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_228 [552];
  
  iVar1 = DAT_008b829c;
  if (*(int *)(param_1 + 0x868) != 0) {
    uVar2 = FUN_004ce890((int *)(DAT_008b829c + 0xc72c));
    (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 0xc748) + (uVar2 >> 4) * 4) +
                         (uVar2 & 0xf) * 0x30) + 4))();
    FUN_004e06b0(*(undefined4 *)(param_1 + 0x868),1);
    FUN_004a9ca0();
    *(undefined4 *)(param_1 + 0x60dc) = 4;
    *(undefined4 *)(param_1 + 0x6050) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6048) * 2];
    *(undefined4 *)(param_1 + 0x6054) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6048) * 2];
  }
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    FUN_0047d160();
    FUN_00480590(local_228,param_1 + 8);
    FUN_0048b710(local_228);
  }
  return;
}

