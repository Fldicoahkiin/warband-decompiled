// FUN_0049b210  Windows 0x49b210

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0049b210(LPCSTR param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  BOOL BVar3;
  uint uVar4;
  byte *pbVar5;
  byte local_1024 [4096];
  undefined *local_24;
  HANDLE local_20;
  DWORD local_1c;
  DWORD local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5768;
  pvStack_10 = ExceptionList;
  local_18 = 0x49b233;
  local_14 = local_1024 + -0xc;
  local_1c = 0;
  local_20 = (HANDLE)0x0;
  ExceptionList = &pvStack_10;
  *param_2 = 0xffffffff;
  local_8 = 0;
  local_20 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000027,(HANDLE)0x0);
  if (local_20 == (HANDLE)0xffffffff) {
    local_1c = GetLastError();
  }
  else {
    local_24 = &DAT_00860768;
    while( true ) {
      BVar3 = ReadFile(local_20,local_1024,0x1000,&local_18,(LPOVERLAPPED)0x0);
      if ((BVar3 == 0) || (local_18 == 0)) break;
      uVar4 = *param_2;
      pbVar5 = local_1024;
      pbVar1 = pbVar5 + local_18;
      do {
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        uVar4 = uVar4 >> 8 ^ *(uint *)(local_24 + (uint)(byte)((byte)uVar4 ^ bVar2) * 4);
      } while (pbVar1 != pbVar5);
      *param_2 = uVar4;
    }
  }
  local_8 = 0xffffffff;
  FUN_0049b31c();
  return;
}

