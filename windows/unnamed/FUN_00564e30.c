// FUN_00564e30  Windows 0x564e30

int __thiscall FUN_00564e30(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_2;
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_00623dfa();
  }
  if (-*(int *)(param_1 + 0x14) - 1U <= param_3) {
    FUN_00623dc2();
  }
  if (param_3 != 0) {
    uVar3 = *(int *)(param_1 + 0x14) + param_3;
    if (uVar3 == 0xffffffff) {
      FUN_00623dc2();
    }
    if (*(uint *)(param_1 + 0x18) < uVar3) {
      FUN_00406c30(uVar3,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        *(undefined1 *)(param_1 + 4) = 0;
        return param_1;
      }
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar3 != 0) {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        param_2 = param_1 + 4;
        iVar2 = param_1 + 4;
      }
      else {
        param_2 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(param_1 + 4);
      }
      _memmove_s((void *)(iVar2 + uVar1 + param_3),(*(uint *)(param_1 + 0x18) - uVar1) - param_3,
                 (void *)(param_2 + uVar1),*(int *)(param_1 + 0x14) - uVar1);
      FUN_00564dd0(uVar1,param_3,param_4);
      *(uint *)(param_1 + 0x14) = uVar3;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar3) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar3) = 0;
    }
  }
  return param_1;
}

