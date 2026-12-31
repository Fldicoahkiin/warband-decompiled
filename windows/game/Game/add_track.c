// Game::add_track(int, rglVec3 const&, float const&)  Windows 0x55eb60

/* WARNING: Removing unreachable block (ram,0x0055ec4d) */

void __thiscall FUN_0055eb60(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int aiStack_68 [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  
  uVar3 = param_2;
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",param_2);
  }
  uVar2 = FUN_004a1f70(uVar3);
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  aiStack_68[3] = *param_3;
  uStack_58 = param_3[1];
  uStack_54 = param_3[2];
  uStack_50 = param_3[3];
  uStack_4c = *param_4;
  uStack_48 = 0;
  aiStack_68[0] = 0;
  aiStack_68[2] = 0;
  param_2 = 0;
  aiStack_68[1] = 0;
  FUN_005486a0(uVar3,aiStack_68,aiStack_68 + 2,&param_2,aiStack_68 + 1);
  uVar3 = aiStack_68[0] + param_2;
  if (0xfe < (int)uVar3) {
    uVar3 = 0xff;
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar2 = *(uint *)((uVar2 & 0xf) * 0x5d28 + iVar1 + 0x210);
  if (uVar2 == 0xffffffff) {
    uVar2 = 0xff;
  }
  uStack_44 = uVar3 & 0xff ^ (DAT_0085f3a0 >> 0x10 & 0xf) << 0x10 ^ (uVar2 & 0xff) << 8;
  FUN_0055a780(aiStack_68 + 3);
  FUN_0055e7b0(aiStack_68 + 3);
  return;
}

