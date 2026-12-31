// Party::get_skill_level(int) const  Windows 0x55b430

int __thiscall FUN_0055b430(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = DAT_008b82a0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x250) != 0) {
    cVar2 = FUN_004fe2f0(*(undefined4 *)(*(int *)(param_1 + 0x244) + 4));
    if (cVar2 == '\0') {
      local_8 = FUN_0048b5d0(*(int *)(param_1 + 0x244) + 4,&param_2,
                             *(int *)(*(int *)(param_1 + 0x244) + 4) == *(int *)(iVar5 + 0x6e0));
      iVar5 = DAT_008b82a0;
    }
  }
  local_4 = 1;
  local_c = local_8;
  if (1 < *(int *)(param_1 + 0x250)) {
    iVar4 = 0x20;
    do {
      iVar3 = *(int *)(param_1 + 0x244) + iVar4;
      iVar1 = *(int *)(iVar3 + 4);
      if (((*(uint *)(*(int *)(iVar5 + 0x140f0) + 0x248 + iVar1 * 0xfc8) & 0x10) != 0) &&
         (*(int *)(iVar3 + 8) == 0)) {
        cVar2 = FUN_004fe2f0(iVar1);
        if (cVar2 == '\0') {
          iVar3 = FUN_0048b5d0(*(int *)(param_1 + 0x244) + 4 + iVar4,&param_2,
                               *(int *)(*(int *)(param_1 + 0x244) + 4) == *(int *)(iVar5 + 0x6e0));
          iVar5 = DAT_008b82a0;
          if (local_c <= iVar3) {
            local_c = iVar3;
          }
        }
      }
      local_4 = local_4 + 1;
      iVar4 = iVar4 + 0x20;
    } while (local_4 < *(int *)(param_1 + 0x250));
  }
  if (((uint)(&DAT_02da35a0)[param_2 * 0x71] >> 4 & 1) != 0) {
    if (1 < local_8) {
      local_c = local_c + 1;
    }
    if (4 < local_8) {
      local_c = local_c + 1;
    }
    if (7 < local_8) {
      local_c = local_c + 1;
    }
    if (9 < local_8) {
      local_c = local_c + 1;
    }
  }
  return local_c;
}

