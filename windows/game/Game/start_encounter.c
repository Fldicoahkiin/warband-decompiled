// Game::start_encounter(int, int)  Windows 0x559550

undefined4 __thiscall
FUN_00559550(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined1 uStack00000000;
  
  uVar1 = FUN_00547560(param_3);
  if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
  }
  uVar2 = FUN_004a1f70(uVar1);
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x20c +
              (uVar2 & 0xf) * 0x5d28) < 0) {
    if (param_4 == *(int *)(param_1 + 0x6cc)) {
      uVar5 = FUN_00547560(param_5);
      *(undefined4 *)(param_1 + 0x140fc) = uVar5;
      *(undefined4 *)(param_1 + 0x14100) = 0xfffe7960;
      *(undefined4 *)(param_1 + 0x14104) = 0;
      FUN_004a6120(uVar5);
      FUN_004a6120(param_4);
      uVar1 = *(uint *)(param_1 + 0x140fc);
    }
    else if (param_5 == *(int *)(param_1 + 0x6cc)) {
      if ((0.0 < *(float *)(param_1 + 0x14350)) && (*(int *)(param_1 + 0x14354) != 0)) {
        return 0;
      }
      uVar5 = FUN_00547560(param_4);
      *(undefined4 *)(param_1 + 0x140fc) = uVar5;
      *(undefined4 *)(param_1 + 0x14100) = 0xfffe7960;
      *(undefined4 *)(param_1 + 0x14104) = 1;
      FUN_004a6120(uVar5);
      FUN_004a6120(param_5);
      uVar1 = *(uint *)(param_1 + 0x140fc);
      param_4 = param_5;
    }
    else {
      FUN_004a6120(uVar1);
      FUN_004a6120(param_4);
    }
    FUN_00558cf0(&uStack00000000,param_4,uVar1);
    return 1;
  }
  if (param_4 == *(int *)(param_1 + 0x6cc)) {
    iVar3 = FUN_004a6120(uVar1);
    *(undefined4 *)(param_1 + 0x140fc) =
         *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 2000) + (*(uint *)(iVar3 + 0x20c) >> 4) * 4) + 0xd8 +
          (*(uint *)(iVar3 + 0x20c) & 0xf) * 0x118);
    iVar3 = FUN_004a6120(uVar1);
    *(undefined4 *)(param_1 + 0x14100) =
         *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 2000) + (*(uint *)(iVar3 + 0x20c) >> 4) * 4) + 0xd4 +
          (*(uint *)(iVar3 + 0x20c) & 0xf) * 0x118);
    *(undefined4 *)(param_1 + 0x14104) = 0;
    iVar3 = FUN_004a6120(uVar1);
    iVar4 = FUN_004a6120(param_4);
    *(undefined4 *)(iVar4 + 0x20c) = *(undefined4 *)(iVar3 + 0x20c);
    return 1;
  }
  iVar3 = FUN_004a6120(uVar1);
  iVar3 = (*(uint *)(iVar3 + 0x20c) & 0xf) * 0x118 +
          *(int *)(*(int *)(param_1 + 2000) + (*(uint *)(iVar3 + 0x20c) >> 4) * 4);
  uVar2 = *(uint *)(iVar3 + 0xd8);
  if (uVar2 == uVar1) {
    uVar2 = *(uint *)(iVar3 + 0xd4);
  }
  fVar6 = (float10)FUN_005475c0(uVar2,param_4);
  if ((float10)-0.01 <= fVar6) {
    FUN_0054fab0(param_4,uVar2);
    iVar3 = FUN_004a6120(param_4);
    *(undefined1 *)(iVar3 + 0x278) = 1;
    return 1;
  }
  return 0;
}

