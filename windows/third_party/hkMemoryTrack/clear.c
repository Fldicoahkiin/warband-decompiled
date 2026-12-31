// hkMemoryTrack::clear()  Windows 0x657430

void __fastcall FUN_00657430(int param_1)

{
  int iVar1;
  
  FUN_006572b0();
  iVar1 = *(int *)(param_1 + 0x10);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 8),iVar1 * 4,0x18);
  }
  return;
}

