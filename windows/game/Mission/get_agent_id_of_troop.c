// Mission::get_agent_id_of_troop(int)  Windows 0x5496f0

uint __thiscall FUN_005496f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_4;
  
  piVar1 = (int *)(param_1 + 4);
  local_4 = 0xffffffff;
  uVar3 = FUN_0040f7b0(piVar1);
  if (*piVar1 <= (int)uVar3) {
    return 0xffffffff;
  }
  iVar2 = *piVar1;
  do {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar3 >> 4) * 4) + 0x298 +
                (uVar3 & 0xf) * 0x6200) == param_2) {
      local_4 = uVar3;
    }
    uVar3 = uVar3 + 1;
    if (iVar2 <= (int)uVar3) {
      return local_4;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar3 >> 4) * 4) + 4 +
                  (uVar3 & 0xf) * 0x6200) != 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar2);
    if (iVar2 <= (int)uVar3) {
      return local_4;
    }
  } while( true );
}

