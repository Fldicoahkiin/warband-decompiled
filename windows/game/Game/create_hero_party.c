// Game::create_hero_party(int, rglVec3)  Windows 0x559380

uint __thiscall FUN_00559380(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *local_8;
  
  uVar2 = FUN_00558f60(param_3,param_4,3);
  pcVar4 = (char *)(*(int *)(param_1 + 0x140f0) + param_2 * 0xfc8);
  if ((*pcVar4 != '\0') || (local_8 = (char *)FUN_004a5860(pcVar4 + 0x1b4), local_8 == (char *)0x0))
  {
    local_8 = pcVar4 + 4;
  }
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",uVar2);
  }
  uVar3 = FUN_004a1f70(uVar2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  FUN_00452fb0(local_8);
  *(undefined1 *)((uVar3 & 0xf) * 0x5d28 + iVar1 + 0x9c) = 1;
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",uVar2);
  }
  uVar3 = FUN_004a1f70(uVar2);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x1f0 + (uVar3 & 0xf) * 0x5d28)
       = *(undefined4 *)(param_2 * 0xfc8 + 0x264 + *(int *)(param_1 + 0x140f0));
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",uVar2);
  }
  FUN_004a1f70(uVar2);
  FUN_0054eaa0(param_2,1,0,0,0);
  return uVar2;
}

