// FUN_00667240  Windows 0x667240

void __thiscall
FUN_00667240(int *param_1,uint *param_2,undefined4 *param_3,int param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  uint local_d8;
  char local_d1;
  undefined4 local_d0 [35];
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_d0[0x10] = *param_3;
  local_d0[0x15] = param_3[5];
  local_d0[0x1a] = param_3[10];
  local_d0[0x1f] = 0;
  local_d0[0x11] = param_3[4];
  local_d0[0x14] = param_3[1];
  local_d0[0x12] = param_3[8];
  local_d0[0x18] = param_3[2];
  local_d0[0x13] = 0;
  local_d0[0x1c] = param_3[3];
  local_d0[0x16] = param_3[9];
  local_d0[0x19] = param_3[6];
  local_d0[0x17] = 0;
  local_d0[0x1d] = param_3[7];
  local_d0[0x1b] = 0;
  local_d0[0x1e] = param_3[0xb];
  local_d0[0] = param_3[0xc];
  local_d0[5] = param_3[0x11];
  local_20 = param_3[0x18];
  iVar2 = 0;
  local_d0[10] = param_3[0x16];
  puVar1 = &DAT_0084a724;
  local_1c = param_3[0x19];
  local_d0[0xf] = 0;
  local_d0[1] = param_3[0x10];
  local_d0[4] = param_3[0xd];
  local_d0[2] = param_3[0x14];
  local_d0[8] = param_3[0xe];
  local_d0[3] = 0;
  local_d0[0xc] = param_3[0xf];
  local_d0[6] = param_3[0x15];
  local_d0[9] = param_3[0x12];
  local_d0[7] = 0;
  local_d0[0xd] = param_3[0x13];
  local_d0[0xb] = 0;
  local_d8 = 0;
  local_d0[0xe] = param_3[0x17];
  local_44 = param_1;
  do {
    if ((param_5 & *puVar1) != 0) {
      local_40 = *(undefined4 *)((int)local_d0 + iVar2 + 0x40);
      local_3c = *(undefined4 *)((int)local_d0 + iVar2 + 0x44);
      local_38 = *(undefined4 *)((int)local_d0 + iVar2 + 0x48);
      local_34 = *(undefined4 *)((int)local_d0 + iVar2 + 0x4c);
      local_30 = *(undefined4 *)((int)local_d0 + iVar2);
      local_2c = *(undefined4 *)((int)local_d0 + iVar2 + 4);
      local_28 = *(undefined4 *)((int)local_d0 + iVar2 + 8);
      local_24 = *(undefined4 *)((int)local_d0 + iVar2 + 0xc);
      (**(code **)(*local_44 + 0x20))(&local_d1,&local_40,param_4);
      if (local_d1 != '\0') {
        local_d8 = local_d8 | *puVar1;
      }
    }
    iVar2 = iVar2 + 0x10;
    param_4 = param_4 + 0x50;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 0x40);
  *param_2 = local_d8;
  return;
}

