// FUN_00694500  Windows 0x694500

void FUN_00694500(void)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000010;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x10,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x10;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[2] = in_stack_00000010;
  *puVar1 = hkpSphereBoxAgent::vftable;
  *(undefined2 *)(puVar1 + 3) = 0xffff;
  return;
}

