// Game::attach_party_to_party(int, int)  Windows 0x54fab0

void __thiscall
FUN_0054fab0(int param_1,uint param_2,undefined4 param_3,undefined1 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  
  cVar6 = (char)param_2;
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",cVar6);
  }
  uVar4 = FUN_004a1f70(param_2);
  uVar5 = param_5;
  if (*(uint *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x274 +
               (uVar4 & 0xf) * 0x5d28) != param_5) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar6);
    }
    uVar4 = FUN_004a1f70(param_2);
    if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x274 +
                     (uVar4 & 0xf) * 0x5d28)) {
      FUN_0054b5f0(param_2);
    }
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar6);
    }
    uVar4 = FUN_004a1f70(param_2);
    *(uint *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x274 +
             (uVar4 & 0xf) * 0x5d28) = uVar5;
    if (*(uint *)(param_1 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x264 +
            (uVar5 & 0xf) * 0x5d28;
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(iVar1 + 0xc) - iVar2 >> 2;
    }
    puVar3 = *(uint **)(iVar1 + 8);
    if ((uint)((int)puVar3 - iVar2 >> 2) < uVar5) {
      *puVar3 = param_2;
      *(uint **)(iVar1 + 8) = puVar3 + 1;
    }
    else {
      FUN_00438900(puVar3,1,&param_4);
    }
    uVar5 = param_5;
    if (*(uint *)(param_1 + 0x140c4) <= param_5) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    *(undefined1 *)
     (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x260 + (uVar5 & 0xf) * 0x5d28
     ) = 1;
  }
  return;
}

