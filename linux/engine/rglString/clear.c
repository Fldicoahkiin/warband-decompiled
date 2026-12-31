// rglString::clear()  Linux 0xdebea0

/* rglString::clear() */

void __thiscall rglString::clear(rglString *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  if (*(undefined1 **)(this + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(this + 8) = 0;
  }
  return;
}

