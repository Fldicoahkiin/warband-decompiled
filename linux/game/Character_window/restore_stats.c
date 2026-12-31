// Character_window::restore_stats()  Linux 0xf00900

/* Character_window::restore_stats() */

void __thiscall Character_window::restore_stats(Character_window *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = *(undefined4 *)(this + 0x8f0);
  lVar4 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
  *(undefined4 *)(lVar4 + 0x2dc) = *(undefined4 *)(this + 0x8f4);
  *(undefined4 *)(lVar4 + 0x2e0) = *(undefined4 *)(this + 0x8f8);
  uVar2 = *(undefined4 *)(this + 0x8fc);
  *(undefined4 *)(lVar4 + 0x2d8) = uVar1;
  *(undefined4 *)(lVar4 + 0x2e4) = uVar2;
  *(undefined4 *)(lVar4 + 0x290) = *(undefined4 *)(this + 0x8c4);
  *(undefined4 *)(lVar4 + 0x294) = *(undefined4 *)(this + 0x8c8);
  *(undefined4 *)(lVar4 + 0x298) = *(undefined4 *)(this + 0x8cc);
  *(undefined4 *)(lVar4 + 0x29c) = *(undefined4 *)(this + 0x8d0);
  lVar3 = 0;
  do {
    *(undefined4 *)(lVar4 + 0x2a0 + lVar3) = *(undefined4 *)(this + lVar3 + 0x900);
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x18);
  lVar3 = 0;
  do {
    *(undefined4 *)(lVar4 + 0x2b8 + lVar3) = *(undefined4 *)(this + lVar3 + 0x8d4);
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x1c);
  return;
}

