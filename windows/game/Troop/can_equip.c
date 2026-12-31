// Troop::can_equip(Item const&) const  Windows 0x48b560

bool __thiscall FUN_0048b560(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  local_4 = param_1;
  FUN_004e1120(&param_2,&local_4);
  if (param_2 < 0) {
    if (-1 < local_4) {
      iVar2 = FUN_0048b460(local_4);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x270 + param_2 * 4);
  }
  iVar1 = FUN_0048b3e0();
  return iVar1 <= iVar2;
}

