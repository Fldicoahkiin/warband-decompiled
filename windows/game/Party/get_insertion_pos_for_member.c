// Party::get_insertion_pos_for_member(int, int, bool)  Windows 0x543580

int __thiscall FUN_00543580(int param_1,uint param_2,uint param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int local_4;
  
  local_4 = -1;
  if ((*(uint *)(param_1 + 0x238) & 0x100000) != 0) {
    if ((param_3 & 1) == 0) {
      iVar4 = FUN_00543460();
      iVar2 = FUN_0055ad30();
    }
    else {
      iVar2 = *(int *)(param_1 + 0x250);
      iVar4 = 0;
      if (0 < iVar2) {
        piVar1 = *(int **)(param_1 + 0x244);
        do {
          if ((*(byte *)(piVar1 + 2) & 1) != 0) {
            iVar4 = iVar4 + *piVar1;
          }
          piVar1 = piVar1 + 8;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar2 = FUN_0055ada0();
    }
    if ((iVar2 - iVar4 < 1) && (param_4 != '\0')) {
      return -1;
    }
  }
  iVar4 = *(int *)(param_1 + 0x250);
  iVar2 = 0;
  if (0 < iVar4) {
    puVar3 = (uint *)(*(int *)(param_1 + 0x244) + 8);
    do {
      if ((puVar3[-1] == param_2) && (((*puVar3 ^ param_3) & 1) == 0)) {
        local_4 = iVar2;
        if (iVar2 != -1) {
          return iVar2;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 8;
    } while (iVar2 < iVar4);
  }
  if (iVar4 < 0x200) {
    return iVar4;
  }
  return local_4;
}

