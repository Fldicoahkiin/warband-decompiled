// hkCrcStreamWriter<unsigned int, 3988292384u>::write(void const*, int)  Linux 0x10f48f0

/* hkCrcStreamWriter<unsigned int, 3988292384u>::write(void const*, int) */

void __thiscall
hkCrcStreamWriter<unsigned_int,3988292384u>::write
          (hkCrcStreamWriter<unsigned_int,3988292384u> *this,void *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  uVar1 = *(uint *)(this + 0xc);
  if (0 < param_2) {
    lVar4 = 0;
    do {
      uVar3 = *(byte *)((long)param_1 + lVar4) ^ uVar1;
      uVar2 = (uVar3 & 0xff) >> 1;
      if ((uVar3 & 1) != 0) {
        uVar2 = uVar2 ^ 0xedb88320;
      }
      uVar3 = uVar2 >> 1 ^ 0xedb88320;
      if ((uVar2 & 1) == 0) {
        uVar3 = uVar2 >> 1;
      }
      uVar2 = uVar3 >> 1 ^ 0xedb88320;
      if ((uVar3 & 1) == 0) {
        uVar2 = uVar3 >> 1;
      }
      uVar3 = uVar2 >> 1 ^ 0xedb88320;
      if ((uVar2 & 1) == 0) {
        uVar3 = uVar2 >> 1;
      }
      uVar2 = uVar3 >> 1 ^ 0xedb88320;
      if ((uVar3 & 1) == 0) {
        uVar2 = uVar3 >> 1;
      }
      uVar3 = uVar2 >> 1 ^ 0xedb88320;
      if ((uVar2 & 1) == 0) {
        uVar3 = uVar2 >> 1;
      }
      uVar2 = uVar3 >> 1 ^ 0xedb88320;
      if ((uVar3 & 1) == 0) {
        uVar2 = uVar3 >> 1;
      }
      uVar3 = uVar2 >> 1;
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar2 >> 1 ^ 0xedb88320;
      }
      lVar4 = lVar4 + 1;
      uVar1 = uVar3 ^ uVar1 >> 8;
    } while ((int)lVar4 < param_2);
  }
  *(uint *)(this + 0xc) = uVar1;
  return;
}

