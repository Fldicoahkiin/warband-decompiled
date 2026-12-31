// Game::detach_party(int)  macOS 0x10090ec14

void FUN_10090ec14(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int *piVar5;
  long lVar6;
  
  param_1 = param_1 + 0x870;
  FUN_100909698(param_1);
  iVar1 = FUN_10090e124(param_1,param_2);
  if (iVar1 != 0) {
    lVar2 = FUN_100909698(param_1,param_2);
    iVar1 = FUN_10090e124(param_1,*(undefined4 *)(lVar2 + 0x2a8));
    lVar2 = FUN_100909698(param_1,param_2);
    puVar3 = (undefined4 *)(lVar2 + 0x2a8);
    if (iVar1 != 0) {
      lVar2 = FUN_100909698(param_1,*puVar3);
      piVar5 = *(int **)(lVar2 + 0x290);
      while( true ) {
        lVar2 = FUN_100909698(param_1,param_2);
        lVar2 = FUN_100909698(param_1,*(undefined4 *)(lVar2 + 0x2a8));
        if (*(int **)(lVar2 + 0x298) <= piVar5) break;
        if (*piVar5 == param_2) {
          lVar2 = FUN_100909698(param_1,param_2);
          lVar2 = FUN_100909698(param_1,*(undefined4 *)(lVar2 + 0x2a8));
          sVar4 = *(long *)(lVar2 + 0x298) - (long)(piVar5 + 1);
          lVar6 = (long)sVar4 >> 2;
          if (lVar6 != 0) {
            _memmove(piVar5,piVar5 + 1,sVar4);
          }
          *(int **)(lVar2 + 0x298) = piVar5 + lVar6;
          break;
        }
        piVar5 = piVar5 + 1;
      }
      lVar2 = FUN_100909698(param_1,param_2);
      lVar2 = FUN_100909698(param_1,*(undefined4 *)(lVar2 + 0x2a8));
      *(undefined1 *)(lVar2 + 0x288) = 1;
      lVar2 = FUN_100909698(param_1,param_2);
      *(undefined1 *)(lVar2 + 0x2ac) = 0;
      lVar2 = FUN_100909698(param_1,param_2);
      *(undefined1 *)(lVar2 + 0x288) = 1;
      lVar2 = FUN_100909698(param_1,param_2);
      puVar3 = (undefined4 *)(lVar2 + 0x2a8);
    }
    *puVar3 = 0xffffffff;
  }
  return;
}

