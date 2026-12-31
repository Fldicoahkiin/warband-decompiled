// Game_sounds::Game_sounds()  Linux 0x1028740

/* Game_sounds::Game_sounds() */

void __thiscall Game_sounds::Game_sounds(Game_sounds *this)

{
  Game_sounds *pGVar1;
  
  pGVar1 = this + 0x218;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  do {
    *(undefined4 *)pGVar1 = 0x41f00000;
    pGVar1 = pGVar1 + 4;
  } while (pGVar1 != this + 0x420);
  if (module_ini_options._392_4_ == 0) {
    *(undefined4 *)(this + 0x2b0) = 0x41f00000;
  }
  else {
    *(undefined4 *)(this + 0x2b0) = 0x43960000;
    *(undefined4 *)(this + 0x414) = 0x43480000;
    *(undefined4 *)(this + 0x418) = 0x428c0000;
  }
  *(undefined4 *)(this + 0x3a8) = 0x428c0000;
  *(undefined4 *)(this + 0x3b0) = 0x47c35000;
  *(undefined4 *)(this + 0x3fc) = 0x41f00000;
  *(undefined4 *)(this + 0x3ec) = 0x41f00000;
  *(undefined4 *)(this + 0x404) = 0x41f00000;
  *(undefined4 *)(this + 0x3f4) = 0x41f00000;
  *(undefined4 *)(this + 0x400) = 0x41f00000;
  *(undefined4 *)(this + 0x3f0) = 0x41f00000;
  *(undefined4 *)(this + 0x408) = 0x41f00000;
  *(undefined4 *)(this + 0x3f8) = 0x41f00000;
  *(undefined4 *)(this + 0x3ac) = 0x41f00000;
  *(undefined4 *)(this + 0x250) = 0x41f00000;
  *(undefined4 *)(this + 0x28c) = 0x41f00000;
  *(undefined4 *)(this + 0x290) = 0x41f00000;
  *(undefined4 *)(this + 0x294) = 0x41f00000;
  *(undefined4 *)(this + 0x298) = 0x41f00000;
  *(undefined4 *)(this + 0x29c) = 0x41f00000;
  *(undefined4 *)(this + 0x2a0) = 0x41f00000;
  *(undefined4 *)(this + 0x2a4) = 0x41f00000;
  *(undefined4 *)(this + 0x2a8) = 0x41f00000;
  *(undefined4 *)(this + 0x2ac) = 0x41f00000;
  *(undefined4 *)(this + 0x2b4) = 0x41f00000;
  *(undefined4 *)(this + 0x2b8) = 0x41f00000;
  *(undefined4 *)(this + 700) = 0x41f00000;
  *(undefined4 *)(this + 0x2c0) = 0x41f00000;
  *(undefined4 *)(this + 0x390) = 0x41f00000;
  *(undefined4 *)(this + 0x39c) = 0x41f00000;
  *(undefined4 *)(this + 0x3cc) = 0x41f00000;
  *(undefined4 *)(this + 0x3d0) = 0x41f00000;
  *(undefined4 *)(this + 0x3d4) = 0x41f00000;
  *(undefined4 *)(this + 0x3d8) = 0x41f00000;
  *(undefined4 *)(this + 0x3dc) = 0x41f00000;
  *(undefined4 *)(this + 0x3e0) = 0x41f00000;
  *(undefined4 *)(this + 0x3e4) = 0x41f00000;
  *(undefined4 *)(this + 1000) = 0x41f00000;
  return;
}

