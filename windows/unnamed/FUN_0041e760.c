// FUN_0041e760  Windows 0x41e760

void __fastcall FUN_0041e760(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  float10 fVar7;
  byte local_29;
  undefined2 local_28 [2];
  undefined2 local_24 [2];
  undefined2 local_20 [2];
  undefined2 local_1c [2];
  float local_18;
  float local_14;
  
  *(undefined4 *)(param_1 + 0xc84) = 0;
  *(undefined4 *)(param_1 + 0xc88) = 0;
  *(undefined4 *)(param_1 + 0xc8c) = 0;
  *(undefined4 *)(param_1 + 0xc94) = 0;
  *(undefined4 *)(param_1 + 0xc90) = 0;
  *(undefined4 *)(param_1 + 0xc74) = *(undefined4 *)(param_1 + 0xc68);
  *(undefined4 *)(param_1 + 0xc78) = *(undefined4 *)(param_1 + 0xc6c);
  *(undefined4 *)(param_1 + 0xc7c) = *(undefined4 *)(param_1 + 0xc70);
  iVar3 = FUN_0040f1b0(*(undefined4 **)(param_1 + 0xc64));
  *(undefined4 *)(param_1 + 0xc68) = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(param_1 + 0xc6c) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(param_1 + 0xc70) = *(undefined4 *)(iVar3 + 0xc);
  fVar7 = (float10)FUN_0041e6d0(local_28,local_24);
  local_18 = (float)fVar7;
  fVar7 = (float10)FUN_0041e640(local_20,local_1c);
  local_14 = (float)fVar7;
  cVar2 = FUN_0040f1f0();
  if (cVar2 == '\0') {
    bVar6 = 0;
    local_29 = 0;
  }
  else {
    iVar3 = FUN_0040f1b0(*(undefined4 **)(param_1 + 0xc64));
    bVar6 = *(byte *)(iVar3 + 6);
    if (bVar6 < 0x80) {
      bVar6 = 0;
    }
    local_29 = 1;
  }
  cVar2 = FUN_0040f1f0();
  if (cVar2 == '\0') {
    bVar1 = false;
    bVar5 = local_29;
  }
  else {
    iVar3 = FUN_0040f1b0(*(undefined4 **)(param_1 + 0xc64));
    bVar5 = *(byte *)(iVar3 + 7);
    if (bVar5 < 0x80) {
      bVar5 = 0;
    }
    bVar1 = true;
  }
  if (local_18 != 0.0) {
    *(float *)(param_1 + 0xc94) = local_18;
    *(undefined2 *)(param_1 + 0xc84) = local_28[0];
    *(undefined2 *)(param_1 + 0xc86) = local_24[0];
  }
  if (local_14 != 0.0) {
    *(float *)(param_1 + 0xc90) = local_14;
    *(undefined2 *)(param_1 + 0xc88) = local_20[0];
    *(undefined2 *)(param_1 + 0xc8a) = local_1c[0];
  }
  if ((local_29 == 0) || (bVar6 == 0)) {
    *(undefined4 *)(param_1 + 0x3fc) = 0;
  }
  else {
    *(byte *)(param_1 + 0xc8c) = bVar6;
    *(undefined4 *)(param_1 + 0x3fc) = 1;
  }
  if ((bVar1) && (bVar5 != 0)) {
    *(byte *)(param_1 + 0xc8d) = bVar5;
    *(undefined4 *)(param_1 + 0x400) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x400) = 0;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0xc68);
  *(uint *)(param_1 + 0x3d4) = uVar4 & 0x4000;
  *(uint *)(param_1 + 0x3d8) = uVar4 & 0x8000;
  *(uint *)(param_1 + 0x3cc) = uVar4 & 0x1000;
  *(uint *)(param_1 + 0x3d0) = uVar4 & 0x2000;
  *(uint *)(param_1 + 0x3f0) = uVar4 & 0x20;
  *(uint *)(param_1 + 0x3ec) = uVar4 & 0x10;
  *(uint *)(param_1 + 0x3dc) = uVar4 & 1;
  *(uint *)(param_1 + 0x3e0) = uVar4 & 2;
  *(uint *)(param_1 + 1000) = uVar4 & 4;
  *(uint *)(param_1 + 0x3e4) = uVar4 & 8;
  *(uint *)(param_1 + 0x3f8) = uVar4 & 0x100;
  *(uint *)(param_1 + 0x3f4) = uVar4 & 0x200;
  *(uint *)(param_1 + 0x408) = uVar4 & 0x40;
  if (((char)*(ushort *)(param_1 + 0xc68) < '\0') && (*(short *)(param_1 + 0xc74) == 0)) {
    if (*(char *)(param_1 + 0xc9b) != '\0') {
      *(undefined1 *)(param_1 + 0xc9b) = 0;
      *(undefined4 *)(param_1 + 0x404) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x404) = 1;
    *(undefined1 *)(param_1 + 0xc9b) = 1;
  }
  return;
}

