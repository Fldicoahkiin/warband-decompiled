// Network_player::save_picked_up_items_for_next_spawn()  Windows 0x48a9c0

void __fastcall FUN_0048a9c0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_0048a690();
  local_4 = 0;
  do {
    iVar5 = local_4;
    uVar1 = *(uint *)(param_1 + 0xf214);
    iVar2 = *(int *)(DAT_008b829c + 0x20);
    if ((((-1 < *(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x7d4 +
                        ((uVar1 & 0xf) * 0xc40 + local_4) * 8)) &&
         (*(char *)((uVar1 & 0xf) * 0x6200 + *(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x824 + local_4)
          == '\0')) && (-1 < *(int *)(param_1 + 0xf220))) &&
       (cVar4 = FUN_0048b560((uVar1 & 0xf) * 0x6200 + *(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x7d4 +
                             local_4 * 8), cVar4 != '\0')) {
      uVar1 = *(uint *)(param_1 + 0xf214);
      iVar2 = *(int *)(DAT_008b829c + 0x20);
      if (((*(char *)(*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x7d4 +
                              ((uVar1 & 0xf) * 0xc40 + iVar5) * 8) * 0xc38 + 0xbd0 + DAT_008b8554)
            != '\x05') &&
          (*(char *)(*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x7d4 +
                             ((uVar1 & 0xf) * 0xc40 + iVar5) * 8) * 0xc38 + 0xbd0 + DAT_008b8554) !=
           '\x06')) &&
         (*(char *)(*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x7d4 +
                            ((uVar1 & 0xf) * 0xc40 + iVar5) * 8) * 0xc38 + 0xbd0 + DAT_008b8554) !=
          '\x12')) {
        FUN_0048a660(&local_4,*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x7d4 +
                              ((uVar1 & 0xf) * 0xc40 + iVar5) * 8);
      }
    }
    local_4 = iVar5 + 1;
  } while (local_4 < 8);
  uVar1 = *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0xf214) >> 4) * 4)
                    + 0x114 + (*(uint *)(param_1 + 0xf214) & 0xf) * 0x6200);
  if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 8))) &&
     ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
               (uVar1 & 0xf) * 0x6200) != 0 && (-1 < *(int *)(param_1 + 0xf220))))) {
    local_4 = 0x18;
    iVar5 = FUN_0048b3e0();
    iVar6 = FUN_0048b5d0(param_1 + 0xf220,&local_4,1);
    iVar2 = DAT_008b829c;
    if (iVar5 <= iVar6) {
      uVar1 = *(uint *)(param_1 + 0xf214);
      uVar3 = *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x114 +
                       (uVar1 & 0xf) * 0x6200);
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x11c +
                  (uVar3 & 0xf) * 0x6200) != -1) {
        uVar3 = *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x114 +
                         (uVar1 & 0xf) * 0x6200);
        if (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x11c +
                     (uVar3 & 0xf) * 0x6200) == uVar1) {
          return;
        }
        iVar5 = *(int *)(DAT_008b829c + 0x20);
        uVar3 = *(uint *)(*(int *)(iVar5 + (uVar1 >> 4) * 4) + 0x114 + (uVar1 & 0xf) * 0x6200);
        uVar3 = *(uint *)(*(int *)(iVar5 + (uVar3 >> 4) * 4) + 0x11c + (uVar3 & 0xf) * 0x6200);
        iVar5 = FUN_00474f50(*(undefined4 *)
                              (*(int *)(iVar5 + (uVar3 >> 4) * 4) + 0x114 + (uVar3 & 0xf) * 0x6200))
        ;
        if (iVar5 == 0) {
          return;
        }
      }
      uVar1 = *(uint *)(*(int *)(*(int *)(iVar2 + 0x20) + (uVar1 >> 4) * 4) + 0x114 +
                       (uVar1 & 0xf) * 0x6200);
      *(undefined4 *)(param_1 + 0xf254) =
           *(undefined4 *)
            (*(int *)(*(int *)(iVar2 + 0x20) + (uVar1 >> 4) * 4) + 0x29c + (uVar1 & 0xf) * 0x6200);
      *(undefined4 *)(param_1 + 0xf278) = 1;
    }
  }
  return;
}

