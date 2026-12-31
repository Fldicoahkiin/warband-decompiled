// FUN_00406cd0  Windows 0x406cd0

void FUN_00406cd0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *_Dst;
  void *_Src;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  uVar2 = *(uint *)(unaff_EBP + 8);
  _Dst = *(undefined4 **)(unaff_EBP + -0x18);
  iVar4 = 0;
  if (*(rsize_t *)(unaff_EBP + 0xc) != 0) {
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      _Src = (void *)(iVar1 + 4);
    }
    else {
      _Src = *(void **)(iVar1 + 4);
    }
    _memcpy_s(_Dst,uVar2 + 1,_Src,*(rsize_t *)(unaff_EBP + 0xc));
    iVar4 = *(int *)(unaff_EBP + 0xc);
  }
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    FUN_00624159(*(undefined4 *)(iVar1 + 4));
    iVar4 = *(int *)(unaff_EBP + 0xc);
  }
  puVar3 = (undefined4 *)(iVar1 + 4);
  *(undefined1 *)puVar3 = 0;
  *puVar3 = _Dst;
  *(uint *)(iVar1 + 0x18) = uVar2;
  *(int *)(iVar1 + 0x14) = iVar4;
  if (0xf < uVar2) {
    puVar3 = _Dst;
  }
  *(undefined1 *)((int)puVar3 + iVar4) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

