// Game::add_track(int, rglVec3 const&, float const&)  Windows 0x55eb60

/* WARNING: Removing unreachable block (ram,0x0055ec4d) */

void __thiscall
FUN_0055eb60(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int aiStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_2);
  }
  uVar2 = FUN_004a1f70(param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  aiStack_60[3] = *param_5;
  uStack_50 = param_5[1];
  uStack_4c = param_5[2];
  uStack_48 = param_5[3];
  uStack_44 = *param_6;
  uStack_40 = 0;
  aiStack_60[0] = 0;
  aiStack_60[2] = 0;
  param_4 = 0;
  aiStack_60[1] = 0;
  FUN_005486a0(param_2,aiStack_60,aiStack_60 + 2,&param_4,aiStack_60 + 1);
  uVar3 = aiStack_60[0] + param_4;
  if (0xfe < (int)uVar3) {
    uVar3 = 0xff;
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar2 = *(uint *)((uVar2 & 0xf) * 0x5d28 + iVar1 + 0x210);
  if (uVar2 == 0xffffffff) {
    uVar2 = 0xff;
  }
  uStack_3c = uVar3 & 0xff ^ (DAT_0085f3a0 >> 0x10 & 0xf) << 0x10 ^ (uVar2 & 0xff) << 8;
  FUN_0055a780(aiStack_60 + 3);
  FUN_0055e7b0(aiStack_60 + 3);
  return;
}

