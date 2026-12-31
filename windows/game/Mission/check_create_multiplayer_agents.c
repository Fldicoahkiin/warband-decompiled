// Mission::check_create_multiplayer_agents()  Windows 0x4f8eb0

void FUN_004f8eb0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0046b610(1);
  local_34 = 0;
  do {
    iVar7 = local_34;
    iVar6 = local_34 * 0x10210;
    local_2c = &DAT_00dd9df0 + local_34 * 0x4084;
    if (((((&DAT_00dd9df0)[local_34 * 0x4084] == 2) && ((&DAT_00de9001)[iVar6] != '\0')) &&
        ((&DAT_00de9018)[local_34 * 0x4084] == 1)) &&
       (((iVar4 = (&DAT_00de900c)[local_34 * 0x4084], iVar4 != 2 && (iVar4 != 3)) &&
        (-1 < (int)(&DAT_00de9010)[local_34 * 0x4084])))) {
      iVar5 = (&DAT_00de901c)[local_34 * 0x4084];
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      else if (0x7f < iVar5) {
        iVar5 = 0x7f;
      }
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      local_28 = (&DAT_00de9024)[local_34 * 0x4084];
      local_24 = (&DAT_00de9028)[local_34 * 0x4084];
      local_20 = (&DAT_00de902c)[local_34 * 0x4084];
      local_1c = (&DAT_00de9030)[local_34 * 0x4084];
      local_18 = (&DAT_00de9034)[local_34 * 0x4084];
      local_14 = (&DAT_00de9038)[local_34 * 0x4084];
      local_10 = (&DAT_00de903c)[local_34 * 0x4084];
      local_c = (&DAT_00de9040)[local_34 * 0x4084];
      local_8 = (&DAT_00de9044)[local_34 * 0x4084];
      local_38 = *(uint *)((&DAT_00de8f84)[local_34 * 0x4084] * 0xfc8 + 0x1210 +
                          *(int *)(DAT_008b82a0 + 0x140f0)) & 0xf;
      iVar1 = *(int *)(iVar5 * 0x84 + *(int *)(DAT_01d9a1a0 * 0x1d8 + 0x1b4 + DAT_008b8594));
      local_4 = 0xffffffff;
      iVar4 = FUN_00518bc0(iVar1 * 0x130 + 0xad0 + local_30,iVar1,(&DAT_00de9010)[local_34 * 0x4084]
                           ,0xffffffff,0xffffffff,iVar4,&local_34,DAT_0085f3a0 >> 0x10 & 0x7fff,
                           &local_38,0x1ff,0,10,&local_28,local_34,0xffffffff);
      (&DAT_00de9004)[iVar7 * 0x4084] = iVar4;
      if (iVar4 != -1) {
        FUN_004e8810(*(undefined4 *)
                      (*(int *)(DAT_01d9a1a0 * 0x1d8 + 0x1b4 + DAT_008b8594) + iVar5 * 0x84));
      }
      (&DAT_00de9001)[iVar6] = 0;
      local_38 = 8;
      cVar3 = FUN_0048a710(&local_38);
      if (cVar3 != '\0') {
        uVar2 = *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                  ((uint)(&DAT_00de9004)[iVar7 * 0x4084] >> 4) * 4) + 0x114 +
                         ((&DAT_00de9004)[iVar7 * 0x4084] & 0xf) * 0x6200);
        *(undefined4 *)
         (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x11c +
         (uVar2 & 0xf) * 0x6200) = 0xffffffff;
      }
      iVar7 = ((&DAT_00de9004)[iVar7 * 0x4084] & 0xf) * 0x6200 +
              *(int *)(*(int *)(DAT_008b829c + 0x20) +
                      ((uint)(&DAT_00de9004)[iVar7 * 0x4084] >> 4) * 4);
      local_38 = 0;
      do {
        if (-1 < *(int *)(iVar7 + 0x7d4 + local_38 * 8)) {
          cVar3 = FUN_0048a710(&local_38);
          *(bool *)(local_38 + 0x824 + iVar7) = cVar3 == '\0';
        }
        local_38 = local_38 + 1;
      } while ((int)local_38 < 8);
      FUN_0048a690();
    }
    local_34 = local_34 + 1;
  } while (local_34 < 0xfa);
  FUN_0046b630(1);
  return;
}

