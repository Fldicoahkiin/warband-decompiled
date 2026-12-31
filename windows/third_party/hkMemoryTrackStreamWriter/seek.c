// hkMemoryTrackStreamWriter::seek(int, hkStreamWriter::SeekWhence)  Windows 0x651aa0

int __fastcall FUN_00651aa0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  return (piVar1[3] + -1) * *piVar1 + piVar1[1];
}

