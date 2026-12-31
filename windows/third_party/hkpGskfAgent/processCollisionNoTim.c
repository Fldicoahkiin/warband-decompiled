// hkpGskfAgent::processCollisionNoTim(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, int, hkpProcessCollisionOutput&)  Windows 0x6a0a30

void __thiscall
FUN_006a0a30(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 local_a0 [4];
  undefined1 local_9c [12];
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  
  local_80 = *(undefined4 *)(param_1 + 8);
  local_8c = param_3;
  local_84 = param_4;
  local_88 = 0;
  local_90 = param_2;
  FUN_006450c0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8));
  FUN_00718000(&local_90,local_a0,local_9c,param_1 + 0xc,param_1 + 0x30,param_1 + 0x20,param_5);
  return;
}

