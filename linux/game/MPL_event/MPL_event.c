// MPL_event::MPL_event()  Linux 0x10766d0

/* MPL_event::MPL_event() */

void __thiscall MPL_event::MPL_event(MPL_event *this)

{
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x220) = 0xbff0000000000000;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(ulong *)this = (ulong)DAT_044deab8;
  DAT_044deab8 = DAT_044deab8 + 1;
  return;
}

