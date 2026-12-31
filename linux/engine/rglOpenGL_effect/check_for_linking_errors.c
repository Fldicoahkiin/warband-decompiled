// rglOpenGL_effect::check_for_linking_errors(char const*, char const*, unsigned int)  Linux 0xe52500

/* rglOpenGL_effect::check_for_linking_errors(char const*, char const*, unsigned int) */

void __thiscall
rglOpenGL_effect::check_for_linking_errors
          (rglOpenGL_effect *this,char *param_1,char *param_2,uint param_3)

{
  void *pvVar1;
  long in_FS_OFFSET;
  int local_38;
  int local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (*__glewGetProgramiv)(param_3,0x8b82,&local_38);
  if (local_38 == 0) {
    local_34 = 0;
    (*__glewGetProgramiv)(param_3,0x8b84,&local_34);
    if (1 < local_34) {
      pvVar1 = operator_new__((long)local_34);
      (*__glewGetProgramInfoLog)(param_3,local_34,0,pvVar1);
      rgl_warning("Shader linking error on VS:%s and FS:%s \n%s\n",param_1,param_2,pvVar1);
      ::operator_delete(pvVar1);
    }
    rglGraphics_context::delete_program((rglGraphics_context *)&rgl_gc,param_3);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

