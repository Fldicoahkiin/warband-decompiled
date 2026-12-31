// FUN_006b2da0  Windows 0x6b2da0

void __thiscall FUN_006b2da0(int param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_90 = *(undefined4 *)(param_1 + 0xd0);
  local_8c = *(undefined4 *)(param_1 + 0xd4);
  local_88 = *(undefined4 *)(param_1 + 0xd8);
  local_84 = *(undefined4 *)(param_1 + 0xdc);
  local_60 = DAT_02dad250;
  local_20 = DAT_02dad250;
  local_80 = *(undefined4 *)(param_1 + 0xe0);
  local_5c = DAT_02dad254;
  local_7c = *(undefined4 *)(param_1 + 0xe4);
  local_1c = DAT_02dad254;
  local_78 = *(undefined4 *)(param_1 + 0xe8);
  local_58 = DAT_02dad258;
  local_54 = DAT_02dad25c;
  local_74 = *(undefined4 *)(param_1 + 0xec);
  local_18 = DAT_02dad258;
  local_14 = DAT_02dad25c;
  local_70 = *(undefined4 *)(param_1 + 0xf0);
  local_6c = *(undefined4 *)(param_1 + 0xf4);
  local_68 = *(undefined4 *)(param_1 + 0xf8);
  local_64 = *(undefined4 *)(param_1 + 0xfc);
  local_50 = *(undefined4 *)(param_1 + 0x100);
  local_4c = *(undefined4 *)(param_1 + 0x104);
  local_48 = *(undefined4 *)(param_1 + 0x108);
  local_44 = *(undefined4 *)(param_1 + 0x10c);
  local_40 = *(undefined4 *)(param_1 + 0x110);
  local_3c = *(undefined4 *)(param_1 + 0x114);
  local_38 = *(undefined4 *)(param_1 + 0x118);
  local_34 = *(undefined4 *)(param_1 + 0x11c);
  local_30 = *(undefined4 *)(param_1 + 0x120);
  local_2c = *(undefined4 *)(param_1 + 0x124);
  local_28 = *(undefined4 *)(param_1 + 0x128);
  local_24 = *(undefined4 *)(param_1 + 300);
  pcVar1 = (char *)FUN_00648630(&local_91,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00648630(&local_92,0x3a83126f);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)FUN_00648630(&local_94,0x3a83126f);
      if (*pcVar1 != '\0') {
        pcVar1 = (char *)FUN_00648630(&local_93,0x3a83126f);
        if ((*pcVar1 != '\0') && (*(float *)(param_1 + 0xa4) <= *(float *)(param_1 + 0xa8))) {
          *param_2 = 1;
          return;
        }
      }
    }
  }
  *param_2 = 0;
  return;
}

