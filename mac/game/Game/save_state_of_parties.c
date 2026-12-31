// Game::save_state_of_parties(rglIO_Stream&)  macOS 0x10093d5d0

void FUN_10093d5d0(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  int local_30;
  int local_2c;
  
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0xb0);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x10);
  (**(code **)(*param_2 + 0x50))(param_2,param_1 + 600);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x238);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x234);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x214);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x218);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x2c4);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x300);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x2c8);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x304);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x2cc);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x2d0);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x30c);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x310);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x148);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x14c);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x150);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x278);
  if (0 < *(int *)(param_1 + 0x278)) {
    lVar3 = 0;
    lVar2 = 8;
    do {
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x260) + -4 + lVar2);
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x260) + -8 + lVar2);
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x260) + 8 + lVar2);
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x260) + lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x20;
    } while (lVar3 < *(int *)(param_1 + 0x278));
  }
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x168);
  (**(code **)(*param_2 + 0x58))(param_2,param_1 + 0xa8);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x170);
  plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x224);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x228);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1 + 0x22c);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x2d4);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x340);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x344);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x210);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x220);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x27c);
  (**(code **)(*param_2 + 0x48))(param_2,param_1 + 0x5e00);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x23c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x240);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x244);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x248);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x24c);
  (**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x250);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x21c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x2a8);
  (**(code **)(*param_2 + 0x58))(param_2,param_1 + 0x2ac);
  local_30 = (int)((ulong)(*(long *)(param_1 + 0x298) - *(long *)(param_1 + 0x290)) >> 2);
  (**(code **)(*param_2 + 0x30))(param_2,&local_30);
  if (0 < local_30) {
    lVar3 = 0;
    lVar2 = 0;
    do {
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x290) + lVar3);
      lVar2 = lVar2 + 1;
      lVar3 = lVar3 + 4;
    } while (lVar2 < local_30);
  }
  local_2c = (int)((ulong)(*(long *)(param_1 + 0x5418) - *(long *)(param_1 + 0x5410)) >> 2);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2c);
  if (0 < local_2c) {
    lVar3 = 0;
    lVar2 = 0;
    do {
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x5410) + lVar3);
      lVar2 = lVar2 + 1;
      lVar3 = lVar3 + 4;
    } while (lVar2 < local_2c);
  }
  FUN_10093d333(param_2,param_1 + 0x5430);
  FUN_10093c9f6(param_1 + 0x53d8,param_2);
  return;
}

