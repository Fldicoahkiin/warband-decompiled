// rglOpenGL_effect::check_for_compile_errors(char const*, unsigned int)  Linux 0xe52440

/* rglOpenGL_effect::check_for_compile_errors(char const*, unsigned int) */

void __thiscall
rglOpenGL_effect::check_for_compile_errors(rglOpenGL_effect *this,char *param_1,uint param_2)

{
  void *pvVar1;
  long in_FS_OFFSET;
  int local_28;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (*__glewGetShaderiv)(param_2,0x8b81,&local_28);
  if (local_28 == 0) {
    local_24 = 0;
    (*__glewGetShaderiv)(param_2,0x8b84,&local_24);
    if (1 < local_24) {
      pvVar1 = operator_new__((long)local_24);
      (*__glewGetShaderInfoLog)(param_2,local_24,0,pvVar1);
      rgl_warning("Shader compiling error on %s \n%s\n",param_1,pvVar1);
      operator_delete__(pvVar1);
    }
    rglGraphics_context::delete_shader((rglGraphics_context *)&rgl_gc,param_2);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

