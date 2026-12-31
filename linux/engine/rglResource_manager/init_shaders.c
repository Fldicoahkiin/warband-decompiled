// rglResource_manager::init_shaders()  Linux 0xe373e0

/* rglResource_manager::init_shaders() */

void __thiscall rglResource_manager::init_shaders(rglResource_manager *this)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = *(long **)(this + 0x4b0);
  for (plVar2 = *(long **)(this + 0x4a8); plVar2 != plVar1; plVar2 = plVar2 + 1) {
    if (*(char *)(*plVar2 + 0x380) == '\0') {
      *(undefined1 *)(*plVar2 + 0x380) = 1;
    }
  }
  return;
}

