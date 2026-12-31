// Party::compute_path(int, rglVec2)  Windows 0x5605b0

undefined1 __thiscall
FUN_005605b0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_5;
  undefined4 local_4;
  
  uVar4 = 0xffffffff;
  local_5 = *(int *)((int)this + 8) == *(int *)(DAT_008b82a0 + 0x6cc);
  uVar2 = 0xffffffff;
  uVar3 = 0xffffffff;
  uVar5 = 0xffffffff;
  local_4 = 0xffffffff;
  if (DAT_00a6f1f0 != 0) {
    if ((*(uint *)((int)this + 0x238) & 0x200) == 0) {
      uVar4 = 0;
      local_4 = 8;
    }
    else {
      uVar2 = 0;
      uVar3 = 7;
      uVar5 = 8;
    }
  }
  uVar1 = FUN_0055fb50(*(undefined4 *)(*(int *)((int)this + 0x5330) + 4),param_1,(int)this + 0x328,
                       (int)this + 0x1328,(int)this + 0x532c,(int)this + 0x5d20,&param_1,uVar2,uVar3
                       ,uVar5,uVar4,local_4,&local_5);
  *(undefined4 *)((int)this + 0x318) = param_2;
  *(undefined4 *)((int)this + 0x31c) = param_3;
  *(undefined4 *)((int)this + 0x5328) = 0;
  return uVar1;
}

