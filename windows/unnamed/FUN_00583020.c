// FUN_00583020  Windows 0x583020

void __fastcall FUN_00583020(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_79c;
  undefined **local_790;
  undefined4 local_78c [36];
  undefined4 local_6fc;
  undefined1 local_6f8;
  undefined4 local_6f4;
  undefined1 local_6f0;
  undefined4 local_6ec [36];
  undefined4 local_65c;
  undefined1 local_658;
  undefined4 local_654 [36];
  undefined4 local_5c4 [38];
  int local_52c;
  int local_528;
  int local_524;
  undefined1 local_490 [144];
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  FUN_00452e40(local_654);
  FUN_00452e40(local_5c4);
  local_79c = 0;
  puVar5 = (undefined4 *)(param_1 + 0x25c);
  do {
    uVar2 = FUN_00452f30();
    FUN_00540000(local_400,local_79c,uVar2);
    FUN_00452e60(local_400);
    local_790 = rglIO_Stream::vftable;
    FUN_00452e40(local_78c);
    FUN_00452e40(local_6ec);
    local_6f8 = 0;
    local_6f4 = 0;
    local_658 = 1;
    local_65c = 0;
    local_6fc = 0;
    local_6f0 = 1;
    local_790 = rglInput_binary_file_stream::vftable;
    uVar2 = FUN_00452f30();
    cVar1 = FUN_0043b930(uVar2);
    *puVar5 = 0;
    if (cVar1 != '\0') {
      cVar1 = FUN_0057cbc0(&local_790);
      if (cVar1 != '\0') {
        *puVar5 = 1;
        iVar3 = FUN_00624870();
        iVar4 = FUN_00624870();
        FUN_00452e60("ui_day_datedisplay");
        iVar3 = FUN_00624870(iVar4 % 0x18,(iVar3 % 0x3c) / 10,(iVar3 % 0x3c) % 10);
        iVar3 = 1 - iVar3;
        FUN_0045b0b0(local_490);
        uVar2 = FUN_00452f30(iVar3);
        FUN_00404380(local_200,0x200,uVar2);
        FUN_00452ed0();
        FUN_00452fb0(puVar5 + -0x48,local_654);
        FUN_00453000(local_200);
        puVar5[1] = local_52c;
        puVar5[2] = local_524;
        *(undefined1 *)(puVar5 + 3) = 0;
        *(undefined1 *)((int)puVar5 + 0xd) = 0;
        *(undefined1 *)((int)puVar5 + 0xe) = 0;
        if (local_528 != 0x52445257) {
          *(undefined1 *)(puVar5 + 3) = 1;
        }
        if ((local_52c < DAT_008613c4) || (0x496 < local_52c)) {
          *(undefined1 *)((int)puVar5 + 0xd) = 1;
        }
        if (local_524 < DAT_008b8534) {
          *(undefined1 *)((int)puVar5 + 0xe) = 1;
        }
      }
      local_658 = 1;
    }
    local_790 = rglIO_Input_binary_file_stream::vftable;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    local_79c = local_79c + 1;
    puVar5 = puVar5 + 0x4c;
  } while (local_79c < 9);
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

