// FUN_00565bd0  Windows 0x565bd0

void __fastcall FUN_00565bd0(int param_1)

{
  undefined4 *puVar1;
  undefined1 local_144 [4];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined **local_134;
  undefined4 local_130 [36];
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_98;
  undefined1 local_94;
  undefined4 local_90 [36];
  
  if (*(char *)(param_1 + 0x308) != '\0') {
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    if ((undefined1 *)(param_1 + 0x394) != local_144) {
      puVar1 = (undefined4 *)(param_1 + 0x398);
      if (puVar1 != &local_140) {
        local_140 = *puVar1;
        *puVar1 = 0;
      }
      puVar1 = (undefined4 *)(param_1 + 0x39c);
      if (puVar1 != &local_13c) {
        local_13c = *puVar1;
        *puVar1 = 0;
      }
      puVar1 = (undefined4 *)(param_1 + 0x3a0);
      if (puVar1 != &local_138) {
        local_138 = *puVar1;
        *puVar1 = 0;
      }
    }
    local_134 = rglIO_Stream::vftable;
    FUN_00452e40(local_130);
    FUN_00452e40(local_90);
    local_9c = 0;
    local_98 = 0;
    local_134 = rglIO_binary_stream::vftable;
    local_a0 = 0;
    local_94 = 1;
    FUN_00564f30(&local_134);
    FUN_00452ed0();
    FUN_00452ed0();
    local_134 = rglIO_Stream::vftable;
    FUN_00452e40(local_130);
    FUN_00452e40(local_90);
    local_9c = 0;
    local_98 = 0;
    local_134 = rglIO_binary_stream::vftable;
    local_a0 = 0;
    local_94 = 1;
    FUN_00564f30(&local_134);
    FUN_00452ed0();
    FUN_00452ed0();
    *(undefined1 *)(param_1 + 0x308) = 0;
    FUN_0046c130();
  }
  return;
}

