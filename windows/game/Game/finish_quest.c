// Game::finish_quest(int)  Windows 0x545580

void __thiscall FUN_00545580(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_348;
  undefined1 local_344 [36];
  undefined1 local_320 [288];
  undefined1 local_200 [512];
  
  iVar1 = *(int *)(param_1 + 0x14150) + param_2 * 0xcdc;
  if (((*(uint *)(*(int *)(param_1 + 0x14150) + 0x2d0 + param_2 * 0xcdc) >> 1 & 1) != 0) ||
     (((*(uint *)(iVar1 + 0x364) & 0x200) == 0 && ((*(uint *)(iVar1 + 0x364) & 0x100) != 0)))) {
    if ((*(uint *)(iVar1 + 0x364) & 0x800) == 0) {
      FUN_004536e0(iVar1 + 0x240);
      FUN_00452e60("ui_quest_completed_value");
      uVar2 = FUN_00452f30();
      FUN_0045b0b0(local_320);
      uVar2 = FUN_00452f30(uVar2);
      FUN_00404380(local_200,0x200,uVar2);
      FUN_00452ed0();
      FUN_00452e60(local_200);
      FUN_004591a0(local_320,0xffd0f0c8);
      FUN_00452ed0();
      FUN_00452660(1);
      local_348 = 0;
      FUN_004e0f00(3,local_344,&local_348);
      FUN_00452ed0();
    }
    if ((*(uint *)(iVar1 + 0x2d0) >> 1 & 1) == 0) {
      *(uint *)(iVar1 + 0x364) = *(uint *)(iVar1 + 0x364) & 0xfffffeff | 0x200;
    }
    else {
      *(undefined4 *)(iVar1 + 0x364) = 0;
    }
  }
  return;
}

