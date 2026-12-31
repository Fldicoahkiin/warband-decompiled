// hkpWorldOperationQueue::~hkpWorldOperationQueue()  Windows 0x6cd020

void __fastcall FUN_006cd020(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1[9];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[7],iVar1 << 4,0x18);
  }
  uVar2 = param_1[6];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[4],((uVar2 & 0x3fffffff) + uVar2 * 4) * 4,0x18);
  }
  uVar2 = param_1[2];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,((uVar2 & 0x3fffffff) + uVar2 * 4) * 4,0x18);
  }
  return;
}

