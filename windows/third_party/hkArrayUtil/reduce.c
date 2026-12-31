// hkArrayUtil::_reduce(hkMemoryAllocator&, void*, int, char*, int)  Windows 0x6454b0

void FUN_006454b0(undefined4 *param_1,int param_2,void *param_3,uint param_4)

{
  uint uVar1;
  uint local_4;
  
  local_4 = 0;
  if ((param_3 == (void *)0x0) || ((int)param_4 <= (int)param_1[1])) {
    TlsGetValue(DAT_02dad240);
    param_3 = (void *)FUN_00645ab0(param_2 * param_4,0x18);
  }
  else {
    local_4 = 0x80000000;
  }
  _memcpy(param_3,(void *)*param_1,param_1[1] * param_2);
  uVar1 = param_1[2];
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(*param_1,(uVar1 & 0x3fffffff) * param_2,0x18);
  *param_1 = param_3;
  param_1[2] = param_1[2] & 0x40000000 | local_4 | param_4;
  return;
}

