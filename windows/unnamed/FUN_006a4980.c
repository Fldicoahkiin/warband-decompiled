// FUN_006a4980  Windows 0x6a4980

undefined1 * __thiscall FUN_006a4980(void *this,undefined1 *param_1)

{
  if ((*(char *)((int)this + 0xe8) == '\x05') || (*(char *)((int)this + 0xe8) == '\x04')) {
    *param_1 = 1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

