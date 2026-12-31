// rglScene::pre_process_for_textures(rglVec3 const&)  macOS 0x100a478b8

void FUN_100a478b8(long param_1)

{
  undefined8 *puVar1;
  
  if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
    for (puVar1 = *(undefined8 **)(param_1 + 0xe0); puVar1 < *(undefined8 **)(param_1 + 0xe8);
        puVar1 = puVar1 + 1) {
      FUN_10090cf1c(*puVar1);
    }
    for (puVar1 = *(undefined8 **)(param_1 + 0xf8); puVar1 < *(undefined8 **)(param_1 + 0x100);
        puVar1 = puVar1 + 1) {
      FUN_10090cf1c(*puVar1);
    }
  }
  return;
}

