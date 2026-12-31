// Custom_data::ensure_size(int const&)  macOS 0x100ab7e0a

void FUN_100ab7e0a(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  uVar5 = lVar1 - lVar2 >> 3;
  if (uVar5 < (ulong)(long)param_2) {
    iVar3 = 0x10;
    if (((((0xf < param_2) && (iVar3 = 0x20, 0x1f < param_2)) && (iVar3 = 0x40, 0x3f < param_2)) &&
        (((iVar3 = 0x80, 0x7f < param_2 && (iVar3 = 0x100, 0xff < param_2)) &&
         ((iVar3 = 0x200, 0x1ff < param_2 &&
          ((iVar3 = 0x400, 0x3ff < param_2 && (iVar3 = 0x800, 0x7ff < param_2)))))))) &&
       ((iVar3 = 0x1000, 0xfff < param_2 &&
        ((((iVar3 = 0x2000, 0x1fff < param_2 && (iVar3 = 0x4000, 0x3fff < param_2)) &&
          (iVar3 = 0x8000, 0x7fff < param_2)) && (iVar3 = 0x10000, 0xffff < param_2)))))) {
      iVar3 = param_2;
    }
    FUN_1009dfc1e(param_1,iVar3);
    iVar4 = (int)uVar5;
    if (iVar4 < iVar3) {
      ___bzero(((lVar1 - lVar2) * 0x20000000 >> 0x1d) + *param_1,
               (ulong)(uint)((iVar3 + -1) - iVar4) * 8 + 8);
    }
  }
  return;
}

