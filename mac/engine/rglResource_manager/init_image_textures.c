// rglResource_manager::init_image_textures()  macOS 0x100a5f014

void FUN_100a5f014(void)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = DAT_10384bea0;
  for (plVar2 = DAT_10384be98; plVar2 != plVar1; plVar2 = plVar2 + 1) {
    if (*(int *)(*plVar2 + 0xb4) == 0) {
      FUN_100905c32(*plVar2,2);
      plVar1 = DAT_10384bea0;
    }
  }
  FUN_100aaeb63();
  return;
}

