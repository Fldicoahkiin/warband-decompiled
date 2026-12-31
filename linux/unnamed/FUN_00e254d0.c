// FUN_00e254d0  Linux 0xe254d0

void FUN_00e254d0(undefined8 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((undefined4 *)*param_1 == param_2) {
    return;
  }
  if (*(char *)(param_2 + 1) == '\0') {
    glDisable();
    cVar1 = *(char *)((long)param_2 + 5);
  }
  else {
    glEnable(0xb71);
    cVar1 = *(char *)((long)param_2 + 5);
  }
  if (cVar1 == '\0') {
    glDepthMask(0);
  }
  else {
    glDepthMask(1);
  }
  uVar2 = d3d_comp_func_to_gl_comp_func(*param_2);
  glDepthFunc(uVar2);
  *param_1 = param_2;
  return;
}

