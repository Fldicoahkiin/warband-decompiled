// FUN_100090370  macOS 0x100090370

void FUN_100090370(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_1007f33f0(local_28);
  FUN_1007f31a0(&local_18,local_28,"type");
  local_38 = local_18;
  uStack_34 = uStack_14;
  uStack_30 = uStack_10;
  uStack_2c = uStack_c;
  pbVar3 = (byte *)FUN_1007f32f0(&local_38,0);
  bVar1 = *pbVar3;
  if (2 < bVar1) {
    cVar2 = -1;
    if (bVar1 < 5) {
      cVar2 = '\0';
    }
    FUN_1007f31a0(&local_18,local_28,"type");
    local_48 = local_18;
    uStack_44 = uStack_14;
    uStack_40 = uStack_10;
    uStack_3c = uStack_c;
    pcVar4 = (char *)FUN_1007f32f0(&local_48,0);
    *pcVar4 = bVar1 + cVar2 + -1;
  }
  return;
}

