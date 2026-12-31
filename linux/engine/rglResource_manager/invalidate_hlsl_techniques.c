// rglResource_manager::invalidate_hlsl_techniques()  Linux 0xe38480

/* rglResource_manager::invalidate_hlsl_techniques() */

void __thiscall rglResource_manager::invalidate_hlsl_techniques(rglResource_manager *this)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  if (rgl_HLSL_mode != 0) {
    plVar1 = *(long **)(this + 0x540);
    for (plVar3 = *(long **)(this + 0x538); plVar3 != plVar1; plVar3 = plVar3 + 1) {
      lVar2 = *plVar3;
      *(undefined4 *)(lVar2 + 0xb4) = 0;
      *(undefined4 *)(lVar2 + 0xb8) = 0;
      *(undefined4 *)(lVar2 + 0xbc) = 0;
      *(undefined4 *)(lVar2 + 0xc0) = 0;
      *(undefined4 *)(lVar2 + 0xc4) = 0;
      *(undefined4 *)(lVar2 + 200) = 0;
      *(undefined1 *)(lVar2 + 0xac) = 0;
    }
  }
  return;
}

