// Client_network::set_download_file(rglString const&)  Windows 0x475720

/* WARNING: Removing unreachable block (ram,0x004757a0) */
/* WARNING: Removing unreachable block (ram,0x004757e2) */

void __thiscall FUN_00475720(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_204;
  undefined1 local_200 [512];
  
  FUN_00452fb0((void *)(param_1 + 0xc),param_2);
  uVar1 = FUN_00452f30();
  FUN_00404380(local_200,0x200,"%s.sco",uVar1);
  local_204 = 0x200;
  FUN_004dd420(local_200,&local_204);
  FUN_00453000(local_200);
  if (*(int *)(param_1 + 0x130) != *(int *)(param_1 + 0x134)) {
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x130);
  }
  *(undefined4 *)(param_1 + 0x13c) = 0;
  if (*(int *)(param_1 + 0x148) != *(int *)(param_1 + 0x14c)) {
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x148);
  }
  *(undefined4 *)(param_1 + 0x140) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x154) = 1;
  return;
}

