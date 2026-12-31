// FUN_004fd550  Windows 0x4fd550

undefined4 __thiscall
FUN_004fd550(int param_1,int param_2,undefined1 param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,uint param_9,uint param_10)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x2d0 + param_2 * 8) * 0xc38 + DAT_008b8554;
  cVar1 = FUN_004fd440(param_1 + 0x2d0 + param_2 * 8,&param_3);
  if (cVar1 != '\0') {
    if (((((*(uint *)(iVar2 + 0xbd0) & param_4) == param_4) &&
         ((*(uint *)(iVar2 + 0xbd4) & param_5) == param_5)) &&
        ((*(uint *)(iVar2 + 0xbd0) & param_6) == 0 && (*(uint *)(iVar2 + 0xbd4) & param_7) == 0)) &&
       (((param_8 == 0xffffffff || (uVar3 = *(uint *)(iVar2 + 0xbd0) & 0xff, uVar3 == param_8)) ||
        ((uVar3 == param_9 || (uVar3 == param_10)))))) {
      return 1;
    }
  }
  return 0;
}

