// hkBufferedStreamReader::hkBufferedStreamReader(hkStreamReader*, int)  Linux 0x11095f0

/* hkBufferedStreamReader::hkBufferedStreamReader(hkStreamReader*, int) */

ulong __thiscall
hkBufferedStreamReader::hkBufferedStreamReader
          (hkBufferedStreamReader *this,hkStreamReader *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  bool bVar6;
  
  *(hkStreamReader **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkBufferedStreamReader_0196ce30;
  uVar4 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
  *(undefined8 *)(this + 0x18) = uVar4;
  uVar5 = Buffer::Buffer((Buffer *)(this + 0x20),param_2);
  lVar3 = *(long *)(this + 0x10);
  if (*(short *)(lVar3 + 10) != 0) {
    do {
      uVar2 = *(uint *)(lVar3 + 8);
      LOCK();
      uVar1 = *(uint *)(lVar3 + 8);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(lVar3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
  }
  return uVar5;
}

