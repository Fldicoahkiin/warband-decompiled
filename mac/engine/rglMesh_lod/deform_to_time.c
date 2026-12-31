// rglMesh_lod::deform_to_time(float const&)  macOS 0x100919210

void FUN_100919210(long param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  
  lVar1 = param_1;
  if (*(char *)(param_1 + 0x231) == '\0') {
    do {
      lVar1 = *(long *)(lVar1 + 0xb0);
    } while (*(char *)(lVar1 + 0x231) == '\0');
  }
  if (0 < (long)*(int *)(lVar1 + 0x270)) {
    fVar2 = (float)*(int *)(*(long *)(lVar1 + 0x268) + -4 + (long)*(int *)(lVar1 + 0x270) * 4);
    if (*param_2 <= fVar2) {
      fVar2 = *param_2;
    }
    *(float *)(param_1 + 0x25c) = fVar2;
  }
  return;
}

