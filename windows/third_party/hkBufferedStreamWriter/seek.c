// hkBufferedStreamWriter::seek(int, hkStreamWriter::SeekWhence)  Windows 0x652b80

int __fastcall FUN_00652b80(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return *(int *)(param_1 + 0x10);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  if (iVar1 < 0) {
    return -1;
  }
  return *(int *)(param_1 + 0x10) + iVar1;
}

