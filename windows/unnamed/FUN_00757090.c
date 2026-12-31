// FUN_00757090  Windows 0x757090

void FUN_00757090(void)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x1c,0x16);
  *(undefined2 *)(puVar1 + 1) = 0x1c;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkTraceStream::vftable;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0x80000000;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}

