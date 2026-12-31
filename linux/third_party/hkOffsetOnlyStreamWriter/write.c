// hkOffsetOnlyStreamWriter::write(void const*, int)  Linux 0x138aa40

/* hkOffsetOnlyStreamWriter::write(void const*, int) */

int __thiscall
hkOffsetOnlyStreamWriter::write(hkOffsetOnlyStreamWriter *this,void *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + param_2;
  *(int *)(this + 0xc) = iVar1;
  if (iVar1 < *(int *)(this + 0x10)) {
    iVar1 = *(int *)(this + 0x10);
  }
  *(int *)(this + 0x10) = iVar1;
  return param_2;
}

