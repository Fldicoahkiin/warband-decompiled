// hkOffsetOnlyStreamWriter::seek(int, hkStreamWriter::SeekWhence)  Linux 0x138aa70

/* hkOffsetOnlyStreamWriter::seek(int, hkStreamWriter::SeekWhence) */

undefined8 __thiscall
hkOffsetOnlyStreamWriter::seek(hkOffsetOnlyStreamWriter *this,int param_1,int param_3)

{
  int iVar1;
  
  if (param_3 == 1) {
    param_1 = param_1 + *(int *)(this + 0xc);
  }
  else {
    if (param_3 == 2) {
      iVar1 = *(int *)(this + 0x10);
      param_1 = iVar1 - param_1;
      *(int *)(this + 0xc) = param_1;
      if (param_1 < iVar1) {
        param_1 = iVar1;
      }
      *(int *)(this + 0x10) = param_1;
      return 0;
    }
    if (param_3 != 0) {
      iVar1 = *(int *)(this + 0xc);
      if (*(int *)(this + 0xc) < *(int *)(this + 0x10)) {
        iVar1 = *(int *)(this + 0x10);
      }
      *(int *)(this + 0x10) = iVar1;
      return 0;
    }
  }
  *(int *)(this + 0xc) = param_1;
  if (param_1 < *(int *)(this + 0x10)) {
    param_1 = *(int *)(this + 0x10);
  }
  *(int *)(this + 0x10) = param_1;
  return 0;
}

