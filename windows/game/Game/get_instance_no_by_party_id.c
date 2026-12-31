// Game::get_instance_no_by_party_id(int, int, int, int)  Windows 0x5479f0

int __thiscall
FUN_005479f0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = -1;
  if (-1 < (int)param_2) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    uVar2 = FUN_004a1f70(param_2);
    iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x244
                             + (uVar2 & 0xf) * 0x5d28) + 4 + param_5 * 0x20);
  }
  return iVar1 * 0x1bf + param_2 * 0x7bb7 + param_6 + 0x45db + param_7;
}

