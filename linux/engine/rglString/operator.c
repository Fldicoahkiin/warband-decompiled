// rglString::operator[](unsigned int)  Linux 0xdebb30

/* rglString::operator[](unsigned int) */

long __thiscall rglString::operator[](rglString *this,uint param_1)

{
  if (*(uint *)(this + 0x14) <= param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00deb820();
  }
  return (ulong)param_1 + *(long *)(this + 8);
}

