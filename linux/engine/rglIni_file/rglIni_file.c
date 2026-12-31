// rglIni_file::rglIni_file()  Linux 0xedb4b0

/* rglIni_file::rglIni_file() */

void __thiscall rglIni_file::rglIni_file(rglIni_file *this)

{
  rglString *this_00;
  long lVar1;
  
  this_00 = (rglString *)(this + 0x98);
  lVar1 = 0xfff;
  do {
                    /* try { // try from 00edb4da to 00edb4de has its CatchHandler @ 00edb50e */
    rglString::rglString(this_00 + -0x98);
                    /* try { // try from 00edb4e2 to 00edb4e6 has its CatchHandler @ 00edb513 */
    rglString::rglString(this_00);
    lVar1 = lVar1 + -1;
    this_00 = this_00 + 0x130;
  } while (lVar1 != -1);
  *(undefined4 *)(this + 0x130000) = 0;
  return;
}

