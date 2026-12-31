// Game::process_wounded_heroes(int)  macOS 0x10093e1be

void FUN_10093e1be(long param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  
  iVar2 = FUN_10090e124(param_1 + 0x870);
  if (iVar2 != 0) {
    lVar3 = FUN_100909698(param_1 + 0x870,param_2);
    lVar5 = (long)*(int *)(lVar3 + 0x278);
    if (0 < lVar5) {
      lVar1 = *(long *)(param_1 + 0x141a8);
      piVar4 = (int *)(*(long *)(lVar3 + 0x260) + 0x10);
      do {
        if (((*(byte *)(lVar1 + 0x268 + (long)piVar4[-3] * 0x1070) & 0x10) != 0) && (*piVar4 != 0))
        {
          *piVar4 = 0;
        }
        piVar4 = piVar4 + 8;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  return;
}

