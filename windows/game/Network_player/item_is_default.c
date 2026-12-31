// Network_player::item_is_default(int const&) const  Windows 0x48a8c0

uint __thiscall FUN_0048a8c0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = *(int *)(DAT_008b829c + 0x20);
  uVar2 = *(uint *)(param_1 + 0xf214);
  iVar3 = *(int *)(DAT_008b82a0 + 0x140f0);
  iVar4 = *param_2;
  iVar7 = 0;
  iVar5 = *(int *)(*(int *)(iVar1 + (uVar2 >> 4) * 4) + 0x298 + (uVar2 & 0xf) * 0x6200) * 0x1f9;
  do {
    if (*(int *)(iVar3 + 0xf68 + (iVar5 + iVar7) * 8) == iVar4) goto LAB_0048a9b7;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 10);
  iVar7 = 0;
  uVar6 = FUN_0048b4c0();
  if (0 < (int)uVar6) {
    do {
      iVar5 = iVar4;
      if (*(int *)(iVar3 + 0x2d0 +
                  (*(int *)(*(int *)(iVar1 + (uVar2 >> 4) * 4) + 0x298 + (uVar2 & 0xf) * 0x6200) *
                   0x1f9 + iVar7) * 8) == iVar4) {
LAB_0048a9b7:
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
      iVar7 = iVar7 + 1;
      uVar6 = FUN_0048b4c0();
    } while (iVar7 < (int)uVar6);
  }
  return uVar6 & 0xffffff00;
}

