// FUN_00755945  Windows 0x755945

void FUN_00755945(uint param_1)

{
  if (param_1 != 0) {
    _free(*(void **)((param_1 & 0xfffffffc) - 4));
  }
  return;
}

