// rglResource_manager::get_shader(rglString const&, bool)  Linux 0xe35fe0

/* rglResource_manager::get_shader(rglString const&, bool) */

long __thiscall
rglResource_manager::get_shader(rglResource_manager *this,rglString *param_1,bool param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long in_FS_OFFSET;
  rglString arStack_c8 [152];
  long local_30;
  
  plVar4 = *(long **)(this + 0x4a8);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    if (*(long **)(this + 0x4b0) == plVar4) {
LAB_00e36076:
      if (param_2) {
        if (*(long *)(this + 0x580) == 0) {
          rglString::rglString(arStack_c8,"def_shader");
                    /* try { // try from 00e360bf to 00e360c3 has its CatchHandler @ 00e360d6 */
          uVar2 = get_shader(this,arStack_c8,true);
          *(undefined8 *)(this + 0x580) = uVar2;
          rglString::~rglString(arStack_c8);
        }
        uVar2 = rglString::char_p(param_1);
        rgl_warning("Shader could not be found: %s",uVar2);
        lVar3 = *(long *)(this + 0x580);
      }
      else {
        lVar3 = 0;
      }
      break;
    }
    while (cVar1 = rglString::same_as((rglString *)(*plVar4 + 8),param_1), cVar1 == '\0') {
      plVar4 = plVar4 + 1;
      if (*(long **)(this + 0x4b0) == plVar4) goto LAB_00e36076;
    }
    lVar3 = *plVar4;
    plVar4 = plVar4 + 1;
  } while (lVar3 == 0);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar3;
}

