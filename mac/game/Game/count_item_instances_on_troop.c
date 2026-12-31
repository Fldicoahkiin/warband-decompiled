// Game::count_item_instances_on_troop(int, int, bool)  macOS 0x100ae7978

int FUN_100ae7978(long param_1,int param_2,int param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = (long)param_3 * 0x1070;
  if ((*(byte *)(param_1 + 0x268 + lVar5) & 0x10) == 0) {
    uVar6 = 0x5a;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x2a6 + lVar5) & 0xf;
    if ((int)DAT_103835dec < (int)uVar1) {
      uVar1 = DAT_103835dec;
    }
    if (uVar1 < 0xb) {
      uVar6 = (ulong)*(uint *)(&DAT_100b4ebc0 + (long)(int)uVar1 * 4);
    }
    else {
      uVar6 = 0x60;
    }
  }
  piVar3 = (int *)(param_1 + 0x2f0 + lVar5);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + (uint)(*piVar3 == param_2);
    piVar3 = piVar3 + 2;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (param_4 != '\0') {
    lVar4 = 0;
    do {
      iVar2 = iVar2 + (uint)(*(int *)(param_1 + 0x1008 + lVar5 + lVar4 * 8) == param_2);
      lVar4 = lVar4 + 1;
    } while (lVar4 != 10);
  }
  return iVar2;
}

