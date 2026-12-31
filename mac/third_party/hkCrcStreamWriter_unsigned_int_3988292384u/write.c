// hkCrcStreamWriter<unsigned int, 3988292384u>::write(void const*, int)  macOS 0x10080ed50

/* hkCrcStreamWriter<unsigned int, 3988292384u>::write(void const*, int) */

int __thiscall
hkCrcStreamWriter<unsigned_int,3988292384u>::write
          (hkCrcStreamWriter<unsigned_int,3988292384u> *this,void *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(this + 0xc);
  if (0 < param_2) {
    iVar3 = param_2;
    do {
      uVar5 = uVar4 & 0xff ^ (uint)*(byte *)param_1;
      uVar1 = uVar5 >> 1;
      uVar2 = uVar1 ^ 0xedb88320;
      if ((uVar5 & 1) == 0) {
        uVar2 = uVar1;
      }
      uVar1 = uVar2 >> 1 ^ 0xedb88320;
      if ((uVar2 & 1) == 0) {
        uVar1 = uVar2 >> 1;
      }
      uVar2 = uVar1 >> 1 ^ 0xedb88320;
      if ((uVar1 & 1) == 0) {
        uVar2 = uVar1 >> 1;
      }
      uVar1 = uVar2 >> 1 ^ 0xedb88320;
      if ((uVar2 & 1) == 0) {
        uVar1 = uVar2 >> 1;
      }
      uVar2 = uVar1 >> 1 ^ 0xedb88320;
      if ((uVar1 & 1) == 0) {
        uVar2 = uVar1 >> 1;
      }
      uVar1 = uVar2 >> 1 ^ 0xedb88320;
      if ((uVar2 & 1) == 0) {
        uVar1 = uVar2 >> 1;
      }
      uVar2 = uVar1 >> 1 ^ 0xedb88320;
      if ((uVar1 & 1) == 0) {
        uVar2 = uVar1 >> 1;
      }
      uVar1 = uVar2 >> 1 ^ 0xedb88320;
      if ((uVar2 & 1) == 0) {
        uVar1 = uVar2 >> 1;
      }
      uVar4 = uVar4 >> 8 ^ uVar1;
      param_1 = (void *)((long)param_1 + 1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(uint *)(this + 0xc) = uVar4;
  return param_2;
}

