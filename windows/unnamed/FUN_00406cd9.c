// FUN_00406cd9  Windows 0x406cd9

void FUN_00406cd9(void)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  
  iVar2 = 0;
  if (*(rsize_t *)(unaff_EBP + 0xc) != 0) {
    if (*(uint *)(unaff_EDI + 0x18) < 0x10) {
      _Src = (void *)(unaff_EDI + 4);
    }
    else {
      _Src = *(void **)(unaff_EDI + 4);
    }
    _memcpy_s(unaff_EBX,unaff_ESI + 1,_Src,*(rsize_t *)(unaff_EBP + 0xc));
    iVar2 = *(int *)(unaff_EBP + 0xc);
  }
  if (0xf < *(uint *)(unaff_EDI + 0x18)) {
    FUN_00624159(*(undefined4 *)(unaff_EDI + 4));
    iVar2 = *(int *)(unaff_EBP + 0xc);
  }
  puVar1 = (undefined4 *)(unaff_EDI + 4);
  *(undefined1 *)puVar1 = 0;
  *puVar1 = unaff_EBX;
  *(uint *)(unaff_EDI + 0x18) = unaff_ESI;
  *(int *)(unaff_EDI + 0x14) = iVar2;
  if (0xf < unaff_ESI) {
    puVar1 = unaff_EBX;
  }
  *(undefined1 *)((int)puVar1 + iVar2) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

