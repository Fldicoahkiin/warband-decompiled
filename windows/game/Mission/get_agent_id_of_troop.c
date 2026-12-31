// Mission::get_agent_id_of_troop(int)  Windows 0x5496f0

uint __thiscall FUN_005496f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint local_4;
  
  local_4 = 0xffffffff;
  uVar2 = FUN_0040f7b0();
  if (*(int *)(param_1 + 4) <= (int)uVar2) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 4);
  do {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 0x298 +
                (uVar2 & 0xf) * 0x6200) == param_2) {
      local_4 = uVar2;
    }
    uVar2 = uVar2 + 1;
    if (iVar1 <= (int)uVar2) {
      return local_4;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x6200) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar1);
    if (iVar1 <= (int)uVar2) {
      return local_4;
    }
  } while( true );
}

