// FUN_00646030  Windows 0x646030

undefined1 * __thiscall FUN_00646030(void *this,undefined1 *param_1,float param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00645ff0();
  if (*pcVar1 == '\0') {
    *param_1 = 0;
    return param_1;
  }
  if (ABS((*(float *)((int)this + 8) * *(float *)((int)this + 8) +
          *(float *)this * *(float *)this + *(float *)((int)this + 4) * *(float *)((int)this + 4)) -
          1.0) < param_2) {
    *param_1 = 1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

