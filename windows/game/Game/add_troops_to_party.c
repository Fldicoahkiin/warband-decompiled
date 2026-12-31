// Game::add_troops_to_party(int, int, int, bool)  Windows 0x54f8c0

int __thiscall
FUN_0054f8c0(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar1 = FUN_005473c0(param_3,param_2,param_5);
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",param_2);
  }
  FUN_004a1f70(param_2);
  uVar2 = FUN_0054eaa0(param_3,param_4,(char)param_5 != '\0',0,0);
  if ((param_2 == *(uint *)(param_1 + 0x6cc)) && (uVar2 < 0x20)) {
    iVar3 = FUN_004a6120(param_2);
    iVar3 = *(int *)(uVar2 * 0x20 + *(int *)(iVar3 + 0x244));
    param_4 = iVar3 - param_4;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (0x1f < iVar3) {
      iVar3 = 0x1f;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    else if (0x1f < param_4) {
      param_4 = 0x1f;
    }
    if (param_4 < iVar3) {
      iVar3 = iVar3 - param_4;
      puVar4 = (uint *)(param_1 + 0x16254 + (uVar2 * 0x20 + param_4) * 4);
      do {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        *puVar4 = DAT_0085f3a0 >> 0x10 & 0x7fff;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  iVar3 = FUN_005473c0(param_3,param_2,param_5);
  return iVar3 - iVar1;
}

