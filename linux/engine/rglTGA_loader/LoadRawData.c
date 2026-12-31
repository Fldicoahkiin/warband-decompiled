// rglTGA_loader::LoadRawData()  Linux 0xdfdbd0

/* rglTGA_loader::LoadRawData() */

undefined8 __thiscall rglTGA_loader::LoadRawData(rglTGA_loader *this)

{
  byte *pbVar1;
  void *__dest;
  short sVar2;
  
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  __dest = operator_new__((ulong)*(uint *)(this + 8));
  pbVar1 = *(byte **)(this + 0x20);
  *(void **)(this + 0x10) = __dest;
  sVar2 = *pbVar1 + 0x12;
  if (pbVar1[1] == 1) {
    sVar2 = *pbVar1 + 0x312;
  }
  memcpy(__dest,pbVar1 + sVar2,(ulong)*(uint *)(this + 8));
  return 1;
}

