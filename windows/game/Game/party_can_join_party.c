// Game::party_can_join_party(int, int, bool) const  Windows 0x548b40

undefined4 __thiscall FUN_00548b40(int param_1,uint param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar1 = FUN_004a1f70(param_2), -1 < (int)uVar1)
       ) && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar1 >> 4) * 4) + 4 +
                     (uVar1 & 0xf) * 0x5d28) == 1)) && (iVar2 = FUN_00548280(param_3), iVar2 != 0))
  {
    FUN_004a1f70(param_2);
    uVar1 = FUN_004a1f70(param_3);
    if ((*(uint *)((uVar1 & 0xf) * 0x5d28 +
                   *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x238) & 0x100000
        ) == 0) {
      return 1;
    }
    if (param_4 == '\0') {
      iVar2 = FUN_00543460();
      iVar3 = FUN_00543460();
      iVar4 = FUN_0055ad30();
      if (iVar2 + iVar3 <= iVar4) {
        iVar2 = FUN_00543490();
        iVar3 = FUN_00543490();
        iVar4 = FUN_0055ada0();
        if (iVar2 + iVar3 <= iVar4) {
          return 1;
        }
      }
    }
    else {
      iVar2 = FUN_00543460();
      iVar3 = FUN_00543490();
      iVar4 = FUN_0055ad30();
      if (iVar2 + iVar3 <= iVar4) {
        iVar2 = FUN_00543490();
        iVar3 = FUN_00543460();
        iVar4 = FUN_0055ada0();
        if (iVar2 + iVar3 <= iVar4) {
          return 1;
        }
      }
    }
  }
  return 0;
}

