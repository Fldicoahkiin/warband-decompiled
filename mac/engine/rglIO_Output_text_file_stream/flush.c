// rglIO_Output_text_file_stream::flush()  macOS 0x10096d2ee

bool FUN_10096d2ee(long param_1)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x152) == '\0') {
    bVar4 = false;
    if (*(char *)(param_1 + 0x151) != '\0') {
      iVar1 = *(int *)(param_1 + 0xa8);
      if (iVar1 < *(int *)(param_1 + 0xc4)) {
        lVar3 = param_1 + 0xb8;
        if (*(long *)(param_1 + 0xb8) != 0) {
          lVar3 = *(long *)(param_1 + 0xb8);
        }
        sVar2 = _fwrite((void *)(lVar3 + iVar1),1,(long)(*(int *)(param_1 + 0xc4) - iVar1),
                        *(FILE **)(param_1 + 0x148));
        bVar4 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xa8) != (int)sVar2;
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xc4);
        _fflush(*(FILE **)(param_1 + 0x148));
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    bVar4 = false;
    if (*(undefined1 **)(param_1 + 0xb8) != (undefined1 *)0x0) {
      **(undefined1 **)(param_1 + 0xb8) = 0;
    }
  }
  return bVar4;
}

