// Server_network::add_player_to_ban_list(unsigned long long const&, int const&, rglString const&, bool const&, int const&)  macOS 0x100a51da4

void FUN_100a51da4(undefined8 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  size_t sVar5;
  ulong uVar6;
  float fVar7;
  undefined8 *puVar8;
  undefined *local_50;
  undefined1 local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined8 *local_28;
  
  local_50 = &DAT_10145c148;
  local_48 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  uVar2 = *param_1;
  if (DAT_102822448 < DAT_102822450) {
    *DAT_102822448 = uVar2;
    puVar3 = DAT_102822440;
    DAT_102822448 = DAT_102822448 + 1;
    puVar8 = local_38;
  }
  else {
    lVar4 = (long)DAT_102822448 - (long)DAT_102822440 >> 3;
    uVar1 = lVar4 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)((long)DAT_102822450 - (long)DAT_102822440 >> 3) < 0xfffffffffffffff) {
      uVar6 = (long)DAT_102822450 - (long)DAT_102822440 >> 2;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
    }
    else {
      uVar6 = 0x1fffffffffffffff;
    }
    FUN_1008e5f5e(&local_40,uVar6,lVar4,&DAT_102822450);
    *puStack_30 = uVar2;
    puVar8 = puStack_30 + 1;
    sVar5 = (long)DAT_102822448 - (long)DAT_102822440;
    local_38 = (undefined8 *)((long)local_38 - sVar5);
    if (0 < (long)sVar5) {
      puStack_30 = puVar8;
      _memcpy(local_38,DAT_102822440,sVar5);
      puVar8 = puStack_30;
    }
    puVar3 = DAT_102822450;
    DAT_102822450 = local_28;
    local_28 = puVar3;
    puStack_30 = DAT_102822448;
    if (DAT_102822448 != DAT_102822440) {
      puStack_30 = (undefined8 *)
                   ((~((long)DAT_102822448 + (-8 - (long)DAT_102822440)) & 0xfffffffffffffff8U) +
                   (long)DAT_102822448);
    }
    puVar3 = local_38;
    DAT_102822448 = puVar8;
    local_40 = DAT_102822440;
    puVar8 = DAT_102822440;
    if (DAT_102822440 != (undefined8 *)0x0) {
      DAT_102822440 = local_38;
      local_38 = local_40;
      operator_delete(local_40);
      puVar3 = DAT_102822440;
      puVar8 = local_38;
    }
  }
  local_38 = puVar8;
  DAT_102822440 = puVar3;
  local_40 = (undefined8 *)CONCAT71(local_40._1_7_,1);
  FUN_1008e5502(&DAT_102822458);
  FUN_1008df9c8(&local_50);
  if (DAT_10145c240 == DAT_10145c248) {
    FUN_1008e56ae(&DAT_10145c238,param_2);
  }
  else {
    *DAT_10145c240 = *param_2;
    DAT_10145c240 = DAT_10145c240 + 1;
  }
  fVar7 = (float)DAT_101843d90 / 100000.0 + 3600.0;
  local_40 = (undefined8 *)CONCAT44(local_40._4_4_,fVar7);
  if (DAT_10145c258 < DAT_10145c260) {
    *DAT_10145c258 = fVar7;
    DAT_10145c258 = DAT_10145c258 + 1;
  }
  else {
    FUN_100a51fd0(&DAT_10145c250,&local_40);
  }
  return;
}

