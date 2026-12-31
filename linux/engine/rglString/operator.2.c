// rglString::operator[](unsigned int) const  Linux 0xdebb50

/* rglString::operator[](unsigned int) const */

long __thiscall rglString::operator[](rglString *this,uint param_1)

{
  if (*(uint *)(this + 0x14) <= param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00deb840();
  }
  return (ulong)param_1 + *(long *)(this + 8);
}

