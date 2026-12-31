// Game::update_party_labels_of_faction(int)  macOS 0x100ae57fa

void FUN_100ae57fa(long param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint local_2c;
  
  if (0 < *(int *)(param_1 + 0x1412c)) {
    uVar3 = 0;
    do {
      lVar4 = *(long *)(*(long *)(param_1 + 0x14148) + (uVar3 >> 4) * 8);
      lVar5 = (ulong)((uint)uVar3 & 0xf) * 0x5e10;
      if (*(int *)(lVar4 + 8 + lVar5) == 1) {
        puVar1 = (uint *)(lVar4 + 0xc + lVar5);
        goto LAB_100ae585c;
      }
      uVar2 = (uint)uVar3 + 1;
      uVar3 = (ulong)uVar2;
    } while ((int)uVar2 < *(int *)(param_1 + 0x1412c));
  }
  puVar1 = (uint *)(param_1 + 0x14160);
LAB_100ae585c:
  local_2c = *puVar1;
  if (local_2c < *(uint *)(param_1 + 0x14160)) {
    lVar4 = param_1 + 0x870;
    do {
      lVar5 = FUN_100909698(lVar4);
      if (*(int *)(lVar5 + 0x214) == param_2) {
        lVar5 = FUN_100909698(lVar4,local_2c);
        *(undefined1 *)(lVar5 + 0x289) = 1;
      }
      FUN_1009095c4(lVar4,&local_2c);
    } while (local_2c < *(uint *)(param_1 + 0x14160));
  }
  return;
}

