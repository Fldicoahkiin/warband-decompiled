// Game::add_troops_to_party(int, int, int, bool)  macOS 0x100ae6490

int FUN_100ae6490(long param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_100ae67a2(param_1,param_3,param_2,param_5);
  uVar4 = FUN_100909698(param_1 + 0x870,param_2);
  uVar2 = FUN_100912c4a(uVar4,param_3,param_4,param_5,0,0);
  if ((uVar2 < 0x20) && (*(int *)(param_1 + 0x738) == param_2)) {
    lVar5 = FUN_100909698(param_1 + 0x870,param_2);
    iVar3 = *(int *)(*(long *)(lVar5 + 0x260) + (long)(int)uVar2 * 0x20);
    iVar7 = iVar3 - param_4;
    if (0x1f < iVar7) {
      iVar7 = 0x1f;
    }
    if (iVar3 <= param_4) {
      iVar7 = 0;
    }
    iVar8 = 0x1f;
    if (iVar3 < 0x20) {
      iVar8 = iVar3;
    }
    if (iVar3 < 1) {
      iVar8 = 0;
    }
    if (iVar7 < iVar8) {
      lVar5 = (long)iVar8 - (long)iVar7;
      puVar6 = (uint *)(param_1 + 0x164e8 + (long)(int)uVar2 * 0x80 + (long)iVar7 * 4);
      do {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        *puVar6 = DAT_1012c4b10 >> 0x10 & 0x7fff;
        puVar6 = puVar6 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  iVar3 = FUN_100ae67a2(param_1,param_3,param_2,param_5);
  return iVar3 - iVar1;
}

