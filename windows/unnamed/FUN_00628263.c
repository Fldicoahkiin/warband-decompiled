// FUN_00628263  Windows 0x628263

undefined4 FUN_00628263(void)

{
  undefined4 *puVar1;
  
  puVar1 = __calloc_crt(0x20,4);
  DAT_02db3428 = __encode_pointer(puVar1);
  DAT_02db342c = DAT_02db3428;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x18;
  }
  *puVar1 = 0;
  return 0;
}

