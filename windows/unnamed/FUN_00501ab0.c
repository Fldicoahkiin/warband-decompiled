// FUN_00501ab0  Windows 0x501ab0

bool FUN_00501ab0(int param_1,int param_2,int param_3,char param_4,char param_5,char param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  bVar6 = (*(byte *)(param_2 + 8) & 1) == 0;
  uVar1 = *(uint *)(param_1 + 4);
  if (((uVar1 & 0x400) != 0) &&
     ((*(uint *)(*(int *)(param_2 + 4) * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10)
      == 0)) {
    bVar6 = false;
  }
  if ((((uVar1 & 0x200) != 0) && (param_3 != 0)) &&
     ((*(uint *)(*(int *)(param_2 + 4) * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10)
      != 0)) {
    bVar6 = false;
  }
  if ((((uVar1 & 0x100) != 0) && (param_3 == 0)) &&
     ((*(uint *)(*(int *)(param_2 + 4) * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10)
      != 0)) {
    return false;
  }
  if ((bVar6 != false) && ((uVar1 & 0x70000) != 0)) {
    bVar3 = false;
    uVar2 = *(uint *)(*(int *)(param_2 + 4) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0) + 0x248);
    bVar5 = false;
    bVar4 = false;
    if (((uVar2 & 0x1000000) == 0) || ((*(uint *)(param_1 + 8) & 0x100) != 0)) {
      if ((uVar2 & 0x4000000) == 0) {
        bVar3 = true;
      }
      else {
        bVar4 = true;
      }
    }
    else {
      bVar5 = true;
    }
    bVar6 = false;
    if (((uVar1 & 0x10000) != 0) && ((param_4 == '\0' || (bVar3)))) {
      bVar6 = true;
    }
    if (((uVar1 & 0x20000) != 0) && ((param_5 == '\0' || (bVar4)))) {
      bVar6 = true;
    }
    if (((uVar1 & 0x40000) != 0) && ((param_6 == '\0' || (bVar5)))) {
      bVar6 = true;
    }
  }
  return bVar6;
}

