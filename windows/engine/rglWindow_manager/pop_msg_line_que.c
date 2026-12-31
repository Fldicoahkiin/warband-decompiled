// rglWindow_manager::pop_msg_line_que()  Windows 0x57b7b0

void __fastcall FUN_0057b7b0(int param_1)

{
  uint uVar1;
  undefined1 local_95;
  undefined4 local_94;
  undefined4 local_90 [36];
  
  FUN_00452e40(local_90);
  if (*(int *)(param_1 + 0xe870) != 0) {
    if (*(int *)(param_1 + 0xe870) == 0) {
      FUN_00453000("No messages");
      local_94 = 0xffffffff;
      goto LAB_0057b837;
    }
    do {
      FUN_00452fb0(local_90,(undefined4 *)(*(int *)(param_1 + 0xe874) * 0x90 + 0xe878 + param_1));
      local_94 = *(undefined4 *)(param_1 + 0xfa78 + *(int *)(param_1 + 0xe874) * 4);
      uVar1 = *(int *)(param_1 + 0xe874) + 1U & 0x8000001f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
      }
      *(int *)(param_1 + 0xe870) = *(int *)(param_1 + 0xe870) + -1;
      *(uint *)(param_1 + 0xe874) = uVar1;
LAB_0057b837:
      local_95 = 0;
      FUN_00462a70(local_90,&local_94,&local_95);
    } while (*(int *)(param_1 + 0xe870) != 0);
  }
  FUN_00452ed0();
  return;
}

