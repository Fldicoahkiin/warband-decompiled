// hkBufferedStreamReader::isSeekTellSupported()  Windows 0x6526b0

undefined4 __fastcall FUN_006526b0(int param_1)

{
  if (*(int *)(param_1 + 0x1c) < 0) {
    return 1;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x1c);
  return 0;
}

