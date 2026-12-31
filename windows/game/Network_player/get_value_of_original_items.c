// Network_player::get_value_of_original_items() const  Windows 0x48ad40

int __fastcall FUN_0048ad40(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  iVar2 = *(int *)(DAT_008b829c + 0x20);
  uVar3 = *(uint *)(param_1 + 0xf214);
  local_8 = 0;
  iVar7 = 0;
  iVar6 = DAT_008b829c;
  do {
    if ((-1 < *(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x7d4 +
                      ((uVar3 & 0xf) * 0xc40 + iVar7) * 8)) &&
       (*(char *)((uVar3 & 0xf) * 0x6200 + *(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x824 + iVar7) !=
        '\0')) {
      cVar4 = FUN_0048a8c0(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x7d4 +
                           ((uVar3 & 0xf) * 0xc40 + iVar7) * 8);
      if (cVar4 == '\0') {
        local_8 = local_8 + *(int *)(*(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x7d4 +
                                             ((uVar3 & 0xf) * 0xc40 + iVar7) * 8) * 0xc38 + 0xbe0 +
                                    DAT_008b8554);
      }
      iVar6 = DAT_008b829c;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 8);
  uVar5 = 0;
  if (0 < *(int *)(iVar6 + 4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar5 >> 4) * 4) + 4 + (uVar5 & 0xf) * 0x6200)
          != 0) break;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < *(int *)(iVar6 + 4));
    iVar6 = DAT_008b829c;
  }
  piVar1 = (int *)(iVar6 + 4);
  if ((int)uVar5 < *piVar1) {
    while ((iVar7 = *(int *)(iVar2 + (uVar5 >> 4) * 4) + (uVar5 & 0xf) * 0x6200,
           *(uint *)(iVar7 + 0x11c) != uVar3 || (*(int *)(iVar7 + 0x30) != 1))) {
      uVar5 = uVar5 + 1;
      if ((int)uVar5 < *(int *)(iVar6 + 4)) {
        do {
          if (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar5 >> 4) * 4) + 4 +
                      (uVar5 & 0xf) * 0x6200) != 0) break;
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < *(int *)(iVar6 + 4));
        iVar6 = DAT_008b829c;
      }
      if (*piVar1 <= (int)uVar5) {
        return local_8;
      }
    }
    if ((uVar5 != 0xffffffff) &&
       (((uVar5 == *(uint *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x114 + (uVar3 & 0xf) * 0x6200) ||
         ((((-1 < (int)uVar5 && ((int)uVar5 < *(int *)(iVar6 + 8))) &&
           (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar5 >> 4) * 4) + 4 +
                    (uVar5 & 0xf) * 0x6200) != 0)) &&
          (((uVar5 = *(uint *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x114 + (uVar3 & 0xf) * 0x6200),
            (int)uVar5 < 0 || (*(int *)(iVar6 + 8) <= (int)uVar5)) ||
           (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar5 >> 4) * 4) + 4 +
                    (uVar5 & 0xf) * 0x6200) == 0)))))) &&
        (-1 < *(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x814 + (uVar3 & 0xf) * 0x6200))))) {
      local_8 = local_8 + *(int *)(*(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x814 +
                                           (uVar3 & 0xf) * 0x6200) * 0xc38 + 0xbe0 + DAT_008b8554);
    }
  }
  return local_8;
}

