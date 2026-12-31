// std::_Deque_base<Control_stream_element, std::allocator<Control_stream_element>>::~_Deque_base()  Windows 0x456160

void __fastcall FUN_00456160(undefined4 *param_1)

{
  uint uVar1;
  
  FUN_00455fd0();
  FUN_00624159(param_1[0x1688]);
  param_1[0x140] = hkpAllCdPointCollector::vftable;
  uVar1 = param_1[0x146];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x144],(uVar1 & 0x3fffffff) * 0x30,0x18);
  }
  param_1[0x140] = hkpCdPointCollector::vftable;
  param_1[0xd4] = hkpAllCdPointCollector::vftable;
  uVar1 = param_1[0xda];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xd8],(uVar1 & 0x3fffffff) * 0x30,0x18);
  }
  param_1[0xd4] = hkpCdPointCollector::vftable;
  if (param_1[0x5f] != 0) {
    FUN_00624159(param_1[0x5f]);
  }
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  if (param_1[0x5b] != 0) {
    FUN_00624159(param_1[0x5b]);
  }
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  if (param_1[0x56] != 0) {
    FUN_00624159(param_1[0x56]);
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  if (param_1[0x52] != 0) {
    FUN_00624159(param_1[0x52]);
  }
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  if (param_1[0x42] != 0) {
    FUN_00624159(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *param_1 = rglSimple_game_object::vftable;
  return;
}

