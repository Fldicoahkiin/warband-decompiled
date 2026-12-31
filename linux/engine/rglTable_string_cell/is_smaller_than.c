// rglTable_string_cell::is_smaller_than(rglTable_cell*) const  Linux 0xecf850

/* rglTable_string_cell::is_smaller_than(rglTable_cell*) const */

uint __thiscall
rglTable_string_cell::is_smaller_than(rglTable_string_cell *this,rglTable_cell *param_1)

{
  uint uVar1;
  char *__s2;
  char *__s1;
  
  uVar1 = 0;
  if ((*(int *)(this + 0x32c) == 0) || (uVar1 = 1, *(int *)(param_1 + 0x32c) == 0)) {
    return uVar1;
  }
  __s2 = (char *)rglString::char_p((rglString *)(param_1 + 0x318));
  __s1 = (char *)rglString::char_p((rglString *)(this + 0x318));
  uVar1 = strcasecmp(__s1,__s2);
  return uVar1 >> 0x1f;
}

