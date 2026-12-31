// Game_keys::load_controls()  Linux 0xf076a0

/* Game_keys::load_controls() */

void __thiscall Game_keys::load_controls(Game_keys *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  Game_keys *pGVar4;
  int iVar5;
  long in_FS_OFFSET;
  rglString local_270 [152];
  undefined4 local_1d8;
  undefined1 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1cc;
  int local_1c8 [2];
  long local_1c0;
  _IO_FILE *local_130;
  char local_128;
  int local_118 [66];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_270);
                    /* try { // try from 00f076dd to 00f076e1 has its CatchHandler @ 00f07d69 */
  rglString::rglString((rglString *)local_1c8);
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1cc = 1;
  local_128 = 1;
  local_130 = (_IO_FILE *)0x0;
  rgl_snprintf((char *)local_118,0x104,"controls.dat");
                    /* try { // try from 00f07758 to 00f077c9 has its CatchHandler @ 00f07d6e */
  Basic_game::_fill_local_application_filename(basic_game,local_118);
  rglString::operator=(local_270,(char *)local_118);
  local_130 = (_IO_FILE *)fcaseopen((char *)local_118,"rb");
  if (local_130 == (_IO_FILE *)0x0) {
    local_128 = '\x01';
  }
  else {
    local_128 = '\0';
    uVar2 = rgl_file_size(local_130);
    rglString::read_file((rglString *)local_1c8,local_130,uVar2);
    fclose(local_130);
    if (local_128 == '\0') {
      iVar3 = local_1c8[0] + 4;
      if (*(int *)(local_1c0 + local_1c8[0]) == 0x34) {
        iVar5 = local_1c8[0] + 0x1a4;
        do {
          *(undefined4 *)this = *(undefined4 *)(local_1c0 + iVar3);
          iVar1 = iVar3 + 4;
          iVar3 = iVar3 + 8;
          *(undefined4 *)(this + 4) = *(undefined4 *)(local_1c0 + iVar1);
          this = this + 8;
          local_1c8[0] = iVar3;
        } while (iVar3 != iVar5);
      }
      else {
        pGVar4 = this;
        do {
          *(undefined4 *)pGVar4 = 0xffffffff;
          *(undefined4 *)(pGVar4 + 4) = 0xffffffff;
          pGVar4 = pGVar4 + 8;
        } while (this + 0x1a0 != pGVar4);
        *(undefined4 *)this = 0x11;
        *(undefined4 *)(this + 8) = 0x1f;
        *(undefined4 *)(this + 0x10) = 0x1e;
        *(undefined4 *)(this + 0x18) = 0x20;
        *(undefined4 *)(this + 0x20) = 0x21;
        *(undefined4 *)(this + 0x28) = 0x39;
        *(undefined4 *)(this + 0x188) = 0x2c;
        *(undefined4 *)(this + 0x30) = 0xe0;
        *(undefined4 *)(this + 0x38) = 0xe1;
        *(undefined4 *)(this + 0x40) = 0x12;
        *(undefined4 *)(this + 0x48) = 0x2d;
        *(undefined4 *)(this + 0x50) = 0x4f;
        *(undefined4 *)(this + 0x58) = 0x50;
        *(undefined4 *)(this + 0x60) = 0x51;
        *(undefined4 *)(this + 0x68) = 0x4b;
        *(undefined4 *)(this + 0x70) = 0xee;
        *(undefined4 *)(this + 0x78) = 0xef;
        *(undefined4 *)(this + 0x80) = 0x22;
        *(undefined4 *)(this + 0x88) = 0x2b;
        *(undefined4 *)(this + 0x90) = 0xf;
        *(undefined4 *)(this + 0x98) = 0x2a;
        *(undefined4 *)(this + 0xa0) = 0x29;
        *(undefined4 *)(this + 0xa8) = 0x13;
        *(undefined4 *)(this + 0xb0) = 0xe;
        *(undefined4 *)(this + 0xb8) = 0x3b;
        *(undefined4 *)(this + 0xc0) = 0x3c;
        *(undefined4 *)(this + 200) = 0x3d;
        *(undefined4 *)(this + 0xd0) = 0x3e;
        *(undefined4 *)(this + 0xd8) = 0x3f;
        *(undefined4 *)(this + 0xe0) = 0x40;
        *(undefined4 *)(this + 400) = 0x41;
        *(undefined4 *)(this + 0x198) = 0x42;
        *(undefined4 *)(this + 0xe8) = 0xb;
        *(undefined4 *)(this + 0xf0) = 2;
        *(undefined4 *)(this + 0xf8) = 3;
        *(undefined4 *)(this + 0x100) = 4;
        *(undefined4 *)(this + 0x108) = 5;
        *(undefined4 *)(this + 0x110) = 6;
        *(undefined4 *)(this + 0x118) = 7;
        *(undefined4 *)(this + 0x120) = 8;
        *(undefined4 *)(this + 0x128) = 9;
        *(undefined4 *)(this + 0x130) = 10;
        *(undefined4 *)(this + 0x138) = 0xd;
        *(undefined4 *)(this + 0x140) = 0xc;
        *(undefined4 *)(this + 0x148) = 0x14;
        *(undefined4 *)(this + 0x150) = 0x15;
        *(undefined4 *)(this + 0x158) = 0x2e;
        *(undefined4 *)(this + 0x160) = 0x17;
        *(undefined4 *)(this + 0x168) = 0x19;
        *(undefined4 *)(this + 0x170) = 0x10;
        *(undefined4 *)(this + 0x178) = 0x26;
        *(undefined4 *)(this + 0x180) = 0x58;
        *(undefined4 *)(this + 0x34) = 0xfd;
        *(undefined4 *)(this + 0x3c) = 0xfc;
        *(undefined4 *)(this + 0x24) = 0xf3;
        *(undefined4 *)(this + 0x44) = 0xf2;
        *(undefined4 *)(this + 0x2c) = 0xf0;
        *(undefined4 *)(this + 0x94) = 0xf9;
        *(undefined4 *)(this + 0x84) = 0xf1;
        *(undefined4 *)(this + 0x4c) = 0xf5;
        *(undefined4 *)(this + 0x74) = 0xfa;
        *(undefined4 *)(this + 0x7c) = 0xfb;
        *(undefined4 *)(this + 0xac) = 0xff;
        *(undefined4 *)(this + 0x9c) = 0xfe;
        *(undefined4 *)(this + 0x174) = 0xf4;
        local_1c8[0] = iVar3;
      }
      local_128 = '\x01';
      goto LAB_00f07a6f;
    }
  }
  pGVar4 = this;
  do {
    *(undefined4 *)pGVar4 = 0xffffffff;
    *(undefined4 *)(pGVar4 + 4) = 0xffffffff;
    pGVar4 = pGVar4 + 8;
  } while (pGVar4 != this + 0x1a0);
  *(undefined4 *)this = 0x11;
  *(undefined4 *)(this + 8) = 0x1f;
  *(undefined4 *)(this + 0x10) = 0x1e;
  *(undefined4 *)(this + 0x18) = 0x20;
  *(undefined4 *)(this + 0x20) = 0x21;
  *(undefined4 *)(this + 0x28) = 0x39;
  *(undefined4 *)(this + 0x188) = 0x2c;
  *(undefined4 *)(this + 0x30) = 0xe0;
  *(undefined4 *)(this + 0x38) = 0xe1;
  *(undefined4 *)(this + 0x40) = 0x12;
  *(undefined4 *)(this + 0x48) = 0x2d;
  *(undefined4 *)(this + 0x50) = 0x4f;
  *(undefined4 *)(this + 0x58) = 0x50;
  *(undefined4 *)(this + 0x60) = 0x51;
  *(undefined4 *)(this + 0x68) = 0x4b;
  *(undefined4 *)(this + 0x70) = 0xee;
  *(undefined4 *)(this + 0x78) = 0xef;
  *(undefined4 *)(this + 0x80) = 0x22;
  *(undefined4 *)(this + 0x88) = 0x2b;
  *(undefined4 *)(this + 0x90) = 0xf;
  *(undefined4 *)(this + 0x98) = 0x2a;
  *(undefined4 *)(this + 0xa0) = 0x29;
  *(undefined4 *)(this + 0xa8) = 0x13;
  *(undefined4 *)(this + 0xb0) = 0xe;
  *(undefined4 *)(this + 0xb8) = 0x3b;
  *(undefined4 *)(this + 0xc0) = 0x3c;
  *(undefined4 *)(this + 200) = 0x3d;
  *(undefined4 *)(this + 0xd0) = 0x3e;
  *(undefined4 *)(this + 0xd8) = 0x3f;
  *(undefined4 *)(this + 0xe0) = 0x40;
  *(undefined4 *)(this + 400) = 0x41;
  *(undefined4 *)(this + 0x198) = 0x42;
  *(undefined4 *)(this + 0xe8) = 0xb;
  *(undefined4 *)(this + 0xf0) = 2;
  *(undefined4 *)(this + 0xf8) = 3;
  *(undefined4 *)(this + 0x100) = 4;
  *(undefined4 *)(this + 0x108) = 5;
  *(undefined4 *)(this + 0x110) = 6;
  *(undefined4 *)(this + 0x118) = 7;
  *(undefined4 *)(this + 0x120) = 8;
  *(undefined4 *)(this + 0x128) = 9;
  *(undefined4 *)(this + 0x130) = 10;
  *(undefined4 *)(this + 0x138) = 0xd;
  *(undefined4 *)(this + 0x140) = 0xc;
  *(undefined4 *)(this + 0x148) = 0x14;
  *(undefined4 *)(this + 0x150) = 0x15;
  *(undefined4 *)(this + 0x158) = 0x2e;
  *(undefined4 *)(this + 0x160) = 0x17;
  *(undefined4 *)(this + 0x168) = 0x19;
  *(undefined4 *)(this + 0x170) = 0x10;
  *(undefined4 *)(this + 0x178) = 0x26;
  *(undefined4 *)(this + 0x180) = 0x58;
  *(undefined4 *)(this + 0x34) = 0xfd;
  *(undefined4 *)(this + 0x3c) = 0xfc;
  *(undefined4 *)(this + 0x24) = 0xf3;
  *(undefined4 *)(this + 0x44) = 0xf2;
  *(undefined4 *)(this + 0x2c) = 0xf0;
  *(undefined4 *)(this + 0x94) = 0xf9;
  *(undefined4 *)(this + 0x84) = 0xf1;
  *(undefined4 *)(this + 0x4c) = 0xf5;
  *(undefined4 *)(this + 0x74) = 0xfa;
  *(undefined4 *)(this + 0x7c) = 0xfb;
  *(undefined4 *)(this + 0xac) = 0xff;
  *(undefined4 *)(this + 0x9c) = 0xfe;
  *(undefined4 *)(this + 0x174) = 0xf4;
LAB_00f07a6f:
  rglString::~rglString((rglString *)local_1c8);
  rglString::~rglString(local_270);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

