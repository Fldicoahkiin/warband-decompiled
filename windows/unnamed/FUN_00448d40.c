// FUN_00448d40  Windows 0x448d40

undefined4 * __fastcall FUN_00448d40(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  FUN_00446bc0();
  *param_1 = rglStrategic_entity::vftable;
  param_1[0x5c] = 0;
  param_1[0x5e] = DAT_008b84c8;
  param_1[0x5f] = DAT_008b84cc;
  param_1[0x60] = 0;
  param_1[0x62] = DAT_008b84c8;
  param_1[99] = DAT_008b84cc;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0x59] = 0;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x16;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0xa6] = 0xccbebc20;
  param_1[0x55] = 0;
  param_1[0x56] = 0x3f000000;
  param_1[0x57] = 0x3f000000;
  param_1[0xad] = 0x3f800000;
  local_44 = 0;
  param_1[0x5a] = 0;
  param_1[0xb5] = 0;
  param_1[0xa5] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xae] = 0xffffffff;
  param_1[0xaf] = 0;
  param_1[100] = 0;
  param_1[0xb4] = 0;
  FUN_00445140(&local_44);
  param_1[0x58] = 0;
  return param_1;
}

