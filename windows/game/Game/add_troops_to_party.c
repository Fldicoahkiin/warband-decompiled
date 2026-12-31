// Game::add_troops_to_party(int, int, int, bool)  Windows 0x54f8c0

int __thiscall
FUN_0054f8c0(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  FUN_005473c0(param_3,param_2,param_5);
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_2);
  }
  FUN_004a1f70(param_2);
  uVar1 = FUN_0054eaa0(param_5,param_6,(char)param_5 != '\0',0,0);
  if ((param_2 == *(uint *)(param_1 + 0x6cc)) && (uVar1 < 0x20)) {
    iVar2 = FUN_004a6120(param_2);
    iVar2 = *(int *)(uVar1 * 0x20 + *(int *)(iVar2 + 0x244));
    param_6 = iVar2 - param_6;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else if (0x1f < iVar2) {
      iVar2 = 0x1f;
    }
    if (param_6 < 0) {
      param_6 = 0;
    }
    else if (0x1f < param_6) {
      param_6 = 0x1f;
    }
    if (param_6 < iVar2) {
      iVar2 = iVar2 - param_6;
      puVar3 = (uint *)(param_1 + 0x16254 + (uVar1 * 0x20 + param_6) * 4);
      do {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        *puVar3 = DAT_0085f3a0 >> 0x10 & 0x7fff;
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  iVar2 = FUN_005473c0(param_5,param_2,param_7);
  return iVar2 - param_4;
}

