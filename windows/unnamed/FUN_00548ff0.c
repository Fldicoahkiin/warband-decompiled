// FUN_00548ff0  Windows 0x548ff0

void __thiscall
FUN_00548ff0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  undefined1 local_8 [8];
  
  FUN_00547680(param_2,param_3,param_5,local_8);
  if (param_4 < *(uint *)(param_1 + 0x140c4)) {
    uVar2 = FUN_004a1f70(param_4);
    if ((-1 < (int)uVar2) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar2 >> 4) * 4) + 4 +
                (uVar2 & 0xf) * 0x5d28) == 1)) {
      if (*(uint *)(param_1 + 0x140c4) <= param_4) {
        FUN_00455da0("Hash vector failed at index %d",(char)param_4);
      }
      uVar2 = FUN_004a1f70(param_4);
      iVar3 = (uVar2 & 0xf) * 0x5d28;
      iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
      *(undefined4 *)(iVar1 + 0x130 + iVar3) = unaff_retaddr;
      *(undefined4 *)(iVar1 + 0x134 + iVar3) = param_2;
      if (*(uint *)(param_1 + 0x140c4) <= param_4) {
        FUN_00455da0("Hash vector failed at index %d",(char)param_4);
      }
      FUN_004a1f70(param_4);
      FUN_0055abc0();
    }
  }
  return;
}

