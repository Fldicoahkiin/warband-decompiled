// Party::compute_path(int, rglVec2)  Windows 0x5605b0

void __thiscall FUN_005605b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_5;
  undefined4 local_4;
  
  uVar3 = 0xffffffff;
  local_5 = *(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc);
  uVar1 = 0xffffffff;
  uVar2 = 0xffffffff;
  uVar4 = 0xffffffff;
  local_4 = 0xffffffff;
  if (DAT_00a6f1f0 != 0) {
    if ((*(uint *)(param_1 + 0x238) & 0x200) == 0) {
      uVar3 = 0;
      local_4 = 8;
    }
    else {
      uVar1 = 0;
      uVar2 = 7;
      uVar4 = 8;
    }
  }
  FUN_0055fb50(*(undefined4 *)(*(int *)(param_1 + 0x5330) + 4),param_2,param_1 + 0x328,
               param_1 + 0x1328,param_1 + 0x532c,param_1 + 0x5d20,&param_2,uVar1,uVar2,uVar4,uVar3,
               local_4,&local_5);
  *(undefined4 *)(param_1 + 0x318) = param_3;
  *(undefined4 *)(param_1 + 0x31c) = param_4;
  *(undefined4 *)(param_1 + 0x5328) = 0;
  return;
}

