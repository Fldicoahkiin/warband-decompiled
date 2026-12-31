// FUN_10097c330  macOS 0x10097c330

undefined8 FUN_10097c330(long param_1,undefined8 *param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  undefined1 local_68 [8];
  float local_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  ulong local_30;
  
  local_48 = 0;
  local_40 = local_40 & 0xffffffff00000000;
  FUN_10090ccf8(*(undefined8 *)(param_1 + 0xf921a8),&local_48,local_68,local_58);
  fVar2 = (float)*param_2;
  fVar3 = (float)((ulong)*param_2 >> 0x20);
  local_48 = CONCAT44(fVar3 - local_68._4_4_ * 1000.0,fVar2 - local_68._0_4_ * 1000.0);
  local_40 = (ulong)(uint)(*(float *)(param_2 + 1) - local_60 * 1000.0);
  local_38 = CONCAT44(fVar3 - local_68._4_4_ * 0.05,fVar2 - local_68._0_4_ * 0.05);
  local_30 = (ulong)(uint)(*(float *)(param_2 + 1) - local_60 * 0.05);
  if ((DAT_102822d78 == '\0') &&
     (cVar1 = FUN_1008ffdd8(*(undefined8 *)(*(long *)(param_1 + 0xf921a8) + 0x98),&local_38,
                            &local_48), cVar1 == '\0')) {
    return 0;
  }
  return 0x3f800000;
}

