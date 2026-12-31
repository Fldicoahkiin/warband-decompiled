// hkSerializeDeprecated2::saveXmlPackfile(void const*, hkClass const&, hkStreamWriter*, hkPackfileWriter::Options const&, hkPackfileWriter::AddObjectListener*, hkSerializeUtil::ErrorDetails*)  macOS 0x10062d9a0

undefined4
FUN_10062d9a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  undefined4 local_190;
  undefined1 local_18c [4];
  undefined1 local_188;
  undefined1 local_187;
  undefined8 local_180;
  undefined8 local_178;
  undefined4 local_170;
  int local_16c;
  long local_168 [39];
  
  DAT_103b0be68 = 1;
  local_190 = 0;
  FUN_100855df0(local_18c);
  local_188 = 0;
  local_187 = 0;
  local_170 = 0;
  local_178 = 0;
  local_180 = 0;
  local_16c = -0x80000000;
  FUN_100548d20(local_168,&local_190);
  local_170 = 0;
  if (-1 < local_16c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_178,local_16c * 2 & 0x7ffffffe);
  }
  local_178 = 0;
  local_16c = 0x80000000;
  (**(code **)(local_168[0] + 0x30))(local_168,param_2,param_3,param_6);
  uVar1 = FUN_100548da0(local_168,param_4,param_5);
  FUN_10085e6c0(local_168);
  return uVar1;
}

