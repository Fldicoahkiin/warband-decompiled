// Server_network::force_kill_player_agent(Network_player&)  Windows 0x48c210

void FUN_0048c210(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 0xf214);
  if ((((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 8))) &&
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
               (uVar1 & 0xf) * 0x6200) != 0)) &&
     (iVar2 = (uVar1 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4),
     *(int *)(iVar2 + 0x30) == 1)) {
    *(undefined1 *)(iVar2 + 0x6008) = 0;
    local_10 = 0;
    local_18 = 0;
    local_c = 0;
    local_8 = 0;
    param_1 = 0xffffd8f0;
    local_20 = 0xffffd8f0;
    local_1c = 0xffffd8f0;
    local_14 = 0xffffffff;
    FUN_004bb310(&local_14,&local_18,&local_1c,&local_20,&param_1,0xffffffff,&local_10,0xffffffff);
  }
  return;
}

