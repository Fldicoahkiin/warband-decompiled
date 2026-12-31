// Game::create_hero_party(int, rglVec3)  Windows 0x559380

uint __thiscall FUN_00559380(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *unaff_retaddr;
  char cVar5;
  
  uVar1 = FUN_00558f60(param_3,param_4,3);
  pcVar4 = (char *)(*(int *)(param_1 + 0x140f0) + param_2 * 0xfc8);
  if (*pcVar4 == '\0') {
    FUN_004a5860(pcVar4 + 0x1b4);
  }
  cVar5 = (char)uVar1;
  if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",cVar5);
  }
  uVar2 = FUN_004a1f70(uVar1);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  FUN_00452fb0((void *)(iVar3 + 0xc),unaff_retaddr);
  *(undefined1 *)(iVar3 + 0x9c) = 1;
  if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",cVar5);
  }
  uVar2 = FUN_004a1f70(uVar1);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x1f0 + (uVar2 & 0xf) * 0x5d28)
       = *(undefined4 *)(param_2 + 0x264 + *(int *)(param_1 + 0x140f0));
  if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",cVar5);
  }
  FUN_004a1f70(uVar1);
  FUN_0054eaa0(param_4,1,0,0,0);
  return uVar1;
}

