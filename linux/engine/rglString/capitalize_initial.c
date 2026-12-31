// rglString::capitalize_initial()  Linux 0xdec820

/* rglString::capitalize_initial() */

void __thiscall rglString::capitalize_initial(rglString *this)

{
  char cVar1;
  
  if (0 < *(int *)(this + 0x14)) {
    cVar1 = **(char **)(this + 8);
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      **(char **)(this + 8) = cVar1 + -0x20;
    }
  }
  return;
}

