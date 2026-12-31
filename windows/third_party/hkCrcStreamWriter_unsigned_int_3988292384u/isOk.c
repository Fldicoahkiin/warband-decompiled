// hkCrcStreamWriter<unsigned int, 3988292384u>::isOk() const  Windows 0x655490

int __thiscall FUN_00655490(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  iVar3 = 0;
  if (0 < param_3) {
    do {
      uVar1 = FUN_00655410((*(byte *)(iVar3 + param_2) ^ uVar2) & 0xff);
      iVar3 = iVar3 + 1;
      uVar2 = uVar2 >> 8 ^ uVar1;
    } while (iVar3 < param_3);
  }
  *(uint *)(param_1 + 8) = uVar2;
  return param_3;
}

