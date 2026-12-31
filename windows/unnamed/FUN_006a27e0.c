// FUN_006a27e0  Windows 0x6a27e0

void FUN_006a27e0(undefined4 *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],uVar1 * 4,0x18);
  }
  uVar1 = *(ushort *)((int)param_1 + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,uVar1 * 4,0x18);
  }
  return;
}

