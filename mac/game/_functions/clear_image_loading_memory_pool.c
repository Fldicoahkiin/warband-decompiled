// clear_image_loading_memory_pool()  macOS 0x100aaeb63

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100aaeb63(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *local_20;
  undefined1 local_18;
  
  local_20 = &DAT_103886cd8;
  local_18 = 1;
  FUN_100a64712(&DAT_103886cd8,1);
  puVar1 = DAT_103886cc8;
  puVar2 = DAT_103886cc0;
  if (DAT_103886cc0 != DAT_103886cc8) {
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete__((void *)*puVar2);
        puVar1 = DAT_103886cc8;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar1);
  }
  DAT_103886cc8 = DAT_103886cc0;
  FUN_100aadd30(DAT_103886cb0);
  _DAT_103886cb8 = 0;
  DAT_103886ca8 = &DAT_103886cb0;
  DAT_103886cb0 = 0;
  DAT_103886d3c = 0;
  FUN_1008df9c8(&local_20);
  return;
}

