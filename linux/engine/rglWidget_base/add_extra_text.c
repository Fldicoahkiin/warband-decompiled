// rglWidget_base::add_extra_text(rglString const&, rglVec2 const&)  Linux 0xdeae40

/* rglWidget_base::add_extra_text(rglString const&, rglVec2 const&) */

void __thiscall
rglWidget_base::add_extra_text(rglWidget_base *this,rglString *param_1,rglVec2 *param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  uint local_18;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_14 = 0.3;
  local_18 = 0xffffffff;
  if (*(rglFont **)(this + 0x228) == (rglFont *)0x0) {
    rglFont::add_text(rgl_default_font,param_1,(float *)(param_2 + 4),(rglVec2 *)(this + 0x2d0),
                      *(rglMesh **)(this + 0x1f8),&local_18,(float *)param_2,(float *)(this + 0x1b4)
                      ,0,&local_14);
  }
  else {
    rglFont::add_text(*(rglFont **)(this + 0x228),param_1,(float *)(param_2 + 4),
                      (rglVec2 *)(this + 0x2d0),*(rglMesh **)(this + 0x1f8),&local_18,
                      (float *)param_2,(float *)(this + 0x1b4),0,&local_14);
  }
  if (this[0x223] != (rglWidget_base)0x0) {
    lVar1 = *(long *)(this + 0x1f8);
    if (*(int *)(lVar1 + 0x2c4) != 1) {
      *(undefined4 *)(lVar1 + 0x2c4) = 1;
      *(undefined1 *)(lVar1 + 0x3c9) = 0;
    }
    if (*(int *)(lVar1 + 0x2e4) != 1) {
      *(undefined4 *)(lVar1 + 0x2e4) = 1;
      *(undefined1 *)(lVar1 + 0x3c9) = 0;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

