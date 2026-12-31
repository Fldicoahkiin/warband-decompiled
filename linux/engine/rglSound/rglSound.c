// rglSound::rglSound()  Linux 0xdeb440

/* rglSound::rglSound() */

void __thiscall rglSound::rglSound(rglSound *this)

{
  rglString::rglString((rglString *)(this + 0x10));
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  return;
}

