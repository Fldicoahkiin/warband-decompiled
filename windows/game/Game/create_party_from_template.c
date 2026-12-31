// Game::create_party_from_template(rglVec2, int)  Windows 0x558f60

uint __thiscall FUN_00558f60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_c;
  
  iVar6 = param_4 * 0x1b0 + DAT_008b858c;
  uVar3 = FUN_00551fc0();
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x210 +
          (uVar4 & 0xf) * 0x5d28) = param_4;
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  iVar5 = (uVar4 & 0xf) * 0x5d28;
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
  *(undefined4 *)(iVar1 + 0x130 + iVar5) = param_2;
  *(undefined4 *)(iVar1 + 0x134 + iVar5) = param_3;
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  iVar5 = (uVar4 & 0xf) * 0x5d28;
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
  *(undefined4 *)(iVar1 + 0x140 + iVar5) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x144 + iVar5) = 0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  fVar2 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  FUN_004a1f70(uVar3);
  FUN_0049f420((fVar2 + fVar2) * 3.1415927);
  iStack_c = FUN_004a5860(iVar6 + 0x90);
  if (iStack_c == 0) {
    iStack_c = iVar6;
  }
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
  FUN_00452fb0(iStack_c);
  *(undefined1 *)((uVar4 & 0xf) * 0x5d28 + iVar1 + 0x9c) = 1;
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  FUN_004a1f70(uVar3);
  FUN_00452fb0(iVar6 + 0x90);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  iVar5 = (uVar4 & 0xf) * 0x5d28;
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
  *(undefined4 *)(iVar1 + 0x238 + iVar5) = *(undefined4 *)(iVar6 + 0x120);
  *(undefined4 *)(iVar1 + 0x23c + iVar5) = *(undefined4 *)(iVar6 + 0x124);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x214 + (uVar4 & 0xf) * 0x5d28)
       = *(undefined4 *)(iVar6 + 0x128);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x1f0 + (uVar4 & 0xf) * 0x5d28)
       = *(undefined4 *)(iVar6 + 300);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 500 + (uVar4 & 0xf) * 0x5d28) =
       *(undefined4 *)(iVar6 + 0x130);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x294 + (uVar4 & 0xf) * 0x5d28)
       = 2;
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar4 = FUN_004a1f70(uVar3);
  iVar5 = (uVar4 & 0xf) * 0x5d28;
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
  *(undefined4 *)(iVar1 + 0x29c + iVar5) = param_2;
  *(undefined4 *)(iVar1 + 0x2a0 + iVar5) = param_3;
  FUN_0054f9f0(uVar3,param_4,0);
  FUN_005584f0(uVar3);
  *(int *)(iVar6 + 0x134) = *(int *)(iVar6 + 0x134) + 1;
  return uVar3;
}

