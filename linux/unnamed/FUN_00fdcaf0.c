// FUN_00fdcaf0  Linux 0xfdcaf0

void FUN_00fdcaf0(Achievement_manager *param_1,int param_2,char param_3)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar3 = (long)param_2 * 0xc0;
  lVar1 = **(long **)(param_1 + 0x3d48);
  param_1[lVar3 + 0x118] = (Achievement_manager)0x1;
  param_1[lVar3 + 0x119] = (Achievement_manager)0x1;
  pcVar2 = *(code **)(lVar1 + 0x38);
  uVar4 = rglString::char_p((rglString *)(param_1 + lVar3 + 0x80));
  (*pcVar2)(*(undefined8 *)(param_1 + 0x3d48),uVar4);
  Achievement_manager::check_combinational_achievements(param_1);
  if (param_3 == '\0') {
    return;
  }
  Achievement_manager::store_stats(param_1);
  return;
}

