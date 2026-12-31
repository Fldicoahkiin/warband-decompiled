// Client_network::client_produce_outputs_to_multiplayer_all()  Windows 0x46fa30

void FUN_0046fa30(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [5];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0046b610(1);
  DAT_01d9a468 = DAT_01d9a468 + 1;
  local_40 = 0;
  do {
    if (DAT_00dd9cf8 == '\0') {
      if (local_40 == 0) goto LAB_0046fa70;
    }
    else if (local_40 != 0) {
LAB_0046fa70:
      if ((&DAT_00dd9df0)[local_40 * 0x4084] != 0) {
        uVar2 = local_3c >> 8;
        local_3c = local_3c & 0xffffff00;
        if (((DAT_008b82a0 == 0) || (DAT_008b829c == 0)) ||
           (uVar1 = *(uint *)(DAT_008b829c + 0x94), (int)uVar1 < 0)) {
          local_14 = 0;
          local_c = 0;
          local_10 = 0;
          local_8 = 0;
          local_38 = 0;
          local_28[1] = 0;
          local_34 = 0x3f800000;
          local_28[4] = local_2c;
          local_28[2] = 0x3f800000;
          local_30 = 0;
          local_28[0] = 0;
          local_28[3] = 0;
        }
        else {
          puVar5 = (undefined4 *)
                   (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x61b4 +
                   (uVar1 & 0xf) * 0x6200);
          puVar6 = local_28;
          for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          local_3c = CONCAT31((int3)uVar2,1);
        }
        cVar3 = FUN_0046f070(&local_40,local_3c,local_28);
        if (cVar3 == '\0') {
          FUN_0047deb0();
        }
      }
    }
    local_40 = local_40 + 1;
    if (0xf9 < local_40) {
      FUN_0046b630(1);
      return;
    }
  } while( true );
}

