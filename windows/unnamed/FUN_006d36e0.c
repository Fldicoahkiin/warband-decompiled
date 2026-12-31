// FUN_006d36e0  Windows 0x6d36e0

int FUN_006d36e0(int param_1)

{
  LPVOID this;
  undefined4 *puVar1;
  int iVar2;
  
  this = TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(this,0xb0,0x2c);
  *(undefined2 *)(puVar1 + 1) = 0xb0;
  iVar2 = FUN_006b70a0(puVar1);
  _memcpy((void *)(iVar2 + 0x10),(void *)(param_1 + 0x10),0x94);
  return iVar2;
}

