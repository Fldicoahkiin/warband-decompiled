// FUN_006542f0  Windows 0x6542f0

void __fastcall FUN_006542f0(int param_1)

{
  size_t _Size;
  char *_Src;
  int in_EAX;
  int iVar1;
  undefined4 *unaff_EDI;
  
  if (param_1 != 0) {
    FUN_006504b0();
    return;
  }
  _Src = (&PTR_DAT_00865274)[in_EAX * 3];
  if ((_Src == (char *)0x0) || (*_Src == '\0')) {
    if ((unaff_EDI[2] & 0x3fffffff) == 0) {
      FUN_00645390();
    }
    unaff_EDI[1] = 1;
    *(undefined1 *)*unaff_EDI = 0;
    return;
  }
  iVar1 = FUN_00650280(_Src);
  _Size = iVar1 + 1;
  if ((int)(unaff_EDI[2] & 0x3fffffff) < (int)_Size) {
    FUN_00645390();
  }
  unaff_EDI[1] = _Size;
  _memcpy((void *)*unaff_EDI,_Src,_Size);
  return;
}

