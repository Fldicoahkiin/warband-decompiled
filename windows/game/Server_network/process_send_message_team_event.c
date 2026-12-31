// Server_network::process_send_message_team_event(int const&, rglString const&)  Windows 0x48d700

void FUN_0048d700(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 local_34d;
  int local_34c;
  undefined1 local_348 [144];
  undefined1 local_2b8 [144];
  undefined1 local_228 [552];
  
  FUN_00452e60(&DAT_007c0dd8);
  if ((&DAT_00de900c)[*param_1 * 0x4084] == 2) {
    FUN_00452e60(&DAT_0080e0fc);
    FUN_00453740(local_348);
    FUN_00452ed0();
    pcVar5 = "ui_capital_spec";
  }
  else {
    uVar1 = (&DAT_00de9004)[*param_1 * 0x4084];
    if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 8))) {
      if ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
                   (uVar1 & 0xf) * 0x6200) != 0) &&
         (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x30 +
                  (uVar1 & 0xf) * 0x6200) == 1)) goto LAB_0048d838;
    }
    FUN_00452e60(&DAT_0080e0fc);
    FUN_00453740(local_348);
    FUN_00452ed0();
    pcVar5 = "ui_capital_dead";
  }
  FUN_00452e60(pcVar5);
  uVar4 = FUN_0045b0b0(local_348);
  FUN_00453740(uVar4);
  FUN_00452ed0();
  FUN_00452e60(&DAT_0080e0d8);
  FUN_00453740(local_348);
  FUN_00452ed0();
LAB_0048d838:
  FUN_00452e60(&DAT_0080e0d4);
  FUN_00453740(local_348);
  FUN_00452ed0();
  FUN_00453740(&DAT_00de8e64 + *param_1 * 0x10210);
  FUN_00452e60(&DAT_0080e0d0);
  FUN_00453740(local_348);
  FUN_00452ed0();
  FUN_00453740(param_2);
  cVar3 = FUN_0048ca60(param_1,&DAT_00dd9d8c);
  if ((cVar3 != '\0') && ((&DAT_00de9020)[*param_1 * 0x10210] == '\0')) {
    local_34d = 1;
    local_34c = -0x777734;
    FUN_00462a70(local_2b8,&local_34c,&local_34d);
  }
  if (DAT_00dd8048 != 1) {
    FUN_0047d160();
    FUN_00481570(local_228,param_1,param_2);
    local_34c = 1;
    do {
      iVar2 = local_34c;
      cVar3 = FUN_0048ca60(param_1,&local_34c);
      if (cVar3 != '\0') {
        FUN_0048afb0(local_228);
      }
      local_34c = iVar2 + 1;
    } while (local_34c < 0xfa);
  }
  FUN_00452ed0();
  return;
}

