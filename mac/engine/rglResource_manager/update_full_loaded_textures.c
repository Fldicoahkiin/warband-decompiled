// rglResource_manager::update_full_loaded_textures()  macOS 0x100a5f1f6

void FUN_100a5f1f6(void)

{
  long *plVar1;
  long *plVar2;
  long local_28;
  
  DAT_10384c188 = DAT_10384c180;
  if (DAT_10384be98 != DAT_10384bea0) {
    plVar1 = DAT_10384bea0;
    plVar2 = DAT_10384be98;
    do {
      local_28 = *plVar2;
      if (((*(int *)(local_28 + 0xb4) == 0) && ((*(byte *)(local_28 + 0xbb) & 0x10) != 0)) &&
         (*(int *)(local_28 + 0xf4) == 2)) {
        if (DAT_10384c188 == DAT_10384c190) {
          FUN_100a5d1e4(&DAT_10384c180,&local_28);
        }
        else {
          *DAT_10384c188 = local_28;
          DAT_10384c188 = DAT_10384c188 + 1;
        }
        plVar1 = DAT_10384bea0;
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
  }
  return;
}

