// Game::create_party_from_template(rglVec2, int)  Windows 0x558f60

uint __thiscall
FUN_00558f60(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  undefined4 *local_4;
  
  puVar6 = (undefined4 *)(param_4 * 0x1b0 + DAT_008b858c);
  uVar2 = FUN_00551fc0();
  cVar7 = (char)uVar2;
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x210 +
          (uVar3 & 0xf) * 0x5d28) = param_4;
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  iVar4 = (uVar3 & 0xf) * 0x5d28;
  iVar5 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  *(int *)(iVar5 + 0x130 + iVar4) = param_4;
  *(undefined4 *)(iVar5 + 0x134 + iVar4) = param_5;
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  iVar4 = (uVar3 & 0xf) * 0x5d28;
  iVar5 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  *(undefined4 *)(iVar5 + 0x140 + iVar4) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x144 + iVar4) = 0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  fVar1 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  FUN_004a1f70(uVar2);
  FUN_0049f420((fVar1 + fVar1) * 3.1415927);
  local_4 = (undefined4 *)FUN_004a5860(puVar6 + 0x24);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = puVar6;
  }
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  iVar5 = (uVar3 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  FUN_00452fb0((void *)(iVar5 + 0xc),local_4);
  *(undefined1 *)(iVar5 + 0x9c) = 1;
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  FUN_00452fb0((void *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0xa0 +
                       (uVar3 & 0xf) * 0x5d28),puVar6 + 0x24);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  iVar4 = (uVar3 & 0xf) * 0x5d28;
  iVar5 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  *(undefined4 *)(iVar5 + 0x238 + iVar4) = puVar6[0x48];
  *(undefined4 *)(iVar5 + 0x23c + iVar4) = puVar6[0x49];
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x214 + (uVar3 & 0xf) * 0x5d28)
       = puVar6[0x4a];
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x1f0 + (uVar3 & 0xf) * 0x5d28)
       = puVar6[0x4b];
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 500 + (uVar3 & 0xf) * 0x5d28) =
       puVar6[0x4c];
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x294 + (uVar3 & 0xf) * 0x5d28)
       = 2;
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",cVar7);
  }
  uVar3 = FUN_004a1f70(uVar2);
  iVar4 = (uVar3 & 0xf) * 0x5d28;
  iVar5 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  *(int *)(iVar5 + 0x29c + iVar4) = param_4;
  *(undefined4 *)(iVar5 + 0x2a0 + iVar4) = param_5;
  FUN_0054f9f0(uVar2,param_6,0);
  FUN_005584f0(uVar2);
  puVar6[0x4d] = puVar6[0x4d] + 1;
  return uVar2;
}

