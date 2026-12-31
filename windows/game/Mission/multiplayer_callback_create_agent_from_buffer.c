// Mission::multiplayer_callback_create_agent_from_buffer(int, Network_buffer&, bool const&, bool const&)  Windows 0x4f8b80

undefined4 FUN_004f8b80(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  uint local_b0;
  int local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  int local_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [8];
  undefined4 local_68 [12];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [10];
  
  FUN_004146c0(local_68);
  local_9c = FUN_0046e0a0(&DAT_0087c318,&DAT_00811414);
  local_a8 = FUN_0046e0a0(&DAT_0087c324,&DAT_0081141c);
  local_a4 = FUN_0046e0a0(&DAT_0087c31c,&DAT_00811418);
  local_94 = FUN_0046e0a0(&DAT_0087c318,&DAT_00811414);
  local_b0 = 0x80000000;
  local_ac = 0x20;
  local_90 = FUN_0046e0a0(&local_ac,&local_b0);
  iVar6 = 0;
  do {
    uVar2 = FUN_0046e0a0(&DAT_0087c328,&DAT_00811420);
    local_28[iVar6] = uVar2;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  uVar2 = FUN_0046e0a0(&DAT_0087c328,&DAT_00811420);
  FUN_004e17b0(uVar2);
  local_98 = FUN_0046e0a0(&DAT_0081140c,&DAT_00811410);
  uVar2 = FUN_0046e0a0(&DAT_0081140c,&DAT_00811410);
  FUN_0046e220(&local_80,&DAT_00811438,&DAT_0081143c,&DAT_00811440);
  fVar7 = (float10)FUN_0046e190(&DAT_0081144c,&DAT_00811450,&DAT_00811454);
  local_8c = (float)fVar7;
  uVar3 = FUN_0046e0a0(&DAT_00811448,&DAT_00811444);
  uVar4 = FUN_0046e0a0(&DAT_00811448,&DAT_00811444);
  local_a0 = FUN_0046e0a0(&DAT_00811448,&DAT_00811444);
  local_ac = 0;
  local_b0 = 1;
  cVar1 = FUN_00501960(&local_b0,&local_ac);
  local_ac = (int)cVar1;
  local_34 = local_7c;
  local_38 = local_80;
  local_30 = local_78;
  local_2c = local_74;
  if (*param_3 != '\0') {
    FUN_00423f10(local_68,&local_8c);
    if (local_9c < 0) {
      local_b0 = *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + local_a8 * 0xfc8);
    }
    else {
      local_b0 = *(uint *)((&DAT_00de8f84)[local_9c * 0x4084] * 0xfc8 + 0x1210 +
                          *(int *)(DAT_008b82a0 + 0x140f0));
    }
    local_b0 = local_b0 & 0xf;
    uVar5 = FUN_00518320(local_68,0xffffffff,local_a8,0xffffffff,0xffffffff,local_a4,&local_94,
                         local_90,&local_b0,0x1ff,0,10,local_28,local_9c,param_1,local_88,local_70,
                         uVar2);
    iVar6 = (uVar5 & 0xf) * 0x6200 + *(int *)(*(int *)(local_88[0] + 0x20) + (uVar5 >> 4) * 4);
    *(undefined4 *)(iVar6 + 100) = uVar3;
    *(undefined4 *)(iVar6 + 0x68) = uVar4;
    *(undefined4 *)(iVar6 + 0x6c) = local_a0;
    if (local_ac != 0) {
      *(undefined4 *)(iVar6 + 0x30) = 5;
      *(undefined4 *)(iVar6 + 0x60dc) = 4;
      *(undefined4 *)(iVar6 + 0x6050) = (&DAT_008b84c8)[*(int *)(iVar6 + 0x6048) * 2];
      *(undefined4 *)(iVar6 + 0x6054) = (&DAT_008b84cc)[*(int *)(iVar6 + 0x6048) * 2];
      FUN_00446040(*(undefined4 *)(*(int *)(iVar6 + 0x868) + 8));
      FUN_004a9ca0();
    }
    *(undefined4 *)(iVar6 + 0x114) = local_98;
  }
  return 0;
}

