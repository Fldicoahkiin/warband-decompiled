// Client_network::read_player_movement_data(Network_buffer&)  Windows 0x46ee20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046ee20(undefined4 param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  undefined8 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  _DAT_01d9a470 = FUN_0046de70();
  param_1 = 0;
  local_18 = 1;
  DAT_01d9a480 = FUN_0046e040(&local_18,&param_1);
  uVar3 = _DAT_01d9a470;
  if (DAT_01d9a480 != 0) {
    uVar3 = FUN_0046de70();
    DAT_01d9a4ac = (undefined4)((ulonglong)uVar3 >> 0x20);
    DAT_01d9a4a8 = (undefined4)uVar3;
    param_1 = 0x3c23d70a;
    local_18 = 0xc2480000;
    local_14 = 0x11;
    puVar1 = (undefined4 *)FUN_0046e220(local_10,&local_14,&local_18,&param_1);
    DAT_01d9a484 = *puVar1;
    param_1 = 0x3d4ccccd;
    DAT_01d9a488 = puVar1[1];
    local_14 = 0xc0a00000;
    DAT_01d9a48c = puVar1[2];
    DAT_01d9a490 = puVar1[3];
    local_18 = 8;
    fVar2 = (float10)FUN_0046e190(&local_18,&local_14,&param_1);
    DAT_01d9a494 = (float)fVar2;
    param_1 = 0x3d4ccccd;
    local_14 = 0xc0a00000;
    local_18 = 10;
    fVar2 = (float10)FUN_0046e190(&local_18,&local_14,&param_1);
    DAT_01d9a498 = (float)fVar2;
    param_1 = 0x3c23d70a;
    local_14 = 0xc0800000;
    local_18 = 10;
    fVar2 = (float10)FUN_0046e190(&local_18,&local_14,&param_1);
    _DAT_01d9a49c = (float)fVar2;
    uVar3 = _DAT_01d9a470;
  }
  _DAT_01d9a474 = (undefined4)((ulonglong)uVar3 >> 0x20);
  _DAT_01d9a470 = (undefined4)uVar3;
  return;
}

