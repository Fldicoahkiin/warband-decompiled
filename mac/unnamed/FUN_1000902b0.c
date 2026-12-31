// FUN_1000902b0  macOS 0x1000902b0

void FUN_1000902b0(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_1007f33f0(local_28);
  FUN_1007f31a0(&local_18,local_28,"motion");
  local_48 = local_18;
  uStack_44 = uStack_14;
  uStack_40 = uStack_10;
  uStack_3c = uStack_c;
  local_38 = FUN_1007f33c0(&local_48);
  FUN_1007f31a0(&local_18,local_38,"type");
  local_58 = local_18;
  uStack_54 = uStack_14;
  uStack_50 = uStack_10;
  uStack_4c = uStack_c;
  pbVar3 = (byte *)FUN_1007f32f0(&local_58,0);
  bVar1 = *pbVar3;
  if (2 < bVar1) {
    cVar2 = -1;
    if (bVar1 < 5) {
      cVar2 = '\0';
    }
    FUN_1007f31a0(&local_18,local_38,"type");
    local_68 = local_18;
    uStack_64 = uStack_14;
    uStack_60 = uStack_10;
    uStack_5c = uStack_c;
    pcVar4 = (char *)FUN_1007f32f0(&local_68,0);
    *pcVar4 = bVar1 + cVar2 + -1;
  }
  return;
}

